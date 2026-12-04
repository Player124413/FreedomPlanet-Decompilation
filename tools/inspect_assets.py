#!/usr/bin/env python3
"""Inspect an Assets.dat pack produced by the Chowdren exporter.

The pack is built per graphics backend: with ``--platform d3d`` the shader
entries contain fxc-compiled bytecode, with ``--platform generic`` they contain
GLSL text. Mixing the two up gives a black screen with working audio, so this
tool reports what a pack actually contains.

Layout (see Chowdren/chowdren/assets.py):

    IMAGE_COUNT  uint16 image preload order
    IMAGE_COUNT  uint32 image offsets
    SOUND_COUNT  uint32 sound offsets
    FONT_COUNT   uint32 font offsets
    SHADER_COUNT uint32 shader offsets
    FILE_COUNT   uint32 file offsets
    ...asset data at those offsets

Usage: python3 tools/inspect_assets.py [Assets.dat] [--dump-first]
"""

import os
import re
import struct
import sys

KINDS = ('IMAGE', 'SOUND', 'FONT', 'SHADER', 'FILE')


def read_counts(assets_h=None):
    if assets_h is None:
        assets_h = os.path.join(os.path.dirname(os.path.abspath(__file__)),
                                '..', 'assets.h')
    text = open(assets_h, encoding='utf-8', errors='replace').read()
    counts = {}
    for kind in KINDS:
        m = re.search(r'#define\s+%s_COUNT\s+(\d+)' % kind, text)
        if m is None:
            raise SystemExit('no %s_COUNT in %s' % (kind, assets_h))
        counts[kind] = int(m.group(1))
    return counts


def parse_header(data, counts):
    pos = 0
    # preload order, then the offset table for every asset kind
    preload = struct.unpack_from('<%dH' % counts['IMAGE'], data, pos)
    pos += counts['IMAGE'] * 2
    offsets = {}
    for kind in KINDS:
        n = counts[kind]
        offsets[kind] = struct.unpack_from('<%dI' % n, data, pos) if n else ()
        pos += n * 4
    return preload, offsets, pos


def classify_shader(blob):
    if len(blob) >= 4 and blob[2] == 0xFF and blob[3] == 0xFF:
        token = struct.unpack_from('<I', blob, 0)[0]
        return 'Direct3D bytecode (shader version token 0x%08x)' % token, 'd3d'
    head = blob[:64].lstrip(b'\x00')
    if head.startswith(b'#') or head.startswith(b'//'):
        return 'GLSL/ESSL source text', 'generic'
    return 'unrecognised (%r)' % blob[:8], '?'


def classify_image(blob):
    if blob.startswith(b'\x89PNG\r\n\x1a\n'):
        return 'PNG (stored as-is)'
    if blob.startswith(b'RIFF') and blob[8:12] == b'WEBP':
        return 'WebP'
    if blob[:2] == b'\x78\x9c' or blob[:2] == b'\x78\xda':
        return 'zlib-compressed raw RGBA'
    return 'unrecognised (%r)' % blob[:8]


def main(argv):
    path = 'Assets.dat'
    for arg in argv[1:]:
        if not arg.startswith('-'):
            path = arg
    if not os.path.exists(path):
        raise SystemExit('no such file: %s' % path)

    counts = read_counts()
    size = os.path.getsize(path)
    print('file:   %s (%.1f MiB)' % (path, size / 1048576.0))
    print('counts: images=%d sounds=%d fonts=%d shaders=%d files=%d' %
          tuple(counts[k] for k in KINDS))

    with open(path, 'rb') as fp:
        data = fp.read()

    preload, offsets, header_size = parse_header(data, counts)
    print('header: %d bytes' % header_size)

    def entry_end(kind, index):
        """End of an entry: the next offset in the pack, or the file size."""
        off = offsets[kind][index]
        following = []
        for i in range(index + 1, len(offsets[kind])):
            following.append(offsets[kind][i])
        order = [k for k in KINDS]
        pos = order.index(kind)
        for k in order[pos + 1:]:
            following.extend(offsets[k])
        following = [o for o in following if o > off]
        return min(following) if following else len(data)

    def payload(kind, index):
        off = offsets[kind][index]
        if off >= len(data):
            raise SystemExit('%s %d offset %d is outside the file' %
                             (kind, index, off))
        return data[off:entry_end(kind, index)]

    bad = [k for k in KINDS if any(o >= size for o in offsets[k])]
    if bad:
        print('WARNING: offsets outside the file for: %s' % ', '.join(bad))

    if counts['IMAGE']:
        blob = payload('IMAGE', 0)
        hot_x, hot_y, act_x, act_y = struct.unpack_from('<4h', blob, 0)
        print('image 0: hotspot=(%d,%d) action=(%d,%d) %s' %
              (hot_x, hot_y, act_x, act_y, classify_image(blob[8:72])))

    if counts['SOUND']:
        blob = payload('SOUND', 0)
        kind = struct.unpack_from('<I', blob, 0)[0]
        audio = blob[8:]
        magic = 'OggS' if audio.startswith(b'OggS') else (
            'RIFF' if audio.startswith(b'RIFF') else repr(audio[:4]))
        enc = {0: 'none', 1: 'wav', 2: 'ogg', 3: 'native'}.get(kind, kind)
        print('sound 0: type=%s payload=%s' % (enc, magic))

    backend = '?'
    if counts['SHADER']:
        blob = payload('SHADER', 0)
        vert_len = struct.unpack_from('<I', blob, 0)[0]
        kind, backend = classify_shader(blob[4:4 + vert_len])
        print('shader 0: vert %d bytes, %s' % (vert_len, kind))

    if counts['FILE']:
        blob = payload('FILE', 0)
        print('file 0: %d bytes' % struct.unpack_from('<I', blob, 0)[0])

    print()
    if backend == 'd3d':
        print('=> this pack is for the Direct3D build (-DAPP_PLATFORM=d3d)')
    elif backend == 'generic':
        print('=> this pack is for the OpenGL build (-DAPP_PLATFORM=generic)')

    return 0


if __name__ == '__main__':
    sys.exit(main(sys.argv))

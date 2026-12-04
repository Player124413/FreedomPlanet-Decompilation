#!/usr/bin/env python3
"""Inspect the asset pack layout expected by this checkout of Chowdren.

Usage: python tools/inspect_assets.py Assets.dat
The tool reads the pack only and prints structural and sample decoding results.
"""
import argparse
import bisect
import os
import re
import struct
import zlib

KINDS = ('IMAGE', 'SOUND', 'FONT', 'SHADER', 'FILE')
SAMPLE_IMAGES = (0, 14852, 2569, 1063, 381, 3730)
MAX_DECODE_BYTES = 64 * 1024 * 1024


def read_counts(assets_h=None):
    if assets_h is None:
        assets_h = os.path.join(os.path.dirname(os.path.abspath(__file__)),
                                '..', 'assets.h')
    with open(assets_h, encoding='utf-8', errors='replace') as fp:
        text = fp.read()
    counts = {}
    for kind in KINDS:
        match = re.search(r'#define\s+%s_COUNT\s+(\d+)' % kind, text)
        if not match:
            raise ValueError('no %s_COUNT in %s' % (kind, assets_h))
        counts[kind] = int(match.group(1))
    return counts


def parse_header(data, counts):
    expected = counts['IMAGE'] * 2 + 4 * sum(counts[k] for k in KINDS)
    if len(data) < expected:
        raise ValueError('file too small for expected header (%d bytes)' % expected)
    pos = counts['IMAGE'] * 2
    offsets = {}
    for kind in KINDS:
        n = counts[kind]
        offsets[kind] = struct.unpack_from('<%dI' % n, data, pos) if n else ()
        pos += n * 4
    return offsets, pos


def classify_shader(blob):
    if len(blob) >= 4:
        token = struct.unpack_from('<I', blob)[0]
        shader_type = token >> 16
        if shader_type in (0xfffe, 0xffff):
            return ('Direct3D %s bytecode (token 0x%08x)' %
                    ('vertex' if shader_type == 0xfffe else 'pixel', token), 'd3d')
    head = blob.lstrip(b'\x00 \t\r\n')
    if (head.startswith((b'#', b'//', b'/*', b'attribute ', b'varying ',
                         b'precision ', b'uniform ', b'void '))):
        return 'GLSL/ESSL source text', 'generic'
    return 'unrecognised (first bytes: %s)' % blob[:8].hex(), '?'


def inspect_image(blob):
    if len(blob) < 16:
        return 'entry too short (%d bytes)' % len(blob)
    width, height, hx, hy, ax, ay, size = struct.unpack_from('<HHhhhhI', blob)
    payload = blob[16:]
    detail = ('%dx%d hotspot=(%d,%d) action=(%d,%d), declared=%d, '
              'available=%d, first bytes=%s' %
              (width, height, hx, hy, ax, ay, size, len(payload), payload[:12].hex()))
    if size > len(payload):
        return detail + '; ERROR: payload extends past next entry'
    payload = payload[:size]
    if payload.startswith(b'\x89PNG\r\n\x1a\n'):
        return detail + '; PNG (runtime expects zlib-compressed raw RGBA)'
    if payload.startswith(b'RIFF') and payload[8:12] == b'WEBP':
        return detail + '; WebP (runtime expects zlib-compressed raw RGBA)'
    expected = width * height * 4
    if expected > MAX_DECODE_BYTES:
        return detail + '; skipped decompression: expected RGBA exceeds 64 MiB'
    try:
        decoder = zlib.decompressobj()
        decoded = decoder.decompress(payload, expected + 1)
    except zlib.error as exc:
        return detail + '; ERROR: zlib: %s' % exc
    if not decoder.eof or len(decoded) != expected or decoder.unused_data:
        return (detail + '; ERROR: zlib decoded %d bytes, expected %d, '
                'end=%s, trailing=%d' %
                (len(decoded), expected, decoder.eof, len(decoder.unused_data)))
    return detail + '; zlib RGBA OK (%d bytes)' % len(decoded)


def inspect(data, counts):
    offsets, header_size = parse_header(data, counts)
    print('header: %d bytes' % header_size)
    all_offsets = [o for k in KINDS for o in offsets[k]]
    if any(o < header_size or o >= len(data) for o in all_offsets):
        raise ValueError('offsets outside the expected data area; the pack may not match assets.h or may be truncated')
    if any(a > b for a, b in zip(all_offsets, all_offsets[1:])):
        raise ValueError('offsets not in expected order; the pack may not match assets.h')
    unique = sorted(set(all_offsets))

    def payload(kind, index):
        off = offsets[kind][index]
        next_index = bisect.bisect_right(unique, off)
        end = unique[next_index] if next_index < len(unique) else len(data)
        return data[off:end]

    for index in SAMPLE_IMAGES:
        if index < counts['IMAGE']:
            print('image %d: %s' % (index, inspect_image(payload('IMAGE', index))))
    if counts['SOUND']:
        blob = payload('SOUND', 0)
        if len(blob) >= 4:
            kind = struct.unpack_from('<I', blob)[0]
            print('sound 0: type=%s, first payload bytes=%s' %
                  ({0: 'none', 1: 'wav', 2: 'ogg', 3: 'native'}.get(kind, kind), blob[8:16].hex()))
    if counts['SHADER']:
        blob = payload('SHADER', 0)
        if len(blob) < 4:
            print('shader 0: ERROR: entry too short')
        else:
            size = struct.unpack_from('<I', blob)[0]
            if size > len(blob) - 4:
                print('shader 0: ERROR: vertex shader extends past next entry')
            else:
                description, backend = classify_shader(blob[4:4 + size])
                print('shader 0: vertex %d bytes, %s' % (size, description))
                if backend != '?':
                    print('=> shader 0 appears to target %s; this does not prove the entire pack matches the runtime' % backend)


def main():
    parser = argparse.ArgumentParser(description=__doc__)
    parser.add_argument('path', nargs='?', default='Assets.dat')
    args = parser.parse_args()
    try:
        counts = read_counts()
        with open(args.path, 'rb') as fp:
            data = fp.read()
        print('file: %s (%d bytes)' % (args.path, len(data)))
        print('counts expected by this checkout: ' + ', '.join('%s=%d' % (k.lower(), counts[k]) for k in KINDS))
        inspect(data, counts)
    except (OSError, ValueError, struct.error) as exc:
        parser.exit(1, 'Cannot inspect pack: %s\n' % exc)


if __name__ == '__main__':
    main()

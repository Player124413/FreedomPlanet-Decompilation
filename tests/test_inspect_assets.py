import contextlib
import io
import struct
import unittest
import zlib

from tools import inspect_assets as inspect


def pack_image(data, width=2, height=2):
    return struct.pack('<HHhhhhI', width, height, -2, 3, 4, 5, len(data)) + data


class InspectAssetsTests(unittest.TestCase):
    def test_image_zlib_and_header(self):
        result = inspect.inspect_image(pack_image(zlib.compress(bytes(range(16)))))
        self.assertIn('2x2 hotspot=(-2,3) action=(4,5)', result)
        self.assertIn('zlib RGBA OK (16 bytes)', result)

    def test_image_other_format_and_corruption(self):
        self.assertIn('PNG', inspect.inspect_image(pack_image(b'\x89PNG\r\n\x1a\n' + b'data')))
        self.assertIn('ERROR: zlib', inspect.inspect_image(pack_image(b'bad data')))
        self.assertIn('expected 16', inspect.inspect_image(pack_image(zlib.compress(b'abc'))))
        self.assertIn('extends past', inspect.inspect_image(struct.pack('<HHhhhhI', 1, 1, 0, 0, 0, 0, 10) + b'x'))

    def test_shader_actual_vertex_and_pixel_tokens(self):
        self.assertEqual(inspect.classify_shader(bytes.fromhex('0102feff'))[1], 'd3d')
        self.assertEqual(inspect.classify_shader(bytes.fromhex('0102ffff'))[1], 'd3d')
        self.assertEqual(inspect.classify_shader(b'\nattribute vec4 in_pos;')[1], 'generic')
        self.assertEqual(inspect.classify_shader(b'???')[1], '?')

    def test_synthetic_pack(self):
        counts = dict(IMAGE=1, SOUND=0, FONT=0, SHADER=1, FILE=0)
        image = pack_image(zlib.compress(bytes(range(16))))
        shader = struct.pack('<I', 4) + bytes.fromhex('0102feff')
        header_size = 2 + 2 * 4
        data = struct.pack('<HII', 0, header_size, header_size + len(image)) + image + shader
        output = io.StringIO()
        with contextlib.redirect_stdout(output):
            inspect.inspect(data, counts)
        self.assertIn('zlib RGBA OK', output.getvalue())
        self.assertIn('Direct3D vertex bytecode', output.getvalue())
        with self.assertRaises(ValueError):
            inspect.inspect(data[:5], counts)
        with self.assertRaises(ValueError):
            inspect.inspect(struct.pack('<HII', 0, 99999, 99999), counts)


if __name__ == '__main__':
    unittest.main()

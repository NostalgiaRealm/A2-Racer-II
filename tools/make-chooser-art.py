#!/usr/bin/env python3
"""The pictures of the start screen (source/ui/chooser.js), from the games themselves.

  tools/make-chooser-art.py intro-frame.png einstlgn.exe scene-nl.png scene-de.png

The logos are the title of A2 Racer II's intro film (the largest one, about 38.7 s in:
ffmpeg -ss 38.7 -i intro.smk -frames:v 1) and bitmap 110 (270x95) of Autobahn Raser's
einstlgn.exe: their white letters, enlarged with smooth edges. The scenes
are pictures of the port without its instruments (tools/dev.html, --view etappe0
--autopilot, H).
"""
import io
import struct
import sys
from pathlib import Path

import numpy as np
from PIL import Image, ImageFilter

OUT = Path(__file__).resolve().parent.parent / 'source/assets/chooser'
Z = 5


def bitmap(path, wanted=110):
    b = Path(path).read_bytes()
    pe = struct.unpack_from('<I', b, 0x3C)[0]
    count, opt = struct.unpack_from('<H', b, pe + 6)[0], struct.unpack_from('<H', b, pe + 20)[0]
    sections = [struct.unpack_from('<4I', b, pe + 24 + opt + 40 * i + 8) for i in range(count)]

    def at(rva):
        for size, va, raw, offset in sections:
            if va <= rva < va + max(size, raw):
                return offset + rva - va
        raise ValueError(hex(rva))
    root = at(struct.unpack_from('<I', b, pe + 24 + 96 + 16)[0])

    def entries(node):
        a, c = struct.unpack_from('<HH', b, node + 12)
        return [struct.unpack_from('<II', b, node + 16 + 8 * i) for i in range(a + c)]
    kind = next(d for n, d in entries(root) if n == 2)
    name = next(d for n, d in entries(root + (kind & 0x7FFFFFFF)) if n == wanted)
    leaf = entries(root + (name & 0x7FFFFFFF))[0][1]
    rva, size = struct.unpack_from('<II', b, root + leaf)
    data = b[at(rva):at(rva) + size]
    header, bits, used = struct.unpack_from('<I', data)[0], struct.unpack_from('<H', data, 14)[0], struct.unpack_from('<I', data, 32)[0]
    palette = 4 * (used or (1 << bits if bits <= 8 else 0))
    return Image.open(io.BytesIO(b'BM' + struct.pack('<IHHI', 14 + size, 0, 0, 14 + header + palette) + data)).convert('RGB')


def smooth(mask, z=Z):
    """A soft 0..1 mask, enlarged, with sharp but even edges."""
    im = Image.fromarray((np.clip(mask, 0, 1) * 255).astype('uint8'))
    im = im.resize((im.width * z, im.height * z), Image.BICUBIC).filter(ImageFilter.GaussianBlur(z * 0.42))
    v = np.asarray(im).astype('f4') / 255
    return np.clip((v - 0.5) * z * 0.9 + 0.5, 0, 1)


def logo(mask):
    white = smooth(np.pad(mask, 3))
    out = np.zeros((*white.shape, 4), 'f4')

    def over(color, alpha):
        for c in range(3):
            out[..., c] = out[..., c] * (1 - alpha) + color[c] * alpha
        out[..., 3] = out[..., 3] + (1 - out[..., 3]) * alpha
    shade = Image.fromarray((white * 255).astype('uint8')).filter(ImageFilter.MaxFilter(9)).filter(ImageFilter.GaussianBlur(3))
    over((8, 12, 40), np.roll(np.asarray(shade).astype('f4') / 255, (4, 5), (0, 1)) * 0.85)
    h = np.linspace(255, 205, white.shape[0])[:, None] * np.ones_like(white)
    over((h, h, h * 0.98 + 5), white)
    out[..., 3] *= 255
    return Image.fromarray(out.clip(0, 255).astype('uint8'), 'RGBA')


def main():
    nl, de, scene_nl, scene_de = sys.argv[1:]
    OUT.mkdir(parents=True, exist_ok=True)
    film = np.asarray(Image.open(nl).convert('L')).astype('f4')
    film = film / film.max()
    ys, xs = np.nonzero(film > 0.5)
    logo(film[ys.min():ys.max() + 1, xs.min():xs.max() + 1]).save(OUT / 'nl-logo.webp', quality=80)
    low = (np.asarray(bitmap(de).crop((13, 2, 262, 76))).astype('f4').min(axis=2) - 120) / 110
    # What shows through of the dial behind the letters goes: left of the A, and at the
    # last R, which is the first one again.
    for y in range(28, 46):
        low[y, 62:int(80 - (y - 28) * 0.45)] = 0
    first = low[:, 0:62].copy()
    score = [(np.abs(low[8:70, 182 + d:182 + d + 50] - first[8:70, 0:50]).mean(), d) for d in range(-12, 10)]
    at = 182 + min(score)[1]
    for y in range(74):
        low[y, at + int(17 - y * 0.22):] = 0
    low[:, at:at + 60] = np.maximum(low[:, at:at + 60], first[:, :60])
    low[62:, at + 54:] = 0 # the foot of its A
    logo(low).save(OUT / 'de-logo.webp', quality=80)
    for name, path in (('nl', scene_nl), ('de', scene_de)):
        Image.open(path).convert('RGB').save(OUT / f'{name}.webp', quality=82)


main()

#!/usr/bin/env python3
"""Compares two SLOTS.RAS files by what they mean: bytes behind the end of a name are left over
in the original and do not count, and A2 Racer II leaves the player's name in capitals.

    python3 tools/compare-saves.py ORIGINAL PORT"""
import sys

a, b = (open(f, 'rb').read() for f in sys.argv[1:3])
assert len(a) == len(b), (len(a), len(b))
size = len(a) // 9


def meaning(d):
    out = {}
    for s in range(9):
        p = d[s * size:(s + 1) * size]
        text = lambda at, n: p[at:at + n].split(b'\0')[0]
        out[s, 'name'] = text(8, 10).upper()
        out[s, 'head'] = p[:8]
        for i in range(0x12, 0x58):
            out[s, hex(i)] = p[i]
        for r in range((size - 0x58) // 14):
            at = 0x58 + r * 14
            out[s, 'row', r] = (p[at], text(at + 1, 9).upper(), p[at + 10:at + 14])
    return out


x, y = meaning(a), meaning(b)
bad = [(k, x[k], y[k]) for k in x if x[k] != y[k]]
print('same' if not bad else f'{len(bad)} different', bad[:12])
sys.exit(bool(bad))

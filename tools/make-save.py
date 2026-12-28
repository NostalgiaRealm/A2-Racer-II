#!/usr/bin/env python3
"""Writes a prepared SLOTS.RAS for comparing screens and for the checks.

    python3 tools/make-save.py nl|de full|half|last|first|broken|sSTAGE,CAR[,DAMAGE] OUT

full: nine players with the longest names; the first has finished the career, with everything
bought and damage. half: one player before stage 4 with little money. last: one player before
the last stage, first in every stage so far. first: one new player. sSTAGE,CAR,DAMAGE: one player before that stage in that car. broken: half with 97 % damage. The layout is in port/src/menu/mcareer.h."""
import struct
import sys

edition, kind, out = sys.argv[1:4]
STAGES = {'nl': 7, 'de': 9}[edition]
ROW, TABLES = 14, 0x58


def row(car, name, seconds):
    return struct.pack('<B9si', car, name.encode('latin1')[:8], seconds)


def slot(used=0, recent=0, name='', car=0, stage=0, money=35000 if edition == 'nl' else 25000, parts=(0,) * 6, place=0):
    b = bytearray(TABLES + (STAGES + 1) * 4 * ROW)
    struct.pack_into('<ii10s', b, 0, used, recent, name.encode('latin1')[:8])
    struct.pack_into('<i', b, 0x12, car)
    struct.pack_into('<i', b, 0x16, stage)
    struct.pack_into('<i', b, 0x1e, money)
    struct.pack_into('<6i', b, 0x23, *parts)  # motor, banden, damage, turbo, abs, gearbox
    struct.pack_into('<7i', b, 0x3b, 37, 39, 38, 40, 17, 18, 50)
    totals = {}
    for s in range(stage):
        order = [('racer 1', 1), ('racer 2', 2), ('racer 3', 3)]
        order.insert(place, (name[:8], car))
        for r, (who, his) in enumerate(order):
            t = 150 + 61 * s + 17 * r
            totals[who] = (totals.get(who, (0, 0))[0] + t, his)
            at = TABLES + ((s + 1) * 4 + r) * ROW
            b[at:at + ROW] = row(his, who, t)
    for r, (who, (t, his)) in enumerate(sorted(totals.items(), key=lambda x: x[1][0])):
        b[TABLES + r * ROW:TABLES + (r + 1) * ROW] = row(his, who, t)
    return bytes(b)


if kind == 'full':
    slots = [slot(1, 9, 'WWWWWWWW', 6, STAGES, 999999, (1, 1, 50, 1, 1, 1))]
    slots += [slot(1, 9 - i, f'MMMMMMM{i}', i % 7, i % STAGES, 100000 * i + 11111, place=3) for i in range(1, 9)]
elif kind == 'half':
    slots = [slot(1, 1, 'Rick', 2, 3, 1600, (0, 1, 30, 0, 0, 0), 1)] + [slot() for _ in range(8)]
elif kind == 'broken':
    slots = [slot(1, 1, 'Rick', 2, 3, 1600, (0, 1, 97, 0, 0, 0), 1)] + [slot() for _ in range(8)]
elif kind == 'first':
    slots = [slot(1, 1, 'Rick', 2)] + [slot() for _ in range(8)]
elif kind[0] == 's':  # a stage (0..), a car (0..6) and the damage, for the checks
    stage, car, damage = ([int(n) for n in kind[1:].split(',')] + [0])[:3]
    slots = [slot(1, 1, 'Rick', car, stage, 20000, (0, 0, damage, 0, 0, 0), 1)] + [slot() for _ in range(8)]
else:
    slots = [slot(1, 1, 'Rick', 6, STAGES - 1, 200000, (1, 1, 0, 1, 1, 1), 0)] + [slot() for _ in range(8)]
open(out, 'wb').write(b''.join(slots))

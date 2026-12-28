#!/usr/bin/env python3
"""Writes a Game.ini as the race leaves it after a finish, for the menu to take in.

    python3 tools/make-result.py ORIGINAL_GAME.INI PLACE OUT      PLACE 0..3 of the player"""
import re
import sys

text = open(sys.argv[1], 'rb').read().decode('latin1')
place = int(sys.argv[2])
others = [p for p in range(4) if p != place]


def put(text, section, key, value):
    head = re.search(rf'(?im)^\[{section}\][^\n]*\n', text)
    end = re.search(r'(?m)^\[', text[head.end():])
    stop = head.end() + end.start() if end else len(text)
    body, n = re.subn(rf'(?im)^{key}\s*=[^\r\n]*', f'{key}={value}', text[head.end():stop], count=1)
    return text[:head.end()] + (body if n else f'{key}={value}\r\n' + body) + text[stop:]


for key, value in {'finished': 1, 'position': place, 'tracktime': 300000 + 7000 * place, 'money': 123456, 'damage': 12}.items():
    text = put(text, 'PLAYER', key, value)
for i, p in enumerate(others):
    text = put(text, 'RACERS', i, f'{i + 1},{p},{300000 + 7000 * p}')
open(sys.argv[3], 'wb').write(text.encode('latin1'))

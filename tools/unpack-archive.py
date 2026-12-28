#!/usr/bin/env python3
"""Takes an archive of A2 Racer II or Autobahn Raser (.IMG with its .IND) apart.

    python3 -I unpack-archive.py FOLDER/RCS.IMG OUT

The index is a 16-bit count, then per entry a name of 20 bytes and a 32-bit place, or only the place.
Entries without a name become 0000.bin and so on (RIFF: .wav)."""
import struct
import sys
from pathlib import Path

if len(sys.argv) != 3:
    sys.exit(__doc__)
image, out = Path(sys.argv[1]), Path(sys.argv[2])
index = next(p for p in image.parent.iterdir() if p.name.lower() == image.stem.lower() + '.ind').read_bytes()
data = image.read_bytes()
count = struct.unpack_from('<H', index)[0]
named = len(index) == 2 + count * 24
step = 24 if named else 4
places = [struct.unpack_from('<I', index, 2 + i * step + step - 4)[0] for i in range(count)] + [len(data)]
out.mkdir(parents=True, exist_ok=True)
for i in range(count):
    part = data[places[i]:places[i + 1]]
    name = index[2 + i * 24:22 + i * 24].split(b'\0')[0].decode('latin1') if named else ''
    name = Path(name.replace('\\', '/')).name or f'{i:04}.' + ('wav' if part[:4] == b'RIFF' else 'bin')
    (out / name).write_bytes(part)
print(count, 'entries in', out)

# Selectable numbers and the tables they index

From the decompiled code, the data of A2 Racer II 1.03 and Autobahn Raser 1.4, and runs of the port with a memory check.

**No number a player can select goes past its table in the port.**

| number | A2 Racer II | Autobahn Raser | tables | room |
|---|---|---|---|---|
| car | 0-6 | 0-6 | CARS.DAT and `cars[]` | 10 rows |
| | | | showroom films, HUD names (`M_CARS`) | 7 |
| vehicle type (cars, police, traffic) | 16 | 16 | handling records of 238 bytes, 0x484B18 in spel.dat 1.01, 0x48BBC0 in 1.03 | 16 |
| stage | 0-6 | 0-8 | track list `A2_MAX_TRACKS` | 20 |
| result tables in a save | 8 | 10 | slot of 0x218 (NL), 0x288 (DE) bytes in SLOTS.RAS | as many |
| saved player | 0-8 | 0-8 | SLOTS.RAS, list on the screen | 9 |
| racer | 4 | 4 | standings, results | 4 |
| lap | 1-2, Game.ini `Nrlaps` | 1 | `lap_ms[8]`, bounded | 8 |
| checkpoint | up to 9 saved | none | `check_ms[10]`, bounded at 9; `checkpoint_chunk[32]`, bounded | 10, 32 |
| camera | 1, 2, 3, 4; tweak menu 0-9 | 1-4 | `cam_preset_*` | 11 |
| catch by the police | 1-3, the third ends the race | a fine each | `VOICE_CATCH[3][6]` | 3 |
| upgrade | 6 parts | 6 parts | save, garage | 6 |
| sound | 0-86 | mapped by `AR_FOR` | sample table | 87 |

Autobahn Raser is the edition with more content than the program this engine was made from: nine stages against seven, longer lists in its stages, two more tables in a save. Two places were too small for it and were widened: the plane lists of a stage (`rmp_list_max`) and the save slot. The menu's career, the standings and the stage names use the edition's own number.

## What was run

`MEMORY_CHECK=1 sh tools/build-engine.sh` makes a program that stops at every access outside a table. With it:

- all 7 + 9 stages, with every car, undamaged and at 98% damage: 46 combinations (`ENGINE=engine-check CARS=1 node tools/check-tracks.mjs`);
- every menu screen of both games, with an empty and with a full list of players;
- a whole German career of nine stages by the engine's autopilot, with every result written and read again.

No error. An index error made on purpose is caught. The Dutch autopilot does not finish its first stage, so a whole Dutch career ran only without this check, with prepared results.

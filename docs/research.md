# Research, 28 December 2026

State: Rick chose to extend the first project below, as a real GitHub fork (28 December 2026). The port reads v1.01, v1.03 and Autobahn Raser v1.4; the originals have not been run yet. `work/` holds unpacked images (`work/disc/<name>`, hashes in `<name>.sha`) and clones (`work/ext`).

## Existing projects

| Project | Revision | Covers | License |
|---|---|---|---|
| [NL-Retro-Decomps/a2racer2](https://github.com/NL-Retro-Decomps/a2racer2), [playable](https://a2racer2.beroports.nl/) | a564fc1 | Dutch v1.01. Own README: 1643 of 1662 race functions match; latest commit: 211 of 307 menu functions. Browser and Linux port is a new C engine; player supplies the game | MIT (GPL-3+ before 26 Dec 2026) |
| [jjmhalew/A2RacerIIRE](https://github.com/jjmhalew/A2RacerIIRE) | cbd3d78 | Reimplementation, README claims whole career; Windows, Linux, Android, Switch; own CD needed | GPL-3 |
| [jaenster/a2racer2-decomp](https://github.com/jaenster/a2racer2-decomp) | 58291f4 | Reconstructed C++ | not checked |
| [Marice/a2-racer-2-ps5](https://github.com/Marice/a2-racer-2-ps5) | e68dbb6 | PS5 build of the first project's older version | not checked |
| [ThuverX/a2racer2](https://github.com/ThuverX/a2racer2), [Raser-Resource-Viewer](https://github.com/RobseK101/Raser-Resource-Viewer) | 03c1211, 1e462d4 | Early research; image viewer | not checked |

These claims come from the projects; none was tested. In the first project v1.03 is not mentioned in docs or data, and Autobahn Raser I only as the engine's ancestor.

## Editions

| Disc | Verdict | Evidence |
|---|---|---|
| A2 Racer II v1.03 (22-12-1998), two images with the same files | Include, newest Dutch state found | `data/versie.txt`, `data/INSTALL.LOG` |
| A2 Racer II v1.01 (03-11-1998), two identical images | Superseded | Differs in Game.ini, Raser.ini, menu.dat, spel.dat, versie.txt, leesmij.txt, setup.exe; lacks intel.ini |
| Autobahn Raser v1.3 (28-04-1998) + official update 1.4 (2000) | Include as German counterpart (my judgement: a different game in content, same engine and menus) | Launcher `raser.exe` = `a2_II.exe` byte for byte; menu.dat names the same source files and help sounds; Dutch Game.ini calls it "Old (Autobahn Raser I)" and has its unused 8th and 9th tracks in Raser.ini. Own content: 9 stages Berlin-Hamburg-Koeln-Muenchen against 7 Dutch ones, own films. Only 3 files in `data` are identical |
| Autobahn Raser II, London Racer, Paris-Marseille Racing | Leave out | Later engine: no menu.dat; AR II's spel.dat has `C:\work\M25` paths, London Racer's `D:\Work\London Racer`. Autobahn Raser II is already Tour 2 of the A2 Racer III port |
| Autobahn Raser II PS1 | Leave out, by title only | Disc not opened |

## Open

- Resource archives (`.IND`/`.IMG`) not yet compared inside. The index is a 16-bit count, then per entry a 20-byte name and a 32-bit offset, or only the offset.
- Both race programs contain DirectInput effect code (`di_eff.cpp`) and Game.ini lists a Sidewinder force feedback stick: check for vibration.
- Unfinished English and German race texts in the Dutch `language.ini`: hidden content candidate.
- Other regional names or newer patches: one web search and the German checklist only.

## Update 1.4 of Autobahn Raser

`abrupd.exe` is a 16-bit Wise installer; unpacked with `wise_extract.py` from the Autobahn Raser III port. It replaces `spel.dat`, `menu.dat`, the installer helper and the help file. Its `version.txt` says 01-02-1999, 1.4: selectable driver for the 3D card, a fix for duplicate sound buffers and one for the sine table.

## Tables per build

| | v1.01 | v1.03 | Autobahn Raser v1.4 |
|---|---|---|---|
| menu.dat timestamp | 363DD150 | 367F6A3D | 36AF36A2 |
| spel.dat timestamp | 364180B3 | 367F80EC | 36ADBFC9 |
| animations / frames / meshes / textures | 312 / 386 / 357 / 91 | same | 297 / 377 / 333 / 167 |
| handling table | 0x484B18 | 0x48BBC0 | not found by the same first row |

All 98 controls of the seven menu forms sit at the same place in v1.01 and v1.03. In the German menu the Help button is one pixel lower and the standings form has one control more.

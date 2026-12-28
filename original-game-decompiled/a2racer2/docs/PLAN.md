# Plan

Where the project stands and what is next. History is in git.

## State

- **`spel.dat`, the race:** almost all functions are byte-identical; [progress/PROGRESS.md](progress/PROGRESS.md) has the count. What is
  left are near misses, and `DirectInputCreateA` (0x43e1c0), which is not in `src/spel` yet.
- **`menu.dat`, the menus:** started in `src/menu/` (`src/menu/check.sh`). It has the same structure and shares `C:\work\winlib\` with `spel.dat`. Its function lists are in
  `data/menu_*.tsv`.
- **The port** plays the whole game, on Linux and in the browser. It is an engine of its own, written from the research, and does not use
  `src/`.
- **Compiler:** Visual C++ 5.0 as first released, under Wine ([COMPILER.md](COMPILER.md); the options are in
  [MATCHING.md](MATCHING.md), section 1).

## Checks

| check | proves |
|---|---|
| `tools/check.sh` | every function that was byte-identical still is |
| `port/README.md`, "Regression runs" | the port still finishes the stages on its own |

## What is left

1. The near misses of `spel.dat`. The [progress page](https://nl-retro-decomps.github.io/a2racer2/progress/SPELPROGRESS.HTML) shows how
   many instructions of each differ.
2. The compiler options that are still open, and which build `winlib` came from: question 62 in
   [open-questions.md](research/open-questions.md).
3. `menu.dat`.
4. The port's differences from the original: "Known gaps" in [port/README.md](../port/README.md).

## Later: the near misses on the grind machine

Not started. The [grind machine](https://grindmachine.retrodecomps.nl/) can run `tools/msvc/permute.py` for hours, as it does for Grachten Racer.

- Needed: a `grind.toml` (Grachten Racer's is the example), and on
  the server Wine with both compilers ([COMPILER.md](COMPILER.md)). `tools/msvc/permute.py` already prints the status lines its page reads (`iteration N, E errors, score = S`).
- To decide first: a job needs `spel.dat`, and this project does not upload the game's files. `grind run` on one's own computer
  does not need that. Keep volunteers off.
- Worth the hours: `drive_player_2`, `in_reach`, and the two contact functions (`handle_wall_contact`, `handle_car_contact`).
- Not worth them: `drive_sideways` and `draw_text` (thousands of forms tried), `init_race_3d` (needs another idea, not more tries).

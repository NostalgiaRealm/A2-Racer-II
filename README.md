# A2 Racer II and Autobahn Raser in the browser

Two racing games by Davilex, both from 1998, in one port for the browser, phones, Windows, Linux and macOS:

- *A2 Racer II* 1.03, Dutch: seven stages from Amsterdam to Utrecht
- *Autobahn Raser* 1.4, German: nine stages from Berlin to München

**Play: <https://games.nostalgiarealm.com/a2racer2/>** · Downloads: [GitHub](https://github.com/NostalgiaRealm/A2-Racer-II/releases/latest), [GitLab](https://gitlab.com/Nostalgia_Realm/A2-Racer-II/-/releases) · [Changelog](CHANGELOG.md)

This is a fork of [NL-Retro-Decomps/a2racer2](https://github.com/NL-Retro-Decomps/a2racer2) (MIT), which rebuilt the program of the Dutch game 1.01 from its machine code and wrote a new engine in C from it. This fork extends that engine: the last official versions of both games, Autobahn Raser's own race and menus, WebGL 2, touch, controllers, settings and desktop programs. Their unmodified source is in [original-game-decompiled/a2racer2](original-game-decompiled/a2racer2). Made with AI-assisted reverse engineering.

## Controls

| action | keyboard | controller | touch |
|---|---|---|---|
| steer, throttle, brake and reverse | arrow keys | left stick or D-pad; RT and LT | steering wheel |
| turbo | Ctrl | A | double arrow |
| handbrake | Alt | B | brake button |
| look back (A2 Racer II) | hold 3 | RB | arrow down |
| camera | 1, 2, 4 (German also 3) | Y | camera button |
| pause | P | Start | pause button |
| stop, back | Esc | Back; B in menus | back button |
| choose in menus | mouse, arrows, Enter | left or right stick moves the pointer, A clicks; or D-pad | tap |
| help | mouse: Help button | pointer and A | tap |
| type a name | keys | letters on the screen, D-pad and A; X erases | letters on the screen |
| skip a film | E or Esc | X | tap |
| port settings | cogwheel | L3 | cogwheel |
| hide the port's buttons | F9 | R3 | three fingers |

The six driving keys can be changed in the game (*Besturing*, *Steuerung*). The controller vibrates where the original's force feedback joystick did: at a hit, while the turbo burns and with the handbrake in a moving car. It can be switched off.

## What was tested

See [docs/functional-parity.md](docs/functional-parity.md) and [docs/releases/](docs/releases/). **This is no claim of full parity.** In each game the first stage was driven to the finish with the arrow keys, by a test program; the other stages were loaded and driven for less than ten minutes. The Windows packages ran under Wine, not on Windows. The macOS packages were built, not started. Touch was tested on the Android emulator, controllers were simulated.

Different on purpose: [docs/intentional-differences.md](docs/intentional-differences.md).

## Run it yourself

You need Node.js 24. Everything else, the packed game files and the compiled program too, is in this repository.

```bash
npm ci
```

```bash
npm run build
```

```bash
npm start
```

Then open the address it prints. The website is the folder `dist/web/`; [docs/hosting.md](docs/hosting.md) says how to put it on your own server.

Desktop packages, into `release/`:

```bash
npm run desktop:linux
```

```bash
npm run desktop:win
```

```bash
npm run desktop:mac
```

The last one needs a Mac. The packages are not signed by a known company, so Windows and macOS ask before the first start.

## Change the game

`npm run engine` compiles the C code (Emscripten 7.0.5 in the path). `npm run data` packs the game's files again; that needs your own copy of the discs. [AGENTS.md](AGENTS.md) explains the parts.

## Rights

The two games and their pictures, sounds and texts belong to their owners. The engine is under the MIT license of the a2racer2 contributors ([license](original-game-decompiled/a2racer2/LICENSE)); the text is in the website and in every download. The steering wheel is a CC0 drawing by looneybits ([source](source/assets/touch/ATTRIBUTION.md)).

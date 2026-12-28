# Parity report

**No claim of full parity.** The engine is not the original program: it is C code written from the decompiled one. Rick limited the tests to a representative activity, a short run of everything else and the usual platforms.

## What was tested

Version 1.0.0, 28 December 2026. What 1.0.1 changed was tested on its own: [below](#version-101).

| what | how | result |
|---|---|---|
| Representative activity, both games | a new player types a name, first car, garage, first stage to the finish with the arrow keys pressed by a test program on a faster clock, result, menu, browser page closed and opened: `check-page.mjs chromium play` | pass: stage, prize and name kept |
| Screens | 186 pictures against the running originals in Wine, `tools/screens.mjs check` | 182 compared, 4 from the code only, 0 problems; 3D race pictures and slowly darkened screens by eye |
| Behavior | 16 cases against the originals: the save of a new player, every win in order, prizes after reopening, shop when rich and poor, sounds | the same |
| All 16 stages | loaded and driven 40 s; most also up to ten minutes with other cars, `check-stuck.mjs` | pass, 60 FPS, no car stuck for good |
| Endings | winner and loser film from prepared careers of both games | pass |
| Same driving at 30, 60, 120, 240 FPS, with dropped pictures and a pause | `check-steps.mjs`, 24 runs until the first contact | within 0.5 km/h, 1.1 degrees and 0.5 m |
| Police | the Dutch police flashes, chases and catches; the German one flashes and fines | seen in the port; a German fine was not provoked in the original |
| Page: keys, focus, pause, settings, touch, simulated controller with vibration, developer section, F9 | `check-page.mjs` | Playwright Chromium, Firefox, WebKit; Chrome 159 all; Firefox 162 keys, settings, controller |
| Android | emulator, Android 15, Chrome 124, real taps; portrait and landscape; saves after Chrome was closed | pass, 60 FPS |
| Speed | `benchmark.mjs`: phone size 800×360 at 2 pixels, processor slowed 8 times | 262 FPS (NL), 375 FPS (DE); engine 64 MB |
| Own copy | a fresh clone built with `npm ci` and `npm run build`: byte for byte the released website; `check-page.mjs` on it at another address with a plain Python web server | pass, 64 checks |
| Request limit | server on this computer that answers 429 or 503 after 8 requests in 4 s, with and without Retry-After | waits, says so, goes on; bytes equal the release. A cold start needs 35 requests, a race 3 more |
| Short downloads | first or first three answers cut in half | asked again, right bytes |
| Update of the website | stand-in 0.9.0 to 1.0.0 at the real address on this computer: returning player, open tab, clean start | saves and settings kept, 0.5 MB loaded again |
| The published website | signed out, 28 December 2026: `tools/site/verify-live.sh`: every file, gzip, ranges, 404 and 416, and `check-page.mjs` in Chromium, Firefox and WebKit; the card in four languages, its Play button opens the start screen | pass |
| Desktop | Linux package; Windows installer and zip in new Wine prefixes, three cold starts each, first screen seen within 3 seconds and before any input; name, menu, race, restart | pass |

**Not tested:** real phones, real controllers and real vibration, Windows, macOS (only built), older browsers, a whole career driven by hand. The flicker test between two steps does not apply: the game makes one step for each picture.

### Version 1.0.1

Changed: light by default, the settings program, the state of the 3D picture, haze and fog, the glow of the brake lights. Tested on that build, 28 December 2026:

| what | result |
|---|---|
| `check-page.mjs`: all parts in Playwright Chromium; the new parts and the keys again in Firefox and WebKit, all parts there one engine build earlier | pass |
| `messages`: every message of Autobahn Raser and the Dutch flash over a race | the picture's state stays as it was; with the fault put back it fails |
| `program`: new player, player of 1.0.0, each choice in the game's files, dark, fog, defaults | pass in both games |
| Haze at the start of Berlin – Hamburg with fog, dark | the same as the original's picture by eye |
| All 16 stages 40 s, and the same driving at 30 to 240 FPS, one engine build earlier | pass |
| Website update from 1.0.0: returning player, open tab, clean start | player and settings kept, 1.0 MB loaded |
| The live switch from 1.0.0 to 1.0.1: player and tab made on the live 1.0.0, then the update | player, settings and open tab kept, no refused requests |
| Live website, signed out: every file, errors, all parts in the three browsers | pass. With three browsers and a package build at once some parts failed: WebKit was read before its save, which is written every 30 pictures (the check now waits), and Firefox ran out of time; both pass afterwards |
| Packages 1.0.1: Linux; Windows installer and zip in new Wine prefixes, three starts each, first screen within 3 seconds, name, showroom, race | pass |

Not repeated: the first stage driven to the finish, Android, request limits.

## Faults of the originals that were corrected

| fault | game | now | check |
|---|---|---|---|
| A car between other cars and posts could not get out and showed a speed while standing still | NL | the speed follows the real movement; who can go neither forward nor back drives through cars and posts for 1.5 s | `check-stuck.mjs` |
| On stage 4 the car stuck to the right barrier | NL | it slides on | `check-tracks.mjs` |
| Steering and braking depended on the frame rate: angles cut to 1/4096 of a turn in every picture, brakes weaker above 40 FPS | both | small steps of fixed length | `check-steps.mjs` |
| A player with small letters in the name lost the first stage in the totals | NL | names are compared the same way everywhere | behavior `nl-every-win` |
| Distance of traffic sounds added with its sign | DE | real distance | |
| *Fault of port 1.0.0:* after a message (speed camera, police, fuel, breakdown) street lights, trees and other cut-out pictures were solid: its plate switched the alpha test off for good | DE | every 3D picture starts from the same state; whatever changes it is an error in the checks | `check-page.mjs messages`: fails ten times with the fault put back |
| Speed written as km/s | DE | km/h | screens |
| BUDGET and SCHADE vanish after a question | both | they stay | screens |

## Force feedback

Both programs drive a "Constant Force" joystick through DirectInput: a hit (0x427de0) is 0.2 s at 75%, turbo and the handbrake above 3.6 m/s hold a push at the same strength. The port uses these times and strengths for the two motors. Console versions were not checked.

## Downloads that end early

`source/fetch-retry.js`, from the port of Action Man: Jungle Storm, checks the length of every answer, asks again past the browser's cache after 1 to 30 seconds, and lets all downloads wait together at 429 and 503.

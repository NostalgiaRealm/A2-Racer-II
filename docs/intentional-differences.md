# What the port does differently on purpose

Differences in single screens: `difference` in [screens.json](screens.json). Faults that were corrected: [functional-parity.md](functional-parity.md#faults-of-the-originals-that-were-corrected).

## Picture

- Races fill the window; menus and films keep their 4:3 in the middle. The original had 320×200 to 640×480.
- Light at first. The original came with `gamma=1` in Game.ini, which its settings program calls *Donker*: every colour of a texture is squared (0x4682a4). *Autobahn Raser* 1.4 is just as dark, without a choice in its settings program or Game.ini; the port gives it one. The pictures compared with the originals were made with dark.
- Portrait: the full original width, the car a little below the middle, sky above, instruments and map in the free space.
- Drawn as with a 3D card. The options screen shows that choice; the original starts at 320×200 without one.
- As many pictures a second as the screen shows. The driving follows the clock, so nothing is drawn between two steps of the game.
- The loading screen with the map stays at least 2.2 seconds, or nobody could see it.
- Autobahn Raser's shadow under the car is one even plate.

## Controls

- Touch and controllers work everywhere. Neither original asks for a controller in the menus.
- Vibration follows the original's force feedback joystick (Sidewinder): a hit, a burning turbo, the handbrake. The spring that pulled its stick to the middle is left out: a controller's stick has its own.
- On *Besturing* a key that another row uses is refused, and Escape restores all six.
- E or a tap skips a film. F9 or three fingers hide everything the port adds. A help voice stops at once when the help closes.

## Saving

- Saves are in the browser (or the program's folder), a set for each game, in the originals' file formats. They are written after every change; the originals write some only on leaving.
- A name that is typed replaces the proposed one.

## Choosing and leaving

- The first screen asks for the game, at every start.
- *Einde* and *Ende* go back to that screen on the web and close the window in the desktop program.
- The game pauses when the window loses the focus.

## Left out

- The installer, the check for the disc, the choice of a screen mode.
- Of the settings programs (instlng.exe, einstlgn.exe): Render Target, the size of textures, WaitVbl and the DirectX driver, which are about a graphics card of 1998. The rest is in the settings behind the cogwheel, in the same groups and with the same places in Game.ini and Raser.ini. *Standaard* there gives this port's defaults: light, and films shown.
- *Zeit ist um* in Autobahn Raser: its clock runs for 10,000 seconds, so nobody has seen it.

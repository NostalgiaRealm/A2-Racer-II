// The games' own settings program (instlng.exe, einstlgn.exe): what it keeps for the race and the
// films, in the files where it kept them. Its choices for the graphics card (driver, memory, size
// of textures, WaitVbl) have no meaning here.
const option = (group, id, file, section, key, value) => ({ group, id, file, section, key, value });

const GAMMA = option('brightness', 'brightness', 'Game.ini', 'GFX OPTIONS', 'gamma', 'light'); // the original's own start: dark
const ANIMATED = option('textures', 'animated', 'Game.ini', 'OPTIONS', 'texturecopy', true);
const SOUND_3D = option('sounds', 'sound3d', 'Game.ini', 'OPTIONS', '3dsound', true);

export const PROGRAM = {
  nl: [
    GAMMA,
    option('films', 'filmSize', 'Raser.ini', 'MOVIES', 'SIZE', true),
    option('films', 'filmsOn', 'Raser.ini', 'MOVIES', 'ON', true),
    ANIMATED,
    option('general', 'fog', 'Game.ini', 'OPTIONS', 'fog', false),
    option('general', 'blending', 'Game.ini', 'GFX OPTIONS', 'alpha_blending', true),
    SOUND_3D,
  ],
  de: [
    GAMMA, // the German program had no such choice
    option('films', 'filmSize', 'Raser.ini', 'HELPDESK', 'MOVIES', true),
    ANIMATED,
    option('general', 'fog', 'Game.ini', 'OPTIONS', 'FOG', true),
    SOUND_3D,
  ],
};
export const BRIGHTNESS = ['light', 'dark'];

/** The name of an option among the port's settings. */
export const keyOf = (edition, { id }) => `${edition}:${id}`;

export const PROGRAM_DEFAULTS = Object.fromEntries(Object.entries(PROGRAM).flatMap(([edition, options]) => options.map((o) => [keyOf(edition, o), o.value])));

/** Writes the choices to the game's files; the game reads them at the start of a race or a film. */
export function applyProgram(edition, settings, engine) {
  for (const o of PROGRAM[edition]) {
    const v = settings.get(keyOf(edition, o));
    engine.ini(o.file, o.section, o.key, o.id === 'brightness' ? BRIGHTNESS.indexOf(v) : Number(v));
  }
}

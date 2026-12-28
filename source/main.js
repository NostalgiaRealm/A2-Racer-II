// Starts the page: which game first, always, then the game.
import { App, problem, showBusy, showProgress } from './app.js';
import { fetchJson, onServerBusy } from './fetch-retry.js';
import { Engine } from './engine/engine.js';
import { loadSaves } from './saves.js';
import { Settings } from './settings.js';
import { LANGUAGES, setLanguage, t } from './strings.js';
import { choose } from './ui/chooser.js';

const RELEASE = JSON.parse(document.getElementById('release').textContent); // written by tools/build-web.mjs
const settings = new Settings();
const query = new URLSearchParams(location.search);
const isDesktop = !/^https?:$/.test(location.protocol);
const DEVELOPER = 'a2racer2:developer';

/** What the developer tools left for this start only (App.develop). */
function takeDeveloper() {
  try {
    const text = sessionStorage.getItem(DEVELOPER);
    sessionStorage.removeItem(DEVELOPER);
    return text ? JSON.parse(text) : null;
  } catch {
    return null;
  }
}

async function run(edition, developer) {
  setLanguage(edition.language);
  document.title = edition.title;
  showProgress(0);
  onServerBusy(showBusy);
  const url = (file) => new URL(file, document.baseURI).href;
  const manifest = await fetchJson(url(edition.manifest));
  const app = new App({
    edition, settings, developer,
    leave: () => (isDesktop && !developer ? window.close() : location.assign(location.pathname)),
    otherVersion: () => location.assign(location.pathname),
    develop: (wish) => {
      sessionStorage.setItem(DEVELOPER, JSON.stringify({ edition: edition.id, ...wish }));
      location.assign(location.pathname);
    },
  });
  const engine = new Engine({
    canvas: document.getElementById('canvas'), manifest, saves: loadSaves(edition.id),
    urls: { script: url(RELEASE.engine.script), wasm: url(RELEASE.engine.wasm), speaker: url(RELEASE.engine.speaker), data: url('data/') },
    onsave: (files) => app.store(files),
    onwait: (on) => app.wait(on),
    onfail: () => app.failedToLoad(),
    onframe: () => app.frameDrawn(),
  });
  window.a2racer2 = app; // for the checks
  await Promise.all([engine.start(), engine.files.group(['menu'], (done, total) => showProgress(done / total))]);
  onServerBusy((ms) => { showBusy(ms); app.notice(t('busy'), ms + 1500); });
  await app.start(engine, (query.get('test-args') || '').split(' ').filter(Boolean));
}

async function start() {
  const { editions } = RELEASE;
  const mine = settings.get('edition');
  const own = (navigator.languages || []).map((l) => l.slice(0, 2)).find((l) => LANGUAGES.includes(l)) || 'en';
  setLanguage(own);
  if (!document.createElement('canvas').getContext('webgl2')) {
    problem(t('noWebGL'));
    return;
  }
  const developer = takeDeveloper();
  // ?test-edition= is for the checks only: no link of ours has it.
  const named = editions.find((e) => e.id === (developer?.edition || query.get('test-edition')));
  let edition = named;
  if (!edition) {
    document.getElementById('loading').hidden = true;
    const asked = query.get('edition') || query.get('lang');
    const focus = editions.find((e) => e.id === asked || e.language === asked)?.id || mine || editions.find((e) => e.language === own)?.id;
    edition = await choose(document.getElementById('chooser'), editions, focus);
    document.getElementById('loading').hidden = false;
  }
  settings.set('edition', edition.id);
  await run(edition, developer);
}

start().catch((error) => {
  console.error(error);
  problem(`${t('loadFailed')} (${String(error.message || error).split('\n')[0].slice(0, 200)})`, t('retry'), () => location.reload());
});

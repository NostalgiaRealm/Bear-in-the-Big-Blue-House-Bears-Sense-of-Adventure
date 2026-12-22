// One browser and one new profile per invocation. Start a server separately.
// URL=https://127.0.0.1:8443/path/ node tools/checks/browsers.mjs chromium --sight --display
// Adapted from Imagine That! f2d94a3 tools/native/check-browsers.mjs.
// Use the actual hosted files, HTTP cache, player input and native saves.
// No page routes, virtual time, save injection, OS printing or microphone.
import assert from 'node:assert/strict';
import {createHash} from 'node:crypto';
import fs from 'node:fs';
import path from 'node:path';
import {parseArgs} from 'node:util';
import {chromium, firefox, webkit} from 'playwright';
import {decode} from '../parity/decode-guest.mjs';
import {steps} from './maze.mjs';

const {values, positionals: [engine, url, extra]} = parseArgs({
  allowPositionals: true, options: {fr:{type:'boolean'}, sight: {type: 'boolean'}, display: {type: 'boolean'}},
});
const fr=!!values.fr;
const sight = !!values.sight, display = !!values.display;
const engines = {
  chromium: [chromium, {}],
  chrome: [chromium, process.env.CHROME ? {executablePath: process.env.CHROME} : {channel: 'chrome'}],
  firefox: [firefox, {}],
  'system-firefox': [firefox, {channel: 'moz-firefox', args: ['--no-remote'],
    executablePath: process.env.FIREFOX_BIN || '/usr/bin/firefox'}],
  webkit: [webkit, {}],
};
assert(Object.hasOwn(engines, engine) && !extra,
  'Usage: node tools/checks/browsers.mjs chromium|chrome|firefox|system-firefox|webkit [URL] [--sight] [--display]');
const [browser, launch] = engines[engine];
const site = new URL(url || process.env.URL || 'http://127.0.0.1:18933/');
const loopback = ['127.0.0.1', 'localhost', '[::1]'].includes(site.hostname);
assert(site.protocol === 'https:' || loopback && site.protocol === 'http:', 'Use HTTPS or loopback HTTP');
if (!site.searchParams.has('measure')) site.searchParams.set('measure', '');
const base = new URL('.', site);
const results = process.env.BEAR_BROWSER_RESULTS || 'work/checks/browsers';
fs.mkdirSync(results, {recursive: true});
const out = fs.mkdtempSync(path.join(results, engine + '-'));
console.log(out);
const report = {engine, site: site.href, sight, display, errors: [], visits: [], passed: false};
const sha = data => createHash('sha256').update(data).digest('hex');
const hall = 'EntryHallScreen', kitchen = 'KitchenScreen', maze = 'MouseMazeScreen', book = 'StoryBookScreen';

// Chromium creates UNIX sockets under its temporary root. Use a short path
// inside this project even when the checkout has a long name.
const root = process.platform === 'linux' ? '/proc/' + process.pid + '/cwd/' + path.relative('.', out) : path.resolve(out);
const profile = root + '/profile';
process.env.TMPDIR = root + '/tmp';
fs.mkdirSync(process.env.TMPDIR);
fs.mkdirSync(root + '/home');

// Listen to the game's actual Web Audio output in parallel with its existing
// destination, as in check-linux.mjs. A silent branch keeps the meter active.
function meterOutput() {
  const meter = window.outputMeter = {samples: 0, peak: 0, audible: {}};
  const connect = AudioNode.prototype.connect;
  AudioNode.prototype.connect = function (destination, ...args) {
    const result = connect.call(this, destination, ...args);
    if (destination === this.context.destination) {
      const probe = this.context.createAnalyser();
      const silent = this.context.createGain();
      silent.gain.value = 0;
      connect.call(this, probe);
      connect.call(probe, silent);
      connect.call(silent, destination);
      const pcm = new Float32Array(probe.fftSize);
      const timer = setInterval(() => {
        if (this.context.state === 'closed') return clearInterval(timer);
        probe.getFloatTimeDomainData(pcm);
        let peak = 0;
        for (const v of pcm) peak = Math.max(peak, Math.abs(v));
        meter.peak = Math.max(peak, meter.peak);
        meter.samples++;
        const scene = window.bear?.state.scene;
        if (peak > 0.001 && scene) meter.audible[scene] = (meter.audible[scene] || 0) + 1;
      }, 50);
    }
    return result;
  };
}

async function saved(page) {
  const {keys, raw, settings} = await page.evaluate(() => {
    const prefix = document.documentElement.lang === 'fr' ? 'bear.sense.1999.fr.' : 'bear.sense.1999.';
    return {
      keys: Object.keys(localStorage).filter(key => key.startsWith(prefix + 'save.')).sort(),
      raw: localStorage.getItem(prefix + 'save.C:\\KA\\BEAR\\Andy.sav'),
      settings: localStorage.getItem(prefix + 'settings'),
    };
  });
  if (!raw) return {keys, settings};
  const bytes = Buffer.from(raw, 'base64');
  const {missions, flags, items, profile, scenes} = decode(bytes);
  return {keys, settings, hash: sha(bytes), length: bytes.length, profile, items,
    sight: missions[4], flags: flags.map(row => row[4]), pendingBowl: scenes[7][3]};
}
function checkGuest(guest) {
  assert.deepEqual(guest.keys, [(fr?'bear.sense.1999.fr.':'bear.sense.1999.')+'save.C:\\KA\\BEAR\\Andy.sav']);
  assert.deepEqual(guest.profile, [2, 1, 0]);
  assert.deepEqual(guest.items, sight ? ['BlueBerries1', 'MixingBowl'] : ['BlueBerries1']);
  assert(JSON.parse(guest.settings)?.length > 0, 'No native settings saved');
  if (sight) {
    assert.deepEqual(guest.sight, {wanted: [], found: ['CheesePic', 'Green', 'DiscoBall']});
    assert.deepEqual(guest.flags, [2, 2]);
    assert.equal(guest.pendingBowl, 0);
  }
}

async function visit(i) {
  const step = {workers: [], inputs: [], shots: [], requests: {}, responses: {}, console: []};
  report.visits.push(step);
  const context = await browser.launchPersistentContext(profile, {
    ...launch, headless: true, viewport: {width: 960, height: 720}, serviceWorkers: 'block',
    ignoreHTTPSErrors: loopback, env: {...process.env, HOME: root + '/home', LIBGL_ALWAYS_SOFTWARE: '1'},
    ...(browser === chromium ? {args: ['--disable-background-networking', '--disable-gpu', '--no-proxy-server']} : {}),
  });
  const errors = report.errors;
  const page = context.pages()[0] || await context.newPage();
  const wait = ms => page.waitForTimeout(ms);
  const count = (rows, key) => { rows[key] = (rows[key] || 0) + 1; };
  function onsite(url) {
    if (!url || /^(data|blob):/.test(url)) return;
    if (!url.startsWith(base.href)) errors.push('Off-site: ' + url);
  }
  context.on('request', req => {
    onsite(req.url());
    if (req.url().startsWith(base.href)) count(step.requests, req.url().slice(base.href.length));
  });
  context.on('response', r => {
    count(step.responses, r.status());
    if (r.status() >= 400) errors.push('HTTP ' + r.status() + ' ' + r.url());
  });
  page.on('worker', worker => { step.workers.push(worker.url()); onsite(worker.url()); });
  page.on('pageerror', e => errors.push(e.message));
  page.on('crash', () => errors.push('Browser page crashed'));
  page.on('console', msg => {
    if (msg.type() === 'error') step.console.push(msg.text().slice(0, 500));
  });
  const state = () => page.evaluate(() => {
    const s = window.bear?.state;
    return {scene: s?.scene, running: s?.running, token: s?.token, cut: s?.cutscene?.kind,
      now: performance.now(), pulse: s?.pulse, motion: s?.motion, frames: window.bear?.metrics.frames,
      crash: window.__crash?.message, dialog: document.querySelector('dialog[open]')?.id};
  });
  async function shot(label) {
    const file = i + '-' + label + '.png';
    const hash = sha(await page.screenshot({path: path.join(out, file), timeout: 10000}));
    const view = await page.evaluate(() => {
      const {x, y, w, h, dpr} = bear.stage;
      const canvas = document.querySelector('#screen');
      let colors;
      if (bear.state.running) {
        const pixels = canvas.getContext('2d').getImageData(
          Math.round(x*dpr), Math.round(y*dpr), Math.round(w*dpr), Math.round(h*dpr)).data;
        const values = new Uint32Array(pixels.buffer), set = new Set();
        for (let n = 0; n < values.length; n += 41) set.add(values[n]);
        colors = set.size;
      }
      return {viewport: [innerWidth, innerHeight], backing: [canvas.width, canvas.height], stage: bear.stage,
        fullscreen: !!document.fullscreenElement, colors, audio: bear.audio(), heap: bear.state.heap,
        reads: bear.state.reads, inputs: bear.metrics.inputs, dropped: bear.metrics.dropped};
    });
    const row = {file, hash, ...await state(), ...view};
    step.shots.push(row);
    if (row.running && label !== 'failure') {
      const {x, y, w, h, dpr} = row.stage;
      const [width, height] = row.viewport;
      assert(Math.abs(w * 3 - h * 4) < 0.01 && x >= -0.01 && y >= -0.01 &&
        x + w <= width + 0.01 && y + h <= height + 0.01, 'Stage bounds: ' + label);
      assert.deepEqual(row.backing, [Math.round(width*dpr), Math.round(height*dpr)], label);
      assert(row.colors > 8, 'Blank or missing artwork: ' + label);
      assert.equal(row.dropped, 0);
      assert(!row.crash, row.crash);
    }
    return row;
  }

  // Wait for the worker pump as well as a quiet interval. One E per newly
  // announced line or movie. The game itself advances to the requested scene.
  async function settle(scene = '', quiet = 950, exiting = false) {
    let last = 0, since = 0, s;
    for (const end = Date.now() + 45000; Date.now() < end;) {
      s = await state();
      assert(!s.crash, s.crash);
      assert.deepEqual(errors, []);
      if (exiting && !s.running) return s;
      if (s.token && s.token !== last) {
        last = s.token;
        since = 0;
        step.inputs.push(['e', s.scene, s.cut, last]);
        await page.keyboard.press('e', {delay: 80});
      } else if (!exiting && !s.token && s.now - s.pulse < 400 && (!scene || s.scene === scene)) {
        since ||= s.now;
        if (s.now - since >= quiet && s.pulse > since + 100) return s;
      } else since = 0;
      await wait(85);
    }
    throw Error('Timed out waiting for ' + (exiting ? 'exit' : scene) + ' ' + JSON.stringify(s));
  }
  async function move(x, y) {
    const p = await page.evaluate(() => bear.stage);
    await page.mouse.move(p.x + p.w * (x + .5) / 640, p.y + p.h * (y + .5) / 480);
  }
  async function press(x, y) {
    step.inputs.push([x, y, (await state()).scene]);
    await move(x, y);
    await wait(110);
    await page.mouse.down();
    await wait(85);
    await page.mouse.up();
    await wait(180);
  }
  async function click(x, y, scene, quiet) {
    await press(x, y);
    return settle(scene, quiet);
  }
  async function toolbar() {
    await move(320, 478);
    await wait(1150);
  }
  async function map(x, y, scene) {
    await toolbar();
    await click(313, 427, '', 1300);
    if (!step.map) step.map = (await shot('map')).file;
    await click(x, y, scene, 1750);
  }
  async function login() {
    await page.locator('#play').click();
    await settle('SignInScreen', 950);
    step.skips = await page.evaluate(() => bear.state.events.filter(e => e.t === 'skipResult').map(e => e.result));
    assert.deepEqual(step.skips.slice(0, 3).map(r => r.item.replace(/^speech\d+$/, 'speech')),
      ['movie1', 'movie2', 'speech']);
    if (i) await click(105, 182, 'SignInScreen', 1050);
    else {
      for (const key of [...'Andy', 'Enter']) {
        await page.keyboard.press(key, {delay: 80});
        await wait(70);
      }
      step.inputs.push(['Andy', 'Enter']);
      await settle('SignInScreen', 850);
      await click(93, 348, 'SignInScreen', 650);
      await click(425, 343, 'SignInScreen', 650);
    }
    await shot('guest');
    await click(582, 240, hall, 1900);
    await shot('hall');
  }
  async function controls() {
    const before = await shot('before-pause');
    await page.locator('#tips').click();
    await page.waitForFunction(() => bear.audio().paused && bear.audio().context === 'suspended');
    const paused = await shot('paused');
    assert.equal(paused.dialog, 'guide');
    assert.deepEqual(paused.stage, before.stage);
    await page.locator('#guide button').click();
    await page.waitForFunction(() => !bear.audio().paused && bear.audio().context === 'running');
    await settle(hall);
    await shot('resumed');
    async function mute(value) {
      await page.locator('#volume').click();
      assert.equal(await page.evaluate(() => bear.audio().muted), value);
      assert.equal(await page.locator('#volume').getAttribute('aria-pressed'), String(value));
    }
    for (const [width, height] of [[420, 790], [1370, 470], [960, 720]]) {
      await page.setViewportSize({width, height});
      await page.waitForFunction(([w, h]) => {
        const canvas = document.querySelector('#screen');
        return innerWidth === w && innerHeight === h && canvas.width === Math.round(w * devicePixelRatio) &&
          canvas.height === Math.round(h * devicePixelRatio);
      }, [width, height], {timeout: 5000});
      await mute(true);
      await shot(width + 'x' + height);
      await mute(false);
    }
    const button = page.locator('#fullscreen');
    if (!await button.isVisible()) step.fullscreen = 'unavailable';
    else {
      await button.click();
      await page.waitForFunction(() => !!document.fullscreenElement, null, {timeout: 5000});
      await mute(true);
      await shot('fullscreen');
      await mute(false);
      await button.click();
      await page.waitForFunction(() => !document.fullscreenElement, null, {timeout: 5000});
      await wait(450);
      await shot('windowed');
      step.fullscreen = 'entered and exited';
    }
    await settle(hall);
  }

  // Keep the hint, the two colour lessons and their verdicts playing. Match
  // the measured DirectSound resources, not just the preceding mouse clicks.
  async function cue(resource) {
    const handle = await page.waitForFunction(id =>
      bear.state.directSound?.active.find(s => s.resource === id), resource, {timeout: 11000});
    (step.cues ||= []).push(await handle.jsonValue());
    await handle.dispose();
  }
  async function mission() {
    await click(202, 317, 'SightChoiceScreen', 2150);
    for (let n = 0; n < 3; n++) await click(394, 66, n === 2 ? kitchen : 'SightChoiceScreen', 1950);
    await toolbar();
    await press(508, 429);
    await cue(3101116); // Tutter's camera hint, KI/KADHTU03.wav
    await shot('hint');
    await settle(kitchen);
    await move(320, 220);
    await wait(1000);
    await click(283, 357, kitchen, 2450);
    await click(555, 113, 'CameraScreen', 1250);
    await click(315, 285, kitchen, 1350);
    await click(274, 402, kitchen, 2300);
    await click(334, 183, kitchen, 2400);
    await shot('photo');
    await map(422, 267, 'LivingRoomScreen');
    const paint = 'ColorMixerScreen';
    await click(122, 317, paint, 1650);
    await click(541, 202, paint);
    for (const [x, y, color, verdict, label] of [
      [359, 151, 3100334, 3100335, 'wrong-purple'],
      [393, 263, 3100333, 3100336, 'right-green'],
    ]) {
      await click(254, 84, paint);
      await click(168, 261, paint);
      await click(x, y, paint);
      await press(168, 261);
      await cue(color);
      await cue(verdict);
      await shot(label);
      await page.waitForFunction(() => !bear.state.token, null, {timeout: 12000});
      await settle(paint, 2100);
    }
    await click(147, 250, 'LivingRoomScreen', 2650);
    await map(351, 137, 'AtticScreen');
    await click(453, 384, 'TrunkLightScreen', 1450);
    for (const x of [271, 271, 326, 326, 379, 379]) await click(x, 311, 'TrunkLightScreen', 730);
    await settle('TrunkLightScreen', 2700);
    await shot('trunk');
    await click(323, 168, 'SightCompletionScreen', 3300);
    for (const [x, y] of [[62,384],[104,137],[302,142],[542,145],[283,302],[311,134],[543,282],[310,42]]) {
      await click(x, y, '', 1100);
    }
    if ((await state()).scene === 'SightCompletionScreen') await click(350, 354, '', 1150);
    await settle(book, 2800);
    await shot('book');
    await click(35, 33, kitchen, 3400);
    await shot('before-bowl');
    step.pending = await saved(page);
    assert.deepEqual(step.pending.flags, [1, 2]);
    assert.deepEqual(step.pending.items, ['BlueBerries1']);
    assert.equal(step.pending.pendingBowl, 3);
    await click(390, 277, hall, 4200);
    await shot('reward');
    step.reward = await saved(page);
    checkGuest(step.reward);
  }

  async function playMaze() {
    await click(127, 171, kitchen, 1950);
    if (!sight) await click(283, 357, kitchen, 2450);
    await click(538, 390, 'MazeMasterScreen', 1250);
    await click(257, 386, maze, 1200);
    const start = await shot('maze');
    step.walk = [];
    const tile = s => [s.motion.column, s.motion.row];
    const route = sight ? steps : steps.slice(0, 2);
    for (const [n, [x, y, column, row]] of route.entries()) {
      // The pointer is a mouse. Unlike touch, one click starts a walk.
      const here = await settle(maze, 350);
      assert.deepEqual(tile(here), [column, row], 'Before click ' + n);
      await move(x, y);
      if (n === 1) {
        await wait(300);
        await shot('arrow');
      }
      await press(x, y);
      if (n + 1 === steps.length) break;
      const next = steps[n + 1].slice(2);
      let there;
      for (const end = Date.now() + 14000; Date.now() < end;) {
        there = await settle(maze, n < 2 ? 1450 : 360);
        if (there.motion.column === next[0] && there.motion.row === next[1]) break;
      }
      assert.deepEqual(tile(there), next, 'After click ' + n);
      step.walk.push(there.motion);
      if (!n) {
        assert.deepEqual(tile(there), tile(start));
        await shot('blocked');
      } else if (n === 1) {
        assert(there.motion.switches > start.motion.switches && there.frames > start.frames);
        const lit = await shot('light');
        assert(lit.motion.walk > start.motion.walk);
        assert.notEqual(lit.hash, start.hash);
      }
    }
    if (sight) {
      await settle('CheeseChamberScreen', 1000);
      await shot('cheese');
      for (let n = 0; n < 10 && (await state()).scene === 'CheeseChamberScreen'; n++) {
        await click(307, 317, '', 940);
      }
      await settle(maze, 900);
      const replay = await shot('replay');
      assert.deepEqual(tile(replay), [6, 29]); // Entrance to the second layout
    }
    await click(25, 22, 'MazeMasterScreen', 1000);
    await click(49, 236, kitchen, 1200);
    await map(344, 276, hall);
    await shot('return');
  }

  async function inspectReward() {
    await toolbar();
    await click(222, 424, hall, 1350);
    await shot('basket');
    await click(222, 424, hall);
    if (!sight) return;
    await toolbar();
    await click(126, 428, hall, 1150);
    await shot('shelf');
    await click(413, 255, book, 2450);
    await shot('restored-book');
    // Pressing Print on the original page opens the port's virtual preview.
    // Only press Back there. No system print call or physical device.
    await press(558, 55);
    await page.locator('#preview[open]').waitFor({timeout: 6000});
    step.paper = await page.evaluate(async () => {
      const c = document.querySelector('#paper');
      const data = c.getContext('2d').getImageData(0, 0, c.width, c.height).data;
      const digest = new Uint8Array(await crypto.subtle.digest('SHA-256', data));
      return {width: c.width, height: c.height, sha256: Array.from(digest, n => n.toString(16).padStart(2, '0')).join('')};
    });
    await shot('preview');
    assert.deepEqual([step.paper.width, step.paper.height], [2400, 3150]);
    // Page 1 of Mouse Hole Beautiful from the existing 25-page comparison.
    if(fr) assert.equal(step.paper.sha256,'8798fcdb9c90d2a364d403561e47c7ae7d9c0ab3846505e9b9c37e6401cc7006');
    else assert.equal(step.paper.sha256, 'cab5825b7ffe647fc5c59cc3ebdbdfddcd92828080411c19415d8392b4fb1054');
    await page.locator('#preview button').first().click();
    await settle(book);
    await click(35, 33, hall, 1600);
  }

  async function quit() {
    await toolbar();
    await click(43, 424, hall, 1250);
    await shot('confirm');
    await click(223, 128, 'QuitScreen', 1650);
    await shot('luna');
    if (!i && sight) {
      await click(78, 61, 'QuitScreen', 1400);
      step.song = await page.evaluate(() => bear.state.events.some(e => e.t === 'scene' && e.scene === 'LunaScreen'));
      assert(step.song, 'Luna song did not open');
      await shot('after-song');
    }
    step.media = await page.evaluate(() => ({audio: bear.audio(), output: window.outputMeter,
      frames: bear.metrics.frames, inputs: bear.metrics.inputs, dropped: bear.metrics.dropped}));
    const {audio, output} = step.media;
    assert.equal(audio.context, 'running');
    assert(audio.time > 0 && audio.samplePeak > 0 && audio.submits > 0 && !audio.muted);
    assert.equal(audio.stateErrors, 0);
    assert(output.peak > 0.001 && Object.keys(output.audible).length > 1, 'No sound at game output');
    assert(step.media.frames > 40 && step.media.inputs > 0 && !step.media.dropped);
    await press(84, 312);
    await settle('', 0, true);
    await shot('exit');
    assert.equal(await page.locator('#status').textContent(), fr?'Merci d’avoir joué !':'Thanks for playing!');
  }

  try {
    const response = await page.goto(site.href, {waitUntil: 'domcontentloaded', timeout: 90000});
    step.navigation = response?.status();
    assert(response?.ok() || i && step.navigation === 304, 'Navigation status ' + step.navigation);
    assert.equal(page.url(), site.href);
    step.userAgent = await page.evaluate(() => navigator.userAgent);
    step.browser = context.browser()?.version();
    step.version = await page.locator('meta[name=application-version]').getAttribute('content');
    assert(step.version);
    assert(await page.evaluate(() => crossOriginIsolated && typeof SharedArrayBuffer === 'function'));
    if(!i) await page.locator(fr?'#lang-fr':'#lang-en').click();
    assert.equal(await page.locator('html').getAttribute('lang'),fr?'fr':'en');
    await page.waitForFunction(() => window.bear?.state.ready || window.__crash, null, {timeout: 90000});
    assert(!(await state()).crash, 'Worker startup failed');
    await page.locator('#play.painted').waitFor();
    await shot('cover');
    if(fr) assert(step.requests['game/fr/worker.js']);
    await page.evaluate(meterOutput);
    step.before = await saved(page);
    if (i) {
      assert.equal(step.version, report.visits[0].version);
      assert.deepEqual(step.before, report.visits[0].after, 'Guest or settings changed across restart');
    } else assert.deepEqual(step.before, {keys: [], settings: null});
    await login();
    if (!i) {
      if (display) await controls();
      if (sight) await mission();
      await playMaze();
    } else {
      await inspectReward();
    }
    step.atHall = await saved(page);
    checkGuest(step.atHall);
    if(!i && sight) {
      const encoded=await page.evaluate(key=>localStorage.getItem(key),step.atHall.keys[0]);
      fs.writeFileSync(path.join(out,'Andy.sav'),Buffer.from(encoded,'base64'));
    }
    await quit();
    step.after = await saved(page);
    checkGuest(step.after);
    assert.equal(step.after.settings, i ? step.before.settings : step.atHall.settings);
    assert.deepEqual(errors, []);
  } catch (error) {
    step.failure = String(error);
    step.state = await state().catch(() => null);
    step.events = await page.evaluate(() => window.bear?.state.events.slice(-24)).catch(() => []);
    await shot('failure').catch(() => {});
    throw error;
  } finally { await context.close(); }
}

try {
  await visit(0);
  await visit(1);
  assert.deepEqual(report.errors, []);
  const [fresh, returning] = report.visits;
  report.summary = {engine, browser: fresh.browser, version: fresh.version, sight, display, fullscreen: fresh.fullscreen,
    maze: sight ? 'chamber and next layout' : 'blocked and switch', cues: fresh.cues?.map(c => c.resource),
    audioPeaks: report.visits.map(s => s.media.output.peak), saved: fresh.after.hash,
    restored: returning.before.hash, basket: returning.after.items, preview: returning.paper?.sha256};
  report.passed = true;
  console.log('PASS', JSON.stringify(report.summary));
} catch (error) {
  report.failure = error.stack;
  throw error;
} finally {
  fs.writeFileSync(path.join(out, 'report.json'), JSON.stringify(report, null, 2) + '\n');
}

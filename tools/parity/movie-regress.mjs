// Run node tools/parity/movie-regress.mjs after npm run build.
// A fresh player watches both logos, the sense song, Luna and the credits,
// interrupts both repeats, returns to the hall and exits. All files are read
// from the public build. Save and printer requests stay in memory.
import assert from 'node:assert/strict';
import { createHash } from 'node:crypto';
import { closeSync, openSync, readFileSync, readSync } from 'node:fs';
import { createGame } from '../../source/host/runtime.js';

// The full recovery audit in original-game-decompiled/archives/smacker.json
// records frame counts, timings and libsmacker PCM digests independently of
// the recompiled SMACKW32.DLL. Archive members list track 0 as mono 16-bit
// PCM at 22,050 Hz after decoding. Keep the references here so compact
// checkouts do not need a second decoder, movie files or the full audit.
const sampleRate = 22_050;
const bytesPerFrame = 2;
const references = new Map([
  [5000585, { block: 69, frames: 90, usPerFrame: 100000, pcmBytes: 396900,
    sha256: '164bc87e63f1a797b08c0308e788d0f4f803417ea4473f8c29ff5df73fc3df1a' }],
  [5000624, { block: 70, frames: 41, usPerFrame: 66660, pcmBytes: 120526,
    sha256: '979f4a33ea54f41557b03b814acede967082cb6bd2916bc965b736776d39726b' }],
  [5000448, { block: 44, frames: 1015, usPerFrame: 66660, pcmBytes: 2983762,
    sha256: 'bf161e408166f3cdf20b03d1fbf0aab8ba6a494f8e152db555be5968cf289ef5' }],
  [5000565, { block: 191, frames: 1088, usPerFrame: 66660, pcmBytes: 3198396,
    sha256: 'c4d79118157402e5f58d226e679076c8805bb2d666198b8bf90bc11fcaa8ce45' }],
  [5000564, { block: 68, frames: 53, usPerFrame: 1000000, pcmBytes: 2337300,
    sha256: '29c92127019878180391ebb88eb733bf9809c4dd58ce92c453487ae1c1f0a85d' }],
]);
const sha = b => createHash('sha256').update(b).digest('hex');
const read = f => readFileSync('public/game/' + f);
const handles = [];
const files = JSON.parse(read('files.json')).map(({ path, size, url }) => {
  const fd = openSync('public/' + url, 'r');
  handles.push(fd);
  return { path, size, reader: { read(p, n, b, o) { readSync(fd, b, o, n, p); } } };
});

const result = { scenes: [], movies: [], skips: [], alerts: [] };
let tick = 2000, deadline = 3000, lastSkip = 0, scene = '', cut, fast = true;
let player, actor, started = false;
const observations = new Map(), outputs = new Map();
const word = p => player.m.u32[p >>> 2];

// Only observe memory at existing trace points and display callbacks. The
// native SmackDoFrame increments the decoded count at +0x49c. A decode
// alone is insufficient if the decoder closes before the next presentation.
function sample(handle) {
  const pair = handle && word(handle + 0x58);
  const p = pair && word(pair + 4);
  if (!p) return;
  return { total: word(p + 12), index: word(p + 0x374),
    decoded: word(p + 0x49c), skipped: word(p + 0x4a0) };
}
function trace(pc, sp, ax, cx) {
  if (pc === 0x486710) {
    const id = word(cx + 4);
    actor = references.has(id) ? { id, scene, p: cx, start: tick, firstFinalPresent: null, finalPresents: 0 } : null;
    if (actor) result.movies.push(actor);
  } else if (pc === 0x49234e && actor && word(actor.p + 0x5c) === word(sp + 4)) {
    actor.close = tick;
    actor.last = sample(word(sp + 4));
    if (actor.firstFinalPresent !== null) actor.finalVisibleMs = tick - actor.firstFinalPresent;
    actor = null;
  }
}
function present() {
  if (!actor) return;
  const s = sample(word(actor.p + 0x5c));
  if (!s || s.decoded < s.total) return;
  if (actor.firstFinalPresent === null) {
    actor.firstFinalPresent = tick;
    actor.finalScreenSha256 = sha(screen.pixels);
  }
  actor.finalPresents++;
}
function audio(e) {
  if (e.archive !== 'cd' || !references.has(e.resource)) return;
  let d = outputs.get(e.output);
  if (!d) {
    d = { writes: [], submits: [], block: e.block, id: e.resource };
    outputs.set(e.output, d);
  }
  if (e.type === 'dsound-unlock') {
    for (const [at, n] of [[e.first, e.firstBytes], [e.second, e.secondBytes]]) {
      if (n) d.writes.push(Buffer.from(player.m.u8.subarray(at, at + n)));
    }
  } else if (e.type === 'dsound-play') {
    d.start = tick;
    d.format = e.format;
    const owner = actor?.id === e.resource ? actor : result.movies.findLast(x => x.id === e.resource);
    if (owner) observations.set(owner, d);
  } else if (e.type === 'dsound-submit') {
    d.submits.push(Buffer.from(e.pcm));
  } else if (e.type === 'dsound-stop' && d.start && !d.stop) {
    d.stop = tick;
  }
}
function summarize(d) {
  const ref = references.get(d.id);
  const bytes = Buffer.concat(d.submits), raw = Buffer.concat(d.writes);
  const expectedMs = ref.pcmBytes * 1000 / (sampleRate * bytesPerFrame);
  const elapsed = d.stop - d.start;
  const tailAt = Math.max(0, ref.pcmBytes - Math.round(ref.usPerFrame * sampleRate / 1e6) * bytesPerFrame);
  let peak = 0;
  for (let i = tailAt; i + 1 < Math.min(ref.pcmBytes, raw.length); i += 2) {
    peak = Math.max(peak, Math.abs(raw.readInt16LE(i)));
  }
  // The decoder can zero-pad the device ring. Hash only the authored samples.
  return { block: d.block, format: d.format, frames: ref.frames, frameMs: ref.usPerFrame / 1000,
    expectedMs, elapsed, lostMs: expectedMs - elapsed, expectedBytes: ref.pcmBytes,
    submittedBytes: bytes.length, unlockedBytes: raw.length, finalFramePeak: peak,
    expected: ref.sha256, submitted: sha(bytes.subarray(0, ref.pcmBytes)),
    unlocked: sha(raw.subarray(0, ref.pcmBytes)) };
}

// The route uses the input notation and virtual clock of tools/parity/player.mjs.
// Disable early skip gestures for the five natural runs. Measure interrupted
// repeats from the actual key gesture, excluding any preceding pointer hold.
const commands = [
  'key=Andy enter 350 93,348 425,343 582,240 2200 =EntryHallScreen',
  'm312,479 1100 46,423 1200 223,128 2300 =QuitScreen',
  'natural m82,69 3600 76,60 7500 74000 =QuitScreen m531,227 3100 537,222 4900 52000',
  'fast 529,225 2000 75,60 2100 323,345 2700 =EntryHallScreen',
  'm317,479 1100 43,424 1300 223,128 2300 m82,314 1500 84,312 4700',
].join(' ').split(/\s+/);
const queue = [];
function poll() {
  if (!started && scene !== 'SignInScreen') return;
  started = true;
  if (queue.length && tick >= deadline) {
    const [ev, n] = queue.shift();
    deadline = tick + n;
    return [ev];
  }
  if (!queue.length && cut && fast) {
    if (scene === 'SenseSongScreen') return;
    if (tick > lastSkip + 300) {
      if (actor && cut.kind?.startsWith('movie')) actor.skipRequest = tick;
      lastSkip = tick;
      deadline = Math.max(deadline, tick + 550);
      return [{ type: 'skip', source: 'key' }];
    }
    return;
  }
  while (!queue.length && tick >= deadline) {
    const cmd = commands.shift();
    if (!cmd) throw Error('Exhausted inputs without native exit in ' + scene);
    if (cmd[0] === '=') {
      assert.equal(scene, cmd.slice(1));
    } else if (cmd === 'fast' || cmd === 'natural') {
      fast = cmd === 'fast';
    } else if (/^\d+$/.test(cmd)) {
      deadline = tick + Number(cmd);
    } else if (cmd.startsWith('key=') || cmd === 'enter') {
      for (const c of (cmd === 'enter' ? '\r' : cmd.slice(4))) {
        const vk = c.toUpperCase().charCodeAt(0);
        queue.push([{ type: 'keydown', vk, ch: c.charCodeAt(0) }, 20], [{ type: 'keyup', vk }, 40]);
      }
    } else {
      const move = cmd.startsWith('m');
      const [x, y] = cmd.slice(+move).split(',').map(Number);
      queue.push([{ type: 'move', x, y }, move ? 70 : 110]);
      if (!move) queue.push([{ type: 'down', button: 0, x, y }, 50], [{ type: 'up', button: 0, x, y }, 650]);
    }
  }
  if (queue.length && tick >= deadline) return poll();
}
const no = () => {};
function advance(n) {
  tick += n;
  if (tick > 400000) throw Error('Virtual time limit in ' + scene);
}
const screen = { width: 640, height: 480, pixels: new Uint8Array(640 * 480), palette: new Uint32Array(256),
  markDirty: no, present, paletteChanged: no };
const platform = {
  log: no, nowMs: () => tick, wallClockMs: () => 1700000000000 + tick, sleep: advance,
  waitForInput: advance, idle: () => advance(4), wake: no, screen,
  input: { poll }, audio: { open: no, submit: no, close: no, reset: no, setVolume: no },
  settings: new Map(), saveSettings: no, persistFile: no, beep: no, showHelp: no, cursorChanged: no,
  canPrint: () => true, printPage: no,
  text: { metrics: () => ({ height: 18, ascent: 14, descent: 4, average: 9, max: 14 }),
    width: (f, s) => s.length * 9, raster: (f, s) => ({ w: s.length * 9, h: 18, alpha: new Uint8Array(512 * 48) }) },
  messageBox(...args) { result.alerts.push({ tick, scene, args }); return 1; },
  cutsceneChanged(c) { cut = c; },
  cutsceneResult(r) { result.skips.push({ tick, scene, ...r }); },
  sceneChanged(s) {
    scene = s;
    result.scenes.push({ tick, scene });
    deadline = Math.max(deadline, tick + 1200);
  },
};

const wasm = read('bear.wasm');
result.wasm = sha(wasm);
try {
  player = await createGame({ wasm, codeMap: read('bear.codemap.bin'), meta: JSON.parse(read('bear.meta.json')),
    files, platform, options: { trace } });
  player.host.onAudioEvent = audio;
  result.exit = player.run();
} finally {
  for (const fd of handles) closeSync(fd);
  for (const [owner, d] of observations) owner.pcm = summarize(d);
  result.end = { tick, scene, directSound: player?.host.directSound.snapshot() };
  console.log(JSON.stringify(result, null, 2));
}

assert.deepEqual(result.alerts, []);
assert.equal(result.exit, 0);
for (const [id, ref] of references) {
  const [movie, repeat] = result.movies.filter(m => m.id === id);
  assert.ok(movie?.pcm, 'No natural run for ' + id);
  const pcm = movie.pcm;
  assert.equal(pcm.block, ref.block);
  assert.equal(pcm.format.rate, sampleRate);
  assert.equal(pcm.format.align, bytesPerFrame);
  assert.equal(pcm.format.channels, 1);
  assert.equal(pcm.format.bits, 16);
  assert.equal(movie.last.total, ref.frames);
  assert.equal(movie.last.decoded, ref.frames);
  assert.equal(movie.last.skipped, 0);
  assert.ok(movie.finalPresents > 0, 'No final presentation for ' + id);
  assert.ok(Math.abs(movie.finalVisibleMs - pcm.frameMs) < 25, 'Final frame duration for ' + id);
  assert.ok(Math.abs(pcm.lostMs) < 25, 'PCM duration for ' + id);
  assert.equal(pcm.unlocked, ref.sha256);
  assert.equal(pcm.submitted, ref.sha256);
  if (id === 5000564 || id === 5000565) {
    assert.ok(repeat?.skipRequest, 'No skip attempt for ' + id);
    assert.equal(repeat.close, repeat.skipRequest, 'Skip delay for ' + id);
    assert.equal(result.skips.filter(x => x.tick === repeat.close && x.item.startsWith('movie')).length, 1);
    assert.ok(repeat.last.decoded < ref.frames);
  }
}

// Run node tools/parity/wav-regress.mjs after npm run build.
// Add --stalls to emulate delayed worker polling while resizing the maze.
// Add --startup-stalls to include the nonrepeating sign-in music.
// The hall, kitchen and maze music must each include the whole WAV data
// chunk before repeating. The program and archives come from public/game/.
// Use only the original program's input path and a disposable in-memory guest.
import assert from 'node:assert/strict';
import { createHash } from 'node:crypto';
import { closeSync, openSync, readFileSync, readSync } from 'node:fs';
import { createGame } from '../../source/host/runtime.js';

// The full independent archive extraction records these data chunk lengths
// and whole-member SHA-256 values in original-game-decompiled/archives/members.json.
// All three files have the same canonical PCM header except for the two sizes.
// A 360 ms scheduling gap early in each birthday button sound. The
// non-looping clip fits entirely inside the native ring.
const short = process.argv.includes('--short-stalls');
const birthday = new Map();
// Simulate a suspended VM that cannot refill even the extended queue.
const starved = process.argv.includes('--starved');
const startup = starved || process.argv.includes('--startup-stalls');
const references = new Map([
  ...(startup ? [[1000233, { block: 46, dataBytes: 485238, cycles: 1,
    sha256: '73e4eb0ab5945d88cd3eebeece0c34bad2f929928b00b57f346bccd0ef68c12d' }]] : []),
  [1000139, { block: 150, dataBytes: 1409202, cycles: 1,
    sha256: '589f5b68f193a74647037e35420dd8e559a05c7c96383f98cb8ed8861ecb7c4b' }],
  [1000140, { block: 151, dataBytes: 452608, cycles: 2,
    sha256: 'da318c17496557f52c0c4d5577baed114d011470664a85d8f5354bbe4c80223c' }],
  [1000147, { block: 102, dataBytes: 1924416, cycles: 2,
    sha256: 'bfdf7a29a53e23b73a4ef643b67b2ebb3d4fd2086aa6ce2f61bf866173fbee51' }],
]);
function wavHeader(dataBytes) {
  const b = Buffer.alloc(44);
  b.write('RIFF', 0);
  b.writeUInt32LE(dataBytes + 36, 4);
  b.write('WAVEfmt ', 8);
  b.writeUInt32LE(16, 16);
  b.writeUInt16LE(1, 20); // PCM
  b.writeUInt16LE(1, 22); // mono
  b.writeUInt32LE(22050, 24);
  b.writeUInt32LE(44100, 28);
  b.writeUInt16LE(2, 32);
  b.writeUInt16LE(16, 34);
  b.write('data', 36);
  b.writeUInt32LE(dataBytes, 40);
  return b;
}

const read = f => readFileSync('public/game/' + f);
const handles = [];
const files = JSON.parse(read('files.json')).map(({ path, size, url }) => {
  const fd = openSync('public/' + url, 'r');
  handles.push(fd);
  return { path, size, reader: { read(p, n, b, o) { readSync(fd, b, o, n, p); } } };
});
const result = { scenes: [], tracks: [], alerts: [], stalls: [] };
const streams = new Map();
function audio(e) {
  if (short && e.resource===1000156 && e.archive==='sfx') {
    if (e.type==='dsound-play') {
      assert.equal(e.dataBytes,25856);
      birthday.set(e.output,[]);
      stalls.push([tick+80,360]);
    }
    if (e.type==='dsound-submit') birthday.get(e.output).push(Buffer.from(e.pcm));
  }
  if (e.archive !== 'sfx' || !references.has(e.resource)) return;
  if (e.type === 'dsound-play') {
    assert.equal(e.repeat, e.resource !== 1000233);
    streams.set(e.output, { id: e.resource, block: e.block, format: e.format,
      dataBytes: e.dataBytes, start: tick, chunks: [] });
  } else if (e.type === 'dsound-submit') {
    streams.get(e.output).chunks.push(Buffer.from(e.pcm));
  }
}
function summarize({ chunks, ...track }) {
  const ref = references.get(track.id);
  const bytes = Buffer.concat(chunks);
  const first = bytes.subarray(0, ref.dataBytes);
  // A truncated end changes the first digest even if that truncation repeats
  // consistently. Compare all remaining full and partial cycles as well.
  const digest = createHash('sha256').update(wavHeader(ref.dataBytes)).update(first).digest('hex');
  let matches = true;
  for (let at = ref.dataBytes; at < bytes.length; at += ref.dataBytes) {
    const part = bytes.subarray(at, at + ref.dataBytes);
    if (!part.equals(first.subarray(0, part.length))) matches = false;
  }
  return { ...track, expectedBytes: ref.dataBytes, expected: ref.sha256, firstWav: digest,
    bytes: bytes.length, cycles: Math.floor(bytes.length / ref.dataBytes),
    prefixBytes: bytes.length % ref.dataBytes, matches };
}

// Same sequence as the full-audit sound route. Give each room time to
// repeat its music and end during the third pass through the maze loop.
const done = Symbol('end of music observation');
const queue = [], stalls = [];
const delayed = process.argv.includes('--stalls');
let tick = 2000, stop = 300000, lastSkip = 0, scene = '', item = '', player;
function advance(ms) {
  tick += ms;
  if (stalls.length && tick >= stalls[0][0]) {
    const [, duration] = stalls.shift();
    result.stalls.push({scene, tick, duration});
    tick += duration;
  }
  if (tick >= stop) throw done;
}
function plan(name) {
  scene = name;
  result.scenes.push({ scene, tick });
  let at = tick + 1200;
  queue.length = 0;
  function key(ch) {
    const vk = ch.toUpperCase().charCodeAt(0);
    queue.push([at, { type: 'keydown', vk, ch: ch.charCodeAt(0) }], [at + 20, { type: 'keyup', vk }]);
    at += 60;
  }
  function click(x, y) {
    queue.push([at, { type: 'move', x, y }], [at + 110, { type: 'down', button: 0, x, y }],
      [at + 160, { type: 'up', button: 0, x, y }]);
    at += 650;
  }
  if (scene === 'SignInScreen') {
    if (startup) {
      // Listen to the complete sign-in WAV before entering the name.
      // Delay polling while the guest is idle, with no keyboard events due.
      at += 12000;
      stalls.push([tick + 1500, starved ? 810 : 375], [tick + 6000, 355]);
    }
    for (const ch of 'Test\r') key(ch);
    at += 300;
    click(93, 348);
    click(425, 343);
    click(582, 240);
  } else if (scene === 'FrontScreen') {
    click(321, 356);
  } else if (scene === 'EntryHallScreen') {
    at += 35000;
    click(127, 171);
  } else if (scene === 'KitchenScreen') {
    at += 22000;
    click(538, 390);
  } else if (scene === 'MazeMasterScreen') {
    click(257, 386);
  } else if (scene === 'MouseMazeScreen') {
    stop = tick + 93000;
    // The device clock keeps advancing during a worker scheduling gap.
    // Exercise two gaps and another near the end of the first WAV cycle.
    if (delayed) stalls.push([tick + 4500, 392], [tick + 9200, 352], [tick + 42000, 400]);
  }
}
function poll() {
  if (item && tick - lastSkip > 500 && scene !== 'SenseSongScreen') {
    lastSkip = tick;
    return [{ type: 'skip', source: 'key' }];
  }
  if (!item && queue.length && tick >= queue[0][0]) return [queue.shift()[1]];
}
const no = () => {};
const platform = {
  log: no, nowMs: () => tick, wallClockMs: () => 1700000000000 + tick, sleep: advance,
  waitForInput: advance, idle: () => advance(4), wake: no,
  screen: { width: 640, height: 480, pixels: new Uint8Array(640 * 480), palette: new Uint32Array(256),
    markDirty: no, present: no, paletteChanged: no },
  input: { poll }, audio: { open: no, submit: no, close: no, reset: no, setVolume: no },
  settings: new Map(), saveSettings: no, persistFile: no, beep: no, showHelp: no, cursorChanged: no,
  canPrint: () => true, printPage: no,
  text: { metrics: () => ({ height: 18, ascent: 14, descent: 4, average: 9, max: 14 }),
    width: (f, s) => s.length * 9, raster: (f, s) => ({ w: s.length * 9, h: 18, alpha: new Uint8Array(512 * 48) }) },
  messageBox(...args) { result.alerts.push({ tick, scene, args }); return 1; },
  cutsceneChanged(c) { item = c?.kind || ''; },
  sceneChanged: plan,
};
const wasm = read('bear.wasm');
result.wasm = createHash('sha256').update(wasm).digest('hex');
try {
  player = await createGame({ wasm, codeMap: read('bear.codemap.bin'), meta: JSON.parse(read('bear.meta.json')),
    files, platform });
  player.host.onAudioEvent = audio;
  player.run();
} catch (e) {
  if (e !== done) throw e;
} finally {
  for (const fd of handles) closeSync(fd);
  result.tracks = [...streams.values()].map(summarize);
  result.end = { tick, scene, directSound: player?.host.directSound.snapshot() };
  console.log(JSON.stringify(result, null, 2));
}
assert.deepEqual(result.alerts, []);
assert.equal(scene, 'MouseMazeScreen');
assert.equal(result.stalls.length, (delayed ? 3 : 0) + (startup ? 2 : 0) + (short ? 2 : 0));
if (short) {
  assert.equal(birthday.size,2);
  for (const pcm of birthday.values()) {
    const data=Buffer.concat(pcm);
    assert.equal(data.length,25856);
    assert.equal(createHash('sha256').update(wavHeader(data.length)).update(data).digest('hex'),
      '491fd38720c15fee3ff9412fa3f5d1b1914eaf61ee59d23a7fee33163e9555ba');
  }
}
assert.equal(result.end.directSound.lateFrames, 0);
assert.equal(result.end.directSound.late, 0);
assert.equal(result.end.directSound.starved,starved?1:0);
if (starved) {
  assert(result.end.directSound.starvedMs>150);
  assert.equal(result.end.directSound.lastStarvation.resource,1000233);
}
assert.deepEqual(result.tracks.map(t => t.id), [...references.keys()]);
for (const track of result.tracks) {
  const ref = references.get(track.id);
  assert.equal(track.block, ref.block);
  assert.equal(track.dataBytes, ref.dataBytes);
  assert.deepEqual(track.format, { tag: 1, channels: 1, rate: 22050, align: 2, bits: 16 });
  assert.equal(track.firstWav, ref.sha256);
  if (track.id === 1000233) assert.equal(track.bytes, ref.dataBytes);
  else assert.ok(track.cycles >= ref.cycles && track.prefixBytes > 0);
  assert.ok(track.matches, 'Broken loop boundary in ' + track.id);
}

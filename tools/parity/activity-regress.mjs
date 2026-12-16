// Run from the repository root after npm run build. Each route starts a fresh
// guest in the virtual-clock player. Only normal player inputs drive BEAR.
import assert from 'node:assert/strict';
import { spawnSync } from 'node:child_process';
import { mkdirSync, mkdtempSync, readFileSync, writeFileSync } from 'node:fs';
import { inflateSync } from 'node:zlib';

mkdirSync('work/parity', { recursive: true });
const out = mkdtempSync('work/parity/activities-');
const { GUEST, HOLD, ANSWER, LOG, ...env } = process.env;

function play(name, input, destination) {
  const dir = out + '/' + name;
  const run = spawnSync(process.execPath, ['tools/parity/player.mjs', dir], {
    input, env, encoding: 'utf8',
  });
  if (run.error) throw run.error;
  assert.equal(run.status, 0, dir + '\n' + run.stdout.slice(-600) + run.stderr);
  const result = JSON.parse(readFileSync(dir + '/result.json'));
  assert.deepEqual(result.alerts, [], dir);
  assert.equal(result.final.scene, destination, dir);
  const shots = new Map(result.shots.map(s => [s.label, s.tick]));
  const between = (from, to) => result.audio.filter(e =>
    e.tick >= shots.get(from) && e.tick < shots.get(to));
  return { dir, result, between };
}

// player.mjs writes one unfiltered RGB IDAT at the original 640 × 480 size.
function pixels(dir, label) {
  const png = readFileSync(dir + '/' + label + '.png');
  assert.equal(png.toString('ascii', 37, 41), 'IDAT');
  const data = inflateSync(png.subarray(41, 41 + png.readUInt32BE(33)));
  assert.equal(data.length, 1921 * 480);
  return (x, y, w, h) => {
    const rows = [];
    for (let j = y; j < y + h; j++) {
      const row = 1921 * j;
      assert.equal(data[row], 0);
      rows.push(data.subarray(row + 1 + x * 3, row + 1 + (x + w) * 3));
    }
    return Buffer.concat(rows);
  };
}

function lamps(dir, label) {
  const area = pixels(dir, label);
  const brightness = (x, y) => area(x - 4, y - 4, 9, 9).reduce((a, b) => a + b, 0);
  return { red: brightness(385, 297), green: brightness(368, 353) };
}

// Build siren, telephone and vacuum cleaner. Let the performances play long
// enough to include the reply. Printing uses only the player's memory sink.
const show = n => `natural 354,287 @show${n} 19000 fast 2200 @stop${n}`;
const toys = play('toys', [
  'login m330,479 1450 314,423 1400 406,207 1500 156,394 2200 =SoundMonsterScreen @intro',
  '110,89 2300 110,343 2300', ...Array(5).fill('110,214 2300'), '@ready',
  ...[1, 2, 3, 4, 5].map(show), '465,357 2300 @print', show(6),
  '26,19 2100 =BedroomScreen @back 156,394 2200 =SoundMonsterScreen @reopen',
  '26,19 2200 =BedroomScreen @done quit',
].join('\n'), 'BedroomScreen');

const shows = [];
for (let n = 1; n <= 6; n++) {
  const start = n === 1 ? 'ready' : n === 6 ? 'print' : 'stop' + (n - 1);
  const events = toys.between(start, 'stop' + n);
  const plays = events.filter(e => e.type === 'dsound-play').map(e => e.resource);
  const during = lamps(toys.dir, 'show' + n);
  const after = lamps(toys.dir, 'stop' + n);
  assert.ok(during.green > during.red && after.red > after.green, 'switch lamps ' + n);
  assert.ok(plays.includes(5000605), 'telephone animation ' + n);
  const imitation = plays.indexOf(3100752);
  if (imitation >= 0) {
    assert.equal(plays[imitation + 1], 3100785, 'Bear answers Treelo about the telephone');
    assert.ok(events.some(e => e.type === 'dsound-end' && e.resource === 3100785),
      'telephone reply plays to its end');
  }
  shows.push({ n, plays, during, after });
}
assert.ok(shows.some(s => s.plays.includes(3100752)), 'telephone dialogue never selected');
assert.deepEqual(toys.result.print.map(p => p.scene), ['SoundMonsterScreen']);
// Above the paw cursor, the upper part of the telephone survives reentry.
const torso = label => pixels(toys.dir, label)(60, 156, 125, 35);
assert.ok(!torso('intro').equals(torso('ready')), 'torso changed');
assert.ok(torso('ready').equals(torso('reopen')), 'torso preserved on return');

// The third and fifth searches in this input sequence target cells 12 and 3.
// Both approach cell zero, from different sides. Check the right-way effect
// on entry, the wrong-way effect on Back, and the spoken guidance on replay.
const turn = { F: '321,120 2550', R: '585,221 2550', L: '48,220 2550', B: '321,464 2550' };
const walk = letters => [...letters].map(c => turn[c]).join(' ');
const collect = '321,230 5100';
const nose = play('nose', [
  'login 127,171 311,142 1800 264,174 2200 =FollowNoseScreen @intro',
  walk('FF'), collect, walk('FFFRF'), collect,
  '@before1', turn.L, '@into1', turn.B, '@backFrom1', turn.L, '@into1Again',
  walk('RFF'), collect, walk('FFRF'), collect,
  walk('FL'), '@before29', turn.L, '@into29', turn.L, '@from29', walk('FF'), collect,
  '39,35 1800 =OtterPondScreen @back quit',
].join('\n'), 'OtterPondScreen');

const clues = {};
const closer = 1000218, further = 1000085;
for (const [from, to, effect] of [
  ['before1', 'into1', closer], ['into1', 'backFrom1', further],
  ['backFrom1', 'into1Again', closer], ['before29', 'into29', closer],
  ['into29', 'from29', closer],
]) {
  const ids = nose.between(from, to).filter(e => e.type === 'dsound-play').map(e => e.resource);
  assert.equal(ids[0], effect === closer ? 3101108 : 3101111, to + ' direction');
  assert.deepEqual(ids.filter(id => id === closer || id === further), [effect], to);
  // The first step of a new search introduces the target instead of a distance line.
  if (to !== 'into1') {
    const first = effect === closer ? 3100607 : 3100610;
    const last = effect === closer ? 3100609 : 3100617;
    assert.ok(ids.some(id => id >= first && id <= last), to + ' guidance');
  }
  clues[to] = ids;
}
const collections = nose.result.audio.filter(e =>
  e.type === 'dsound-play' && e.resource === 3100618).length;
assert.equal(collections, 5, 'five successful searches and replays');
assert.equal(toys.result.wasm, nose.result.wasm);
// The original door requested a missing dissolve, then cut straight to
// the hall. Check the actual graphics through two steps of the exit fade.
const door = play('door', [
  'login m317,479 1000 43,424 1800 223,128 2300 =QuitScreen @menu',
  'natural hold=10 323,345 @first 125 @second 2000 @return quit',
].join('\n'), 'EntryHallScreen');
assert.equal(door.result.wasm, nose.result.wasm);
const fade = door.result.shots.map(({ scene, label, tick, palette }) => ({
  scene, label, tick, palette,
  light: pixels(door.dir, label)(0, 0, 640, 480).reduce((sum, value) => sum + value, 0),
}));
assert.deepEqual(fade.map(s => s.scene), ['QuitScreen','QuitScreen','QuitScreen','EntryHallScreen']);
assert.ok(fade[0].light > fade[1].light && fade[1].light > fade[2].light);
assert.notEqual(fade[1].palette, fade[2].palette);
assert.ok(fade[3].light > fade[2].light);
const report = { out, wasm: nose.result.wasm, shows, clues, collections, fade };
writeFileSync(out + '/summary.json', JSON.stringify(report, null, 2) + '\n');
console.log(JSON.stringify(report));

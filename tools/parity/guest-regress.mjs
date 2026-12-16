// Run from the repository root after npm run build with
// node tools/parity/guest-regress.mjs. Only generated test guests are used.
import assert from 'node:assert/strict';
import { decode } from './decode-guest.mjs';
import { spawn } from 'node:child_process';
import { once } from 'node:events';
import { mkdirSync, mkdtempSync, readFileSync, writeFileSync } from 'node:fs';
import { createInterface } from 'node:readline';

mkdirSync('work/parity', { recursive: true });
const out = mkdtempSync('work/parity/guest-regress-');
const { GUEST, HOLD, ANSWER, LOG, ...env } = process.env;
console.log(out);

// The player's ! command reports state and waits synchronously for input.
// Read the save while paused, then let that same process finish the pickup.
async function play(tag, input, { guest, continuation } = {}) {
  const dir = out + '/' + tag;
  const options = { env: { ...env }, stdio: ['pipe', 'pipe', 'inherit'] };
  if (guest) {
    const folder = dir + '/input';
    mkdirSync(folder, { recursive: true });
    options.env.GUEST = folder + '/Andy.sav';
    writeFileSync(options.env.GUEST, guest);
  }
  const proc = spawn(process.execPath, ['tools/parity/player.mjs', dir], options);
  const closed = once(proc, 'close');
  const lines = createInterface({ input: proc.stdout });
  if (continuation) proc.stdin.write(input + ' !\n');
  else proc.stdin.end(input + '\n');

  let pending;
  try {
    for await (const line of lines) {
      if (!line.startsWith('STATE ')) continue;
      assert.ok(continuation && !pending);
      assert.equal(JSON.parse(line.slice(6)).scene, 'KitchenScreen');
      pending = readFileSync(dir + '/Andy.sav');
      writeFileSync(dir + '/before-bowl.sav', pending);
      proc.stdin.end(continuation + '\n');
    }
  } finally {
    if (!proc.stdin.writableEnded) proc.stdin.end();
  }
  assert.equal((await closed)[0], 0, tag);
  const report = JSON.parse(readFileSync(dir + '/result.json', 'utf8'));
  assert.deepEqual(report.alerts, [], tag);
  assert.ok(report.writes.length > 0, tag + ' never saved');
  const bytes = readFileSync(dir + '/Andy.sav');
  return { report, bytes, saved: decode(bytes), pending };
}

const start = '105,182 1200 584,240 3200 @resumed =EntryHallScreen';
const pickup = '390,277 4400 @bowl =EntryHallScreen';
const sight = await play('sight', `
login =EntryHallScreen 202,317 1800 @choices
394,66 1900 @pic 394,66 1900 @lamp 394,66 2600 @selected
555,113 1100 315,285 1300 274,402 2200 @photo 334,183 2300 @developed
m314,479 1100 313,427 1500 422,267 1650 122,317 1600 =ColorMixerScreen 541,202
254,84 168,261 359,151 natural 168,261 1800 @purple 8000 fast 650
360,147 168,261 390,271 natural 168,261 1800 @orange 8000 fast 650
254,84 168,261 393,263 natural 168,261 1800 @green 8000 fast 650
147,250 2800 @color m314,479 1100 313,427 1500 351,137 1650 453,384 1300 @trunk
271,311 271,311 326,311 326,311 379,310 379,310 2700 @unlock 323,168 3600 @fixture
62,384 104,137 302,142 542,145 1700 283,302 311,134 1700 543,282 310,42 350,354 3300
@decorated =StoryBookScreen 35,33 3400 @sight-reward`, { continuation: pickup });

// Original PCM durations in milliseconds for the three lessons, wrong/right
// responses and the animation between retries. Require natural end events.
const durations = new Map([
  [3100332, 2926], [3100333, 2926], [3100334, 2833],
  [3100335, 4505], [3100336, 3669], [1000226, 473],
]);
const cues = [];
for (const { scene, type, resource, tick } of sight.report.audio) {
  if (scene !== 'ColorMixerScreen' || !durations.has(resource)) continue;
  const last = cues.at(-1);
  if (type === 'dsound-play') {
    assert.ok(!last || tick >= last.end, 'Overlapping color cues');
    cues.push({ resource, start: tick });
  } else if (type === 'dsound-end') {
    assert.equal(last?.resource, resource);
    last.end = tick;
    last.ms = tick - last.start;
    assert.ok(Math.abs(last.ms - durations.get(resource)) < 25, 'Cut short ' + resource);
  }
}
assert.deepEqual(cues.map(c => c.resource),
  [3100334, 3100335, 1000226, 3100332, 3100335, 1000226, 3100333, 3100336]);
assert.ok(cues.every(c => c.end));

const flags = save => save.flags.map(group => group[4]);
const pending = decode(sight.pending);
assert.deepEqual(flags(pending), [1, 2]);
assert.deepEqual(pending.missions[4], { wanted: [], found: ['CheesePic', 'Green', 'DiscoBall'] });
assert.equal(pending.scenes[7][3], 3);
assert.deepEqual(pending.items, []);

// A retail guest between the book and the bowl had the first flag set too soon.
const oldSight = Buffer.from(sight.pending);
oldSight.writeUInt32LE(2, pending.sightOffset);
assert.deepEqual(flags(decode(oldSight)), [2, 2]);
const resume = start + ' 202,317 4000 @friend =KitchenScreen';
const current = await play('pending', resume, { guest: sight.pending, continuation: pickup });
const legacy = await play('legacy-sight', resume, { guest: oldSight, continuation: pickup });
for (const run of [sight, current, legacy]) {
  const before = decode(run.pending);
  assert.deepEqual(flags(before), [1, 2]);
  assert.deepEqual(before.items, []);
  assert.deepEqual(run.saved.items, ['MixingBowl']);
  assert.deepEqual(flags(run.saved), [2, 2]);
  assert.equal(run.saved.scenes[7][3], 0);
  assert.deepEqual(run.saved.missions, pending.missions);
  assert.deepEqual(run.saved.profile, pending.profile);
}

// The third blue bunch stays clickable for Bear's reminder. It must not
// add a hidden placeholder even after several attempts and a room change.
const map = 'm314,479 1100 313,427 1500 ';
const berries = await play('berries', `
login =EntryHallScreen ${map}261,267 1700 =KitchenScreen
283,357 2400 @blue1 ${map}117,213 1800 =OtterPondScreen
80,449 2400 @blue2 ${map}270,207 1800 =BathroomScreen @bath
42,118 3200 @third 42,118 3200 42,118 3200 42,118 3200 @again
${map}344,276 1900 @home =EntryHallScreen`);
const warnings = berries.report.audio.filter(e => e.scene === 'BathroomScreen' &&
  e.type === 'dsound-play' && e.resource === 3100462).map(e => e.tick);
assert.equal(warnings.length, 4);
const { items, basketOffset, basketEnd } = berries.saved;
assert.deepEqual(items, ['BlueBerries1', 'BlueBerries2']);

// Recreate the legacy append bug on a disposable copy. Keep the following
// profile words and any stale bytes untouched.
const oldBasket = Buffer.concat([berries.bytes.subarray(0, basketEnd),
  Buffer.from('\x04\x00\x00\x00NONE'.repeat(4), 'latin1'), berries.bytes.subarray(basketEnd)]);
oldBasket.writeUInt32LE(items.length + 4, basketOffset);
assert.deepEqual(decode(oldBasket).items, [...items, 'NONE', 'NONE', 'NONE', 'NONE']);
const reload = start + ' m312,479 1100 222,424 1000 @basket 222,424 1000 ' +
  map + '261,267 1600 @again =KitchenScreen';
const clean = await play('berries-reload', reload, { guest: berries.bytes });
const recovered = await play('legacy-berries', reload, { guest: oldBasket });
for (const run of [clean, recovered]) {
  assert.deepEqual(run.saved.items, items);
  assert.deepEqual(run.saved.profile, berries.saved.profile);
  assert.deepEqual(run.saved.flags, berries.saved.flags);
  assert.deepEqual(run.saved.missions, berries.saved.missions);
}
assert.deepEqual(recovered.saved.scenes, clean.saved.scenes);

const summary = { out, wasm: sight.report.wasm, cues, warnings,
  bowl: [sight, current, legacy].map(run => ({
    before: flags(decode(run.pending)), after: flags(run.saved), items: run.saved.items,
  })), berries: { fresh: items, reload: clean.saved.items, recovered: recovered.saved.items } };
writeFileSync(out + '/summary.json', JSON.stringify(summary, null, 2) + '\n');
console.log(JSON.stringify(summary));

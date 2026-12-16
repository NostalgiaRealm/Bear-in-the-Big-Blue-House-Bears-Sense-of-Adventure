// Run from the repository root after npm run build. This test never loads a real save.
import assert from 'node:assert/strict';
import { mkdirSync, mkdtempSync, readFileSync } from 'node:fs';
import { spawnSync } from 'node:child_process';
mkdirSync('work/parity', { recursive: true });
const out = mkdtempSync('work/parity/progression-');
const { GUEST, HOLD, ANSWER, LOG, ...env } = process.env;
const play = spawnSync(process.execPath, ['tools/parity/player.mjs', out], {
  env, input: readFileSync('tools/parity/normal.txt'), encoding: 'utf8',
});
if (play.error) throw play.error;
assert.equal(play.status, 0, play.stdout.slice(-600) + play.stderr);
const result = JSON.parse(readFileSync(out + '/result.json'));
assert.equal(result.exit, 0, 'Expected a normal exit through Luna');
assert.deepEqual(result.alerts, []);
const shots = new Map(result.shots.map(s => [s.label, s]));
const milestones = {
  hall: 'EntryHallScreen', 'taste-reward': 'KitchenScreen',
  'touch-reward': 'LivingRoomScreen', 'sight-reward': 'KitchenScreen',
  'hearing-reward': 'BedroomScreen', baked: 'StoryBookScreen',
  dough:'EntryHallScreen', cutter:'EntryHallScreen', bowl:'EntryHallScreen', pin:'EntryHallScreen',
  bite1:'OtterPondBasketScreen', bite2:'OtterPondBasketScreen', bite3:'OtterPondScreen',
  door:'EntryHallScreen', picnic: 'OtterPondBasketScreen', 'after-song': 'QuitScreen',
  'after-credits': 'QuitScreen', 'earned-book': 'StoryBookScreen',
  'return-Andy': 'EntryHallScreen', exit: 'QuitScreen',
};
for (const [label, scene] of Object.entries(milestones)) {
  assert.equal(shots.get(label)?.scene, scene, label);
}
// The third click must finish its crunch before leaving the picnic. Check
// the actor sound directly because a completed mission alone missed this.
const bites=result.audio.filter(e=>e.scene==='OtterPondBasketScreen'&&e.resource===1000011);
const starts=bites.filter(e=>e.type==='dsound-play');
const ends=bites.filter(e=>e.type==='dsound-end');
assert.equal(starts.length,3);
assert.equal(ends.length,3);
for(const [i,start] of starts.entries()){
  assert.ok(ends[i].tick-start.tick>=530&&ends[i].tick-start.tick<560);
}
assert.ok(result.audio.some(e=>e.type==='dsound-play'&&e.resource===1000159&&
  e.block===40&&e.scene==='EntryHallScreen'),'Treelo entrance effect');
const loops = result.shots.filter(s => /^(loop|signin)\d+$/.test(s.label));
assert.equal(loops.length, 12);
for (const s of loops) {
  assert.equal(s.scene, 'EntryHallScreen');
  assert.equal(s.handles, loops[0].handles, s.label);
  assert.equal(s.bytesInUse, loops[0].bytesInUse, s.label);
  assert.ok(!s.kinds.includes('find'), 'Guest enumeration left an open search');
}
const samples = [...result.scenes, ...result.shots, result.final];
const minFree = Math.min(...samples.map(s => s.freeBytes));
assert.ok(minFree > 0);
console.log(JSON.stringify({ out, wasm: result.wasm, exit: result.exit,
  scenes: result.scenes.length, actions: result.actions.length, frames: result.shots.length,
  returns: loops.length, liveAtReturn: loops[0].bytesInUse, handlesAtReturn: loops[0].handles,
  minSampledFree: minFree, peak: Math.max(...samples.map(s => s.peakBytes)),
}));

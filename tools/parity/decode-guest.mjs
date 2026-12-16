import assert from 'node:assert/strict';

// BEAR 004046f0 writes counted strings and arrays. After the last three
// words an older, longer file may still have bytes outside the record.
export function decode(data, name = 'Andy.sav') {
  let pos = 0xd1e;
  function word() {
    const n = data.readUInt32LE(pos);
    pos += 4;
    return n;
  }
  function string() {
    const size = word();
    assert.ok(size <= 256 && pos + size <= data.length);
    pos += size;
    return data.toString('latin1', pos - size, pos);
  }
  function list(read, count = word()) {
    assert.ok(count <= 2048);
    return Array.from({ length: count }, read);
  }
  assert.equal(string(), name);
  assert.equal(word(), 0); // Reserved field. Sign-in resumes at the hall.
  const missions = list(() => ({ wanted: list(string), found: list(string) }), 6);
  const sightOffset = pos + 4 * 4;
  const flags = [list(word, 6), list(word, 6)];
  list(word, 5);
  const scenes = list(() => list(word), 20);
  const basketOffset = pos;
  const items = list(string);
  const basketEnd = pos;
  const profile = list(word, 3);
  return { missions, flags, scenes, items, profile, sightOffset, basketOffset, basketEnd };
}

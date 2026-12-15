import assert from 'node:assert/strict';
import { createHash } from 'node:crypto';
import { createReadStream } from 'node:fs';
import { readFile, readdir, stat } from 'node:fs/promises';
import path from 'node:path';
import { pathToFileURL } from 'node:url';
import { extractFile, listPackage } from '@electron/asar';
import { project, release, manifestPath, runtimeRoot } from './release-config.mjs';

export { project };

export async function hash(file) {
  const digest = createHash('sha256');
  for await (const chunk of createReadStream(file)) digest.update(chunk);
  return digest.digest('hex');
}

export async function files(root, prefix = '') {
  const result = [];
  for (const entry of await readdir(path.join(root, prefix), { withFileTypes: true })) {
    const relative = prefix ? `${prefix}/${entry.name}` : entry.name;
    if (entry.isDirectory()) result.push(...await files(root, relative));
    else {
      assert.ok(entry.isFile(), `Unexpected non-regular file: ${relative}`);
      result.push(relative);
    }
  }
  return result.sort();
}

export async function verifyRuntime(root) {
  const lines = (await readFile(manifestPath, 'utf8')).trimEnd().split('\n');
  const entries = lines.map(line => ({ path:line.slice(66), sha256:line.slice(0,64) }));
  const actual = await files(root);
  const included = root === runtimeRoot ? actual.filter(file => !['serve.py','runtime.sha256'].includes(file)) : actual;
  assert.deepEqual(included, entries.map(file => file.path).sort(), 'Runtime file list differs from the frozen release');
  const tree = createHash('sha256');
  let bytes = 0;
  for (const entry of entries) {
    const filename = path.join(root, entry.path);
    entry.size = (await stat(filename)).size;
    const digest = await hash(filename);
    assert.equal(digest, entry.sha256, `Runtime bytes differ: ${entry.path}`);
    tree.update(`${entry.path}\0${digest}\n`);
    bytes += entry.size;
  }
  return { files: entries.length, bytes, treeSha256: tree.digest('hex'), releaseId: release.version, manifestSha256: await hash(manifestPath) };
}

export async function verifyDesktopPackage(resources) {
  const game = path.join(resources, 'game');
  assert.deepEqual(await readdir(game), ['bearssenseofadventure'], 'Unexpected sibling of the packaged game');
  const runtime = await verifyRuntime(path.join(game, 'bearssenseofadventure'));
  const archive = path.join(resources, 'app.asar');
  const wrapper = ['desktop/icons/icon.png', ...(await files(path.join(project, 'electron'))).map(name => `electron/${name}`)];
  const allowed = new Set(['/package.json']);
  const wrapperFiles = [];
  for (const name of wrapper) {
    const parts = name.split('/');
    while (parts.length) { allowed.add(`/${parts.join('/')}`); parts.pop(); }
    const expected = await readFile(path.join(project, name));
    assert.deepEqual(extractFile(archive, path.normalize(name)), expected, `Packaged wrapper differs: ${name}`);
    wrapperFiles.push({ path: name, sha256: createHash('sha256').update(expected).digest('hex') });
  }
  assert.deepEqual(listPackage(archive).map(name => name.replaceAll('\\', '/')).sort(), [...allowed].sort(), 'Unexpected files in app.asar');
  const metadata = JSON.parse(extractFile(archive, 'package.json'));
  const sourceMetadata = JSON.parse(await readFile(path.join(project, 'package.json'), 'utf8'));
  assert.equal(metadata.name, 'bear-sense');
  assert.equal(metadata.main, 'electron/main.mjs');
  assert.equal(metadata.version, release.version);
  assert.equal(sourceMetadata.version, metadata.version);
  assert.equal(metadata.devDependencies, undefined, 'Development dependencies must not ship');
  assert.equal(metadata.dependencies, undefined, 'The wrapper has no runtime npm dependencies');
  return { status: 'passed', runtime, wrapperFiles, asarSha256: await hash(archive), applicationVersion: metadata.version };
}

if (process.argv[1] && import.meta.url === pathToFileURL(path.resolve(process.argv[1])).href) {
  console.log(JSON.stringify(process.argv[2] === '--source'
    ? await verifyRuntime(runtimeRoot)
    : await verifyDesktopPackage(path.resolve(process.argv[2])), null, 2));
}

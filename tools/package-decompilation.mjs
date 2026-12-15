#!/usr/bin/env node
// Adapted from NostalgiaRealm/Zoeken-naar-Robot-Spot tools/package-release.mjs.
// Use the committed tree, even when a local CD and research outputs are present.
import { execFileSync } from 'node:child_process';
import { createHash } from 'node:crypto';
import { mkdirSync, mkdtempSync, readFileSync, rmSync, writeFileSync, renameSync } from 'node:fs';
import { join } from 'node:path';
import { fileURLToPath } from 'node:url';

const root = fileURLToPath(new URL('..', import.meta.url));
const run = (cmd, args, opts = {}) => execFileSync(cmd, args, { cwd: root, maxBuffer: 256 << 20, ...opts });
const git = (...args) => run('git', args).toString('utf8');
const sha = data => createHash('sha256').update(data).digest('hex');
const commit = git('rev-parse', 'HEAD').trim();
const { version } = JSON.parse(git('show', commit + ':package.json'));
const prefix = 'Bears-Sense-of-Adventure-' + version + '-original-game-decompiled';
const archive = prefix + '.tar.gz';
const out = join(root, 'work', 'release');
const tree = 'original-game-decompiled';
const tracked = git('ls-tree', '-r', '-z', '--name-only', commit, '--', tree).split('\0').filter(Boolean).sort();
if (!tracked.includes(tree + '/README.markdown')) throw Error('Missing decompilation guide');
mkdirSync(out, { recursive: true });
const temp = mkdtempSync(join(out, '.decomp-'));
try {
  const snapshot = join(temp, 'source.tar');
  git('archive', '--format=tar', '-o', snapshot, commit, '--', tree);
  run('tar', ['-xf', snapshot, '-C', temp]);
  const files = tracked.map(path => {
    const data = readFileSync(join(temp, path));
    return { path, size: data.length, sha256: sha(data) };
  });
  const data = run('gzip', ['-9', '-n', '-c', snapshot]);
  const manifest = {
    version, commit, archive, sha256: sha(data), archiveBytes: data.length, fileCount: files.length,
    contentBytes: files.reduce((total, f) => total + f.size, 0),
    leftOut: 'Original CD, installed binaries, multimedia assets, private analysis databases and test captures',
    files
  };
  writeFileSync(join(temp, archive), data);
  writeFileSync(join(temp, archive + '.sha256'), manifest.sha256 + '  ' + archive + '\n');
  writeFileSync(join(temp, prefix + '.manifest.json'), JSON.stringify(manifest) + '\n');
  for (const name of [archive, archive + '.sha256', prefix + '.manifest.json']) {
    renameSync(join(temp, name), join(out, name));
  }
  console.log(archive, manifest.fileCount, 'files', manifest.sha256);
} finally {
  rmSync(temp, { recursive: true, force: true });
}

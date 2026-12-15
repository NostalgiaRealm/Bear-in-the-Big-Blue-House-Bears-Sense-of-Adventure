import assert from 'node:assert/strict';
import { spawn } from 'node:child_process';
import { mkdir, readFile } from 'node:fs/promises';
import path from 'node:path';
import { project, verifyRuntime } from './verify-package.mjs';

import { release, runtimeRoot, outputRoot } from './release-config.mjs';

const args = process.argv.slice(2);
const allowed = new Set(['--linux', '--win', '--mac', '--x64', '--arm64', '--dir', '--help']);
for (const arg of args) assert.ok(allowed.has(arg), `Unknown build option: ${arg}`);
if (args.includes('--help')) {
  console.log(`Usage: npm run native:build -- [--linux] [--win] [--mac] [--x64|--arm64] [--dir]\nDefaults: Linux x64 AppImage/tar.gz, Windows x64 NSIS/ZIP, macOS x64 + arm64 ZIP.\nUses the candidate pinned in tools/native/runtime.sha256 (${release.packagePath}/runtime), without rebuilding the web game. --dir emits unpacked apps only.`);
  process.exit(0);
}
const platforms = ['linux', 'win', 'mac'].filter(platform => args.includes(`--${platform}`));
if (!platforms.length) platforms.push('linux', 'win', 'mac');
const selectedArchs = ['x64', 'arm64'].filter(arch => args.includes(`--${arch}`));
assert.ok(!selectedArchs.includes('arm64') || platforms.every(platform => platform === 'mac'), 'arm64 output is currently supported only for macOS; select --mac --arm64');
const metadata = JSON.parse(await readFile(path.join(project, 'package.json'), 'utf8'));
assert.equal(metadata.version, release.version);
for (const [dependency, version] of [['electron', '45.3.2'], ['electron-builder', '26.18.0']]) {
  assert.equal(metadata.devDependencies[dependency], version, `Expected pinned ${dependency}`);
  const installed = JSON.parse(await readFile(path.join(project, 'node_modules', dependency, 'package.json'), 'utf8'));
  assert.equal(installed.version, version, `Run npm ci to install pinned ${dependency}`);
}
await verifyRuntime(runtimeRoot);
const builderConfig = JSON.parse(await readFile(path.join(project, 'electron-builder.json'), 'utf8'));
assert.deepEqual(builderConfig.extraResources, [{ from: `${release.packagePath}/runtime`, to: 'game/bearssenseofadventure', filter: ['**/*', '!serve.py', '!runtime.sha256'] }],
  'Packager input differs from the pinned browser candidate');
await import('./icons.mjs');
const output = outputRoot;
await mkdir(output, { recursive: true });

function run(program, commandArgs, env) {
  return new Promise((resolve, reject) => {
    const child = spawn(program, commandArgs, { cwd: project, env, stdio: 'inherit' });
    child.on('error', reject);
    child.on('exit', (code, signal) => code === 0 ? resolve() : reject(new Error(`${program} exited ${code ?? signal}`)));
  });
}

const env = {
  ...process.env,
  CSC_IDENTITY_AUTO_DISCOVERY: 'false', CSC_LINK: '', CSC_KEY_PASSWORD: '',
  WIN_CSC_LINK: '', WIN_CSC_KEY_PASSWORD: '',
  WINEPREFIX: path.join(project, 'work/native/wine'),
  WINEDEBUG: '-all', WINEDLLOVERRIDES: 'mscoree,mshtml=',
};
await mkdir(env.WINEPREFIX, { recursive: true });
const builder = path.join(project, 'node_modules/electron-builder/out/cli/cli.js');
for (const platform of platforms) {
  const architectures = selectedArchs.length ? selectedArchs : platform === 'mac' ? ['x64', 'arm64'] : ['x64'];
  if (platform === 'mac') await run('python3', ['tools/native/fetch-codesign.py'], env);
  const command = [builder, '--config', 'electron-builder.json', `--${platform}`,
    ...architectures.map(arch => `--${arch}`), '--publish', 'never'];
  // Linux cross-builds need a shell-safe output path even when the checkout
  // directory includes an apostrophe in the game title.
  if (platform === 'mac') command.push('-c.productName=Bear’s Sense of Adventure');
  if (platform === 'mac' && process.platform === 'linux') {
    command.push('-c.directories.output=/proc/' + process.pid + '/cwd/native-builds/' + release.version);
  }
  if (args.includes('--dir')) command.push('--dir');
  await run(process.execPath, command, env);
}

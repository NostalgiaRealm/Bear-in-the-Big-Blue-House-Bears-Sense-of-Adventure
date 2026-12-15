import path from 'node:path';
import { readFile } from 'node:fs/promises';
import { fileURLToPath } from 'node:url';
export const project = fileURLToPath(new URL('../../', import.meta.url));
export const manifestPath = path.join(project, 'tools/native/runtime.sha256');
export const runtimeRoot = path.join(project, 'work/release/runtime');
const {version} = JSON.parse(await readFile(path.join(project,'package.json'),'utf8'));
export const release = { version, packagePath: 'work/release' };
export const outputRoot = path.join(project, 'native-builds', version);

import { mkdir, writeFile } from 'node:fs/promises';
import path from 'node:path';
import { Arch } from 'builder-util';
import { verifyDesktopPackage } from './verify-package.mjs';
import { signMacBundle } from './sign-macos.mjs';

export default async function afterPack(context) {
  const platform = context.electronPlatformName;
  const arch = Arch[context.arch];
  const bundle = platform === 'darwin'
    ? path.join(context.appOutDir, `${context.packager.appInfo.productFilename}.app`) : null;
  const resources = bundle ? path.join(bundle, 'Contents/Resources') : path.join(context.appOutDir, 'resources');
  const output = path.dirname(context.appOutDir);
  await mkdir(output, { recursive: true });
  let result = await verifyDesktopPackage(resources);
  let signing = null;
  if (bundle) {
    const log = path.join(output, `codesign-${platform}-${arch}.log`);
    await writeFile(log, 'Ad-hoc bundle signing on Linux. No Developer ID or notarization.\n');
    signing = await signMacBundle(bundle, log);
    result = await verifyDesktopPackage(resources);
  }
  const report = { ...result, platform, arch, signing };
  await writeFile(path.join(output, `integrity-${platform}-${arch}.json`), JSON.stringify(report, null, 2) + '\n');
  console.log(`Verified ${platform}/${arch}: ${result.runtime.files} frozen game files, wrapper allowlist and version ${result.applicationVersion}.`);
}

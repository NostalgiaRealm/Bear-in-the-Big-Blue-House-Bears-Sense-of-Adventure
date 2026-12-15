// Extract the indexed 32-pixel game icon from the verified original executable.
// Resample with nearest neighbours to keep the pixel art sharp.
import { execFileSync } from 'node:child_process';
import { mkdirSync, writeFileSync } from 'node:fs';
import { createHash } from 'node:crypto';
import path from 'node:path';
import { project } from './release-config.mjs';
process.chdir(project);
mkdirSync('desktop/icons/linux', {recursive:true});
const icon = execFileSync(process.env.SEVENZIP || '7z', ['x', '-so', 'work/release/runtime/game/BEAR.EXE.bin', '.rsrc/ICON/2.ico']);
if (createHash('sha256').update(icon).digest('hex') !== 'a7868661341b5884d3ef9a3f6d36d9236e03c89d38fa4e62921d0df6c5485eb4') throw Error('Unexpected game icon');
const iconDir = path.resolve('desktop/icons');
function chunk(tag, data) {
  const header = Buffer.alloc(8);
  header.write(tag);
  header.writeUInt32BE(data.length + 8, 4);
  return Buffer.concat([header, data]);
}
const chunks=[];
for (const [size, tag] of [[16,'icp4'],[32,'icp5'],[48],[64,'icp6'],[128,'ic07'],[256,'ic08'],[512,'ic09'],[1024,'ic10']]) {
  const png = execFileSync('magick',['ico:-','-sample',size+'x'+size,'-strip','png32:-'],{input:icon});
  if (size<=512) writeFileSync(path.join(iconDir,'linux',size+'x'+size+'.png'),png);
  if (size===512) writeFileSync(path.join(iconDir,'icon.png'),png);
  if (tag) chunks.push(chunk(tag,png));
}
writeFileSync(path.join(iconDir,'macos.icns'),chunk('icns',Buffer.concat(chunks)));
execFileSync('magick', ['linux/256x256.png','linux/128x128.png','linux/64x64.png','linux/48x48.png','linux/32x32.png','linux/16x16.png','windows.ico'],{cwd:iconDir});

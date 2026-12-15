import {build} from 'esbuild';
import fs from 'node:fs';
import {brotliCompressSync,constants} from 'node:zlib';
await build({entryPoints:['source/web/main.js','source/web/worker.js'],outdir:'public/game',bundle:true,format:'esm',target:'es2022',legalComments:'inline'});
for(const f of ['main.js','worker.js']) {
 const src='public/game/'+f;
 fs.writeFileSync(src+'.br',brotliCompressSync(fs.readFileSync(src),{params:{[constants.BROTLI_PARAM_QUALITY]:8}}));
}

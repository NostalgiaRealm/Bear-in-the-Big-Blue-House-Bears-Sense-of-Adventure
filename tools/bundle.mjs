import {build} from 'esbuild';
import fs from 'node:fs';
import path from 'node:path';
import {createHash} from 'node:crypto';
import {brotliCompressSync,constants,gzipSync} from 'node:zlib';

const opts={bundle:true,format:'esm',target:'es2022',legalComments:'inline'};
const sites=Object.fromEntries(Object.entries(JSON.parse(fs.readFileSync('tools/recomp/french.json')))
  .map(([english,french])=>[Number(english),Number(french)]));
const assets=[];
const hash=p=>createHash('sha256').update(fs.readFileSync(p)).digest('hex');
const compress=src=>fs.writeFileSync(src+'.br',brotliCompressSync(fs.readFileSync(src),{
  params:{[constants.BROTLI_PARAM_QUALITY]:8}
}));
for(const fr of [false,true]){
  const dir='public/game/'+(fr?'fr/':'');
  const menu=fr?'original-game/french/menu/':'source/web/';
  const sizes=[0], parts=[];
  for(const name of ['bearbg.bmp',...['PLY','HLP'].flatMap(id=>[1,2,3].map(n=>'ND'+id+'00'+n+'.BMP'))]){
    const bytes=fs.readFileSync(menu+name);
    parts.push(bytes);
    sizes.push(sizes.at(-1)+bytes.length);
  }
  // Ship the same lossless cover even on hosts that serve .bin as identity.
  fs.writeFileSync(dir+'menu.bin',gzipSync(Buffer.concat(parts),{level:3}));
  const plugins=fr?[{name:'french-tables',setup(b){
    b.onResolve({filter:/\/(sound-index|startup)\.js$/},args=>({
      path:path.resolve(args.resolveDir,args.path.replace('.js','-fr.js'))
    }));
  }}]:[];
  const integrity=Object.fromEntries(['wasm','meta.json','codemap.bin'].map(f=>[f,hash(dir+'bear.'+f)]));
  await build({...opts,entryPoints:['source/web/worker.js'],outfile:dir+'worker.js',plugins,
    define:{__FRENCH__:String(fr),__SITES__:JSON.stringify(fr?sites:{}),__INTEGRITY__:JSON.stringify(integrity)}});
  assets.push({sizes,menu:hash(dir+'menu.bin'),worker:hash(dir+'worker.js')});
  for(const name of ['worker.js','bear.wasm','bear.meta.json','bear.codemap.bin'])compress(dir+name);
}
await build({...opts,entryPoints:['source/web/main.js'],outfile:'public/game/main.js',define:{__ART__:JSON.stringify(assets)}});
compress('public/game/main.js');

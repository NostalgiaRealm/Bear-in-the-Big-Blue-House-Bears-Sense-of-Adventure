import fs from 'node:fs';
import {brotliCompressSync,constants} from 'node:zlib';
const root='original-game-decompiled/',out='public/game/';
const files=[];
for(const [dir,src,names] of [
 ['C:/KA/BEAR/','retail/installed/KA/BEAR/',['hd.sar','info.sar','sfx.sar','BEAR.EXE','SMACKW32.DLL']],
 ['D:/BEAR/','disc/BEAR/',['cd.sar','vo.sar']],['D:/','disc/',['HI.FND']]]){
 for(const name of names){
   const f=root+src+name, size=fs.statSync(f).size;
   fs.copyFileSync(f,out+name,fs.constants.COPYFILE_FICLONE);
   files.push({path:(dir+name).replaceAll('/','\\'),size,url:'./game/'+name});
 }
}
fs.writeFileSync(out+'files.json',JSON.stringify(files));
for(const f of ['bear.wasm','bear.meta.json','bear.codemap.bin'])fs.writeFileSync(out+f+'.br',brotliCompressSync(fs.readFileSync(out+f),{params:{[constants.BROTLI_PARAM_QUALITY]:6}}));

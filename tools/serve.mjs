import http from 'node:http';
import fs from 'node:fs';
import path from 'node:path';
import {fileURLToPath} from 'node:url';
import {brotliCompressSync,constants} from 'node:zlib';
const base=fileURLToPath(new URL('../',import.meta.url));
const types={html:'text/html; charset=utf-8',js:'text/javascript',css:'text/css',json:'application/json',wasm:'application/wasm',png:'image/png',svg:'image/svg+xml',bmp:'image/bmp',ico:'image/x-icon'};
const cache=new Map();
const server=http.createServer((req,res)=>{
 const stop=(status)=>{
   if(status>=400)res.setHeader('Cache-Control','no-store');
   if(status===416)res.setHeader('Content-Range','bytes */'+size);
   res.writeHead(status);res.end();
 };
 res.setHeader('Cross-Origin-Opener-Policy','same-origin');
 res.setHeader('Cross-Origin-Embedder-Policy','require-corp');
 res.setHeader('Cross-Origin-Resource-Policy','same-origin');
 let p;
 try{p=decodeURIComponent(new URL(req.url,'http://localhost').pathname);}catch{return stop(400)}
 if(p==='/')p='/index.html';
 if(!['GET','HEAD'].includes(req.method)||p.includes('..')||!/^\/(index\.html|game\/(?:fr\/)?[\w.-]+|source\/(web|host)\/[\w.-]+)$/.test(p))return stop(404);
 const file=path.join(base,p.startsWith('/game/')?'public':'',p);
 const stat=fs.statSync(file,{throwIfNoEntry:false});
 if(!stat?.isFile())return stop(404);
 const ext=path.extname(file).slice(1).toLowerCase(),size=stat.size;
 let start=0,end=size-1;
 const range=req.headers.range;
 const tag='"'+size+'-'+Math.round(stat.mtimeMs)+'"';
 res.setHeader('Cache-Control',req.url.includes('.bin?v=')?'private, max-age=2592000, immutable':'no-cache');
 res.setHeader('ETag',tag);
 res.setHeader('Accept-Ranges','bytes');
 res.setHeader('Content-Type',types[ext]||'application/octet-stream');
 if(!range&&req.headers['if-none-match']===tag)return stop(304);
 if(range){
   const parts=/^bytes=(\d+)-(\d*)$/.exec(range);
   if(!parts)return stop(416);
   start=+parts[1];if(parts[2])end=Math.min(+parts[2],end);
   if(start>end)return stop(416);
   res.statusCode=206;res.setHeader('Content-Range','bytes '+start+'-'+end+'/'+size);
 }else if(/\bbr\b/.test(req.headers['accept-encoding'])&&(["js","css","json","wasm","html","bmp"].includes(ext)||p.endsWith("menu.bin")||p.endsWith('codemap.bin'))){
   if(cache.get(p)?.tag!==tag){
     const zipped=fs.statSync(file+'.br',{throwIfNoEntry:false});
     const data=zipped&&zipped.mtimeMs>=stat.mtimeMs?fs.readFileSync(file+'.br'):brotliCompressSync(fs.readFileSync(file),{params:{[constants.BROTLI_PARAM_QUALITY]:5}});
     cache.set(p,{data,tag});
   }
   const data=cache.get(p).data;
   res.setHeader('Content-Encoding','br');res.setHeader('Vary','Accept-Encoding');
   res.setHeader('Content-Length',data.length);res.end(req.method==='HEAD'?undefined:data);return;
 }
 res.setHeader('Content-Length',end-start+1);
 if(req.method==='HEAD')return res.end();
 const stream=fs.createReadStream(file,{start,end});
 res.on('close',()=>stream.destroy());stream.pipe(res);
});
let port=Number(process.env.PORT??19229);
server.on('error',e=>{if(e.code==='EADDRINUSE'&&!process.env.PORT)server.listen(++port,'127.0.0.1');else throw e});
server.on('listening',()=>console.log('http://127.0.0.1:'+server.address().port+'/'));
server.listen(port,'127.0.0.1');

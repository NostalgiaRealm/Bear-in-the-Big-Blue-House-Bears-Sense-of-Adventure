import {address} from '../host/addresses.js';
// Adapted from RedCat's single-owner cleanup model, 526ed5b0. This engine
// offers its own movie stop and remaining-tag dispatch, so no accelerated
// clock or synthetic scene advance is needed. See docs/recompiler.md.
export function installMedia(h,platform){
  const m=h.m, read=p=>m.u32[p>>>2];
  let pending=0,movie=null,shown='',serial=0;
  m.onTrace=(a,sp,ax,cx,dx)=>{
    const arg=n=>read(sp+4*n);
    if(a===address(0x474c80)){h.scene=m.cstr(arg(1));platform.sceneChanged?.(h.scene);}
    if(a===address(0x4690f0))pending=cx;
    if(a===address(0x486710)){
      const owner=pending&&read(pending+0x40)===cx?pending:0;
      movie={owner,p:cx,id:++serial,loop:arg(1)&255};
      pending=0;
    }
    if(movie && ((a===address(0x486810)&&cx===movie.p)||(a===address(0x49234e)&&read(movie.p+0x5c)===arg(1))))movie=null;
    if(a===address(0x439200))h.maze=cx;
    if(a===address(0x48cd19))h.lastAsset=m.cstr(arg(2));
    h.options.trace?.(a,sp,ax,cx,dx);
  };
  const playable=()=>{
    if(!movie||!m.u8[movie.p+0x59]||movie.loop)return false;
    const o=movie.owner;
    return !o||read(o+0x40)===movie.p&&m.u8[o+0x58]&&!m.u8[o+0x59]&&!m.u8[o+0x5a]&&!read(o+0xe8);
  };
  const current=()=>{
    if(playable())return 'movie'+movie.id;
    const voice=h.directSound.speech();
    return voice?'speech'+voice.output:'';
  };
  // The original accepts clicks while a control describes itself. Consuming
  // those clicks as skips makes the second press of Play Again impossible.
  // Keep the keyboard and gamepad skip paths available for the same lines.
  function controlCue(item){
    if(item.startsWith('movie')){
      const id=read(movie.p+4);
      return id===5000394||id===5000395; // toolbar Yes and No rollovers
    }
    const id=h.directSound.speech()?.cue?.resource;
    switch(h.scene){
      case 'QuitScreen': return id>=3101018&&id<=3101022; // 0045f550
      case 'FeelYourWayScreen': return id>=3100261&&id<=3100266; // overSound
      case 'StoryBookScreen': // 00460040, event 6
        return [3100484,3100491,3100498,3100505,3100512].includes(id);
      default: return false;
    }
  }
  h.cutscene={
    pump(){
      const next=current();
      if(next===shown)return;
      shown=next;
      h.cutsceneChanged(shown?{skippable:true,interactive:controlCue(shown),kind:shown.startsWith('speech')?'speech':shown}:null);
    },
    skip(source){
      if(!shown||shown!==current())return;
      const item=shown;
      shown='';h.cutsceneChanged(null);
      if(item.startsWith('movie')){
        const {owner,p}=movie;
        movie=null;
        m.withNativeContext(()=>{
          if(owner&&read(read(owner)+0x110)===address(0x461de0)&&read(read(owner)+0x180)===address(0x461750)){
            // Stop the actor and its attached sound, then dispatch only tags
            // beyond its cursor. 004632d0 owns the one-shot completion.
            const remaining=Math.max(0,read(owner+0xf4)-read(owner+0x100));
            m.call(address(0x461de0),[],owner);
            if(remaining)m.call(address(0x461750),[1],owner);
            h.options.onMovieStop?.({item,owner,remaining});
          }else{
            m.call(address(0x486810),[],p);
            h.options.onMovieStop?.({item,resource:p});
          }
        });
      }else h.directSound.skipSpeech();
      h.cutsceneResult?.({item,source});
    }
  };
}

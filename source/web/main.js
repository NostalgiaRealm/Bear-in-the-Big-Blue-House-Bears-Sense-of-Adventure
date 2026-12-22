import {Downloads,verified,checkedRange} from './downloads.js';
// Adapted from Maisy's Playhouse 585ce02a. All scene state belongs to BEAR.
import {listFiles,loadGuests,persist} from './guests.js';
import {chooseLanguage,french,localizeCover,namespace,selected,t} from './locale.js';
import {createSoundSink} from './sound.js';
import {CutsceneSkipInput} from './skip-input.js';
import {C,count,stride,width as W,height as H,move,down,up,keydown,keyup,cancel,command,skip} from './shared.js';

const $=id=>document.getElementById(id);
const root=$('stage'), screen=$('screen'), menu=$('start'), controls=$('controls'), entry=$('entry');
const sound=createSoundSink(), query=new URLSearchParams(location.search);
const ctx=screen.getContext('2d',{alpha:false});
const src=document.createElement('canvas');
src.width=W;src.height=H;
const source=src.getContext('2d',{alpha:false}), image=source.createImageData(W,H);
const rgba=new Uint32Array(image.data.buffer), palette=new Uint32Array(256);
let state,metrics;
const stage={x:0,y:0,w:W,h:H};
const languages=$('languages');
let ctrl,ring,pixels,colors,worker,lastFrame=-1,lastPalette=-1,dirty=true;
let touch=navigator.maxTouchPoints>0, muted=false, active=null, preview=null, hintTimer;
let stagePx={},lastToken=0,nameFocus=false;
const options=$('options'), showSkip=$('showSkip'), showFps=$('showFps');
const viewKey='bear.sense.controls';
let hidden=false, restoreTimer, marginPointer, fpsStart=0, frameBase=0;
try{
  const prefs=JSON.parse(localStorage.getItem(viewKey));
  showSkip.checked=prefs?.showSkip!==false;
  showFps.checked=prefs?.showFps===true;
}catch{}
function saveControls(){
  try{localStorage.setItem(viewKey,JSON.stringify({showSkip:showSkip.checked,showFps:showFps.checked}));}
  catch{hint(t('Unable to store settings.','Impossible d’enregistrer tes réglages.'));}
  syncControls();
}
showSkip.onchange=showFps.onchange=saveControls;
function toggleSettings(){
  if(hidden||!state.running)return;
  if(options.open)options.close();
  else if(ready())overlay(options);
}
$('settings').onclick=toggleSettings;
$('skip').onclick=()=>{
  if(hidden||!ready()||!showSkip.checked)return;
  skipKind=2;held.click(Atomics.load(ctrl,C.skip));
  screen.focus({preventScroll:true});
};
function visibility(){
  hidden=!hidden;
  clearTimeout(restoreTimer);marginPointer=null;
  if(hidden){
    for(const panel of [options,$('guide')])if(panel.open)panel.close();
    if(controls.contains(document.activeElement)||languages.contains(document.activeElement)||document.activeElement===retry)document.activeElement.blur();
    if(state.running&&!document.querySelector('dialog[open]'))screen.focus({preventScroll:true});
  }
  document.documentElement.classList.toggle('overlays-off',hidden);
  for(const el of [controls,languages,$('network')])el.inert=hidden;
  syncControls();
}
function marginEnd(e){
  if(e.pointerId===marginPointer){clearTimeout(restoreTimer);marginPointer=null;}
}
// The finger can still be over a newly restored control when it lifts.
// Consume this margin gesture before the browser synthesizes a click.
screen.addEventListener('touchstart',e=>{
  if(hidden&&Array.from(e.changedTouches).some(p=>!locate(p.clientX,p.clientY).inside))e.preventDefault();
},{passive:false});
screen.addEventListener('pointerdown',e=>{
  if(!hidden||e.pointerType!=='touch'||locate(e.clientX,e.clientY).inside)return;
  e.preventDefault();marginPointer=e.pointerId;screen.setPointerCapture(marginPointer);
  clearTimeout(restoreTimer);
  restoreTimer=setTimeout(()=>{if(hidden&&marginPointer===e.pointerId)visibility();},700);
});
for(const event of ['pointerup','pointercancel','lostpointercapture'])screen.addEventListener(event,marginEnd);
screen.addEventListener('pointermove',e=>{if(locate(e.clientX,e.clientY).inside)marginEnd(e);});
function settings(){
  try{
    const rows=JSON.parse(localStorage.getItem(namespace()+'settings'));
    return Array.isArray(rows)?rows.filter(row=>Array.isArray(row)&&row.length===2):[];
  }catch{return [];}
}
function hint(s,time=2800){
  clearTimeout(hintTimer); $('hint').textContent=s; $('hint').hidden=false;
  hintTimer=setTimeout(()=>$('hint').hidden=true,time);
}
function status(s){$('status').textContent=s;$('status').hidden=!s;}
function layout(){
  const vv=window.visualViewport;
  const w=Math.round(vv?.width||innerWidth),h=Math.round(vv?.height||innerHeight);
  Object.assign(root.style,{width:w+'px',height:h+'px',left:(vv?.offsetLeft||0)+'px',top:(vv?.offsetTop||0)+'px'});
  const p=getComputedStyle(root),l=parseFloat(p.paddingLeft),r=parseFloat(p.paddingRight),t=parseFloat(p.paddingTop),b=parseFloat(p.paddingBottom);
  const a=w-l-r,z=h-t-b;
  const vertical=a*3>=z*4;
  controls.style.flexDirection=vertical?'column':'row';
  const strip=(vertical?controls.offsetWidth:controls.offsetHeight)+8;
  const reserve=vertical ? a-z*4/3<2*strip : z-a*3/4<2*strip;
  const aw=a-((reserve&&vertical)?strip:0),ah=z-((reserve&&!vertical)?strip:0);
  const scale=Math.min(aw/W,ah/H);
  Object.assign(stage,{x:l+(aw-W*scale)/2,y:t+(ah-H*scale)/2,w:W*scale,h:H*scale,dpr:devicePixelRatio,vertical});
  const bw=Math.max(1,Math.round(w*devicePixelRatio)),bh=Math.max(1,Math.round(h*devicePixelRatio));
  if(screen.width!==bw || screen.height!==bh){screen.width=bw;screen.height=bh;}
  if(!state.running){ctx.fillStyle='#0d1930';ctx.fillRect(0,0,bw,bh);}
  stagePx={x:Math.round(stage.x*bw/w),y:Math.round(stage.y*bh/h),w:Math.round(stage.w*bw/w),h:Math.round(stage.h*bh/h)};
  Object.assign(menu.style,{left:stage.x+'px',top:stage.y+'px',width:stage.w+'px',height:stage.h+'px'});
  // The dock goes in unused margins. At near-4:3 ratios reserve a strip
  // outside the stage instead of placing a button over artwork or a hotspot.
  const extent=vertical?controls.offsetHeight:controls.offsetWidth;
  const dockScale=Math.min(1,((vertical?z:a)-4)/extent);
  const gap=vertical ? l+a-stage.x-stage.w : t+z-stage.y-stage.h;
  const indent=Math.min(strip-8,Math.max(strip/2+2,gap/2));
  Object.assign(controls.style,{
    left:(vertical?l+a-indent:l+a/2)+'px',top:(vertical?t+z/2:t+z-indent)+'px',
    transform:'translate(-50%, -50%) scale('+dockScale+')',
  });
  const side=vertical && stage.x-l>=116,above=!vertical&&stage.y-t>=76;
  Object.assign($('hint').style,{
    left:(side ? (l+stage.x)/2 : l+a/2)+'px',
    top:(side ? t+z/2 : above ? (t+stage.y)/2 : stage.y+stage.h/2)+'px',
    maxWidth:(side ? stage.x-l-12 : a-16)+'px',bottom:'auto',transform:'translate(-50%, -50%)'
  });
  dirty=true;
}
function locate(clientX,clientY){
  const box=screen.getBoundingClientRect();
  const x=Math.floor((clientX-box.left-stage.x)*W/stage.w);
  const y=Math.floor((clientY-box.top-stage.y)*H/stage.h);
  return {x:Math.min(W-1,Math.max(0,x)),y:Math.min(H-1,Math.max(0,y)),inside:x>=0&&x<W&&y>=0&&y<H};
}
function draw(t){
  const f=Atomics.load(ctrl,C.frame);
  if(f&1 || (f===lastFrame&&!dirty))return;
  const pal=Atomics.load(ctrl,C.palette);
  if(pal!==lastPalette) for(let k=0;k<256;k++){
    const c=colors[k];palette[k]=0xff000000|((c&255)<<16)|(c&0xff00)|((c>>16)&255);
  }
  for(let i=0;i<rgba.length;i++)rgba[i]=palette[pixels[i]];
  const serial=Atomics.load(ctrl,11);
  if(Atomics.load(ctrl,C.frame)!==f)return;
  if(f!==lastFrame){
    metrics.frames++;
    metrics.presents=Atomics.load(ctrl,C.presents);
    metrics.changed=Atomics.load(ctrl,C.changed);
    metrics.colors=pal;
    if(metrics.recording){metrics.samples.push(t);(metrics.serials??=[]).push(serial);}
  }
  source.putImageData(image,0,0);
  if(dirty){ctx.fillStyle='#0d1930';ctx.fillRect(0,0,screen.width,screen.height);}
  ctx.imageSmoothingEnabled=false;
  ctx.drawImage(src,stagePx.x,stagePx.y,stagePx.w,stagePx.h);
  lastFrame=f;lastPalette=pal;dirty=false;
}
// 004064a0 opens the bottom strip only on a MasterScreen. In the
// activities those same pixels are ordinary controls (e.g. walk back).
const rooms=new Set(['KitchenScreen','EntryHallScreen','OtterPondScreen','AtticScreen',
  'BedroomScreen','UpstairsHallScreen','LivingRoomScreen','BathroomScreen','BalconyScreen']);
function syncControls(){
  languages.hidden=state.running;
  $('settings').hidden=!state.running;
  $('skip').hidden=!(state.running&&state.token&&showSkip.checked);
  const showing=state.running&&showFps.checked&&!hidden;
  if(showing&&$('fps').hidden){
    fpsStart=performance.now();frameBase=metrics.frames;
    $('fps').textContent=t('– FPS','– i/s');
  }
  $('fps').hidden=!showing;
  $('keyboard').hidden=!(state.running&&touch&&/SignInScreen/i.test(state.scene));
  $('toolbar').hidden=!(state.running&&touch&&rooms.has(state.scene));
  $('tips').hidden=!state.running;
  $('volume').setAttribute('aria-pressed',String(muted));
  $('volume').title=t('Sound','Son');
  $('volume').setAttribute('aria-label',muted?t('Unmute','Réactiver le son'):t('Mute','Couper le son'));
  $('fullscreen').setAttribute('aria-pressed',String(!!document.fullscreenElement));
  $('fullscreen').title=document.fullscreenElement?t('Leave fullscreen','Quitter le plein écran'):t('Fullscreen','Plein écran');
  $('fullscreen').setAttribute('aria-label',$('fullscreen').title);
  layout();
}
function push(type,a=0,b=0,c=0){
  if(!state.running)return;
  const w=Atomics.load(ctrl,C.write), r=Atomics.load(ctrl,C.read);
  if(((w-r)|0)>=count-(type===move?16:1)){metrics.dropped++;return;}
  const off=(w&(count-1))*stride;
  ring[off]=type; ring[off+1]=a;ring[off+2]=b;ring[off+3]=c;
  metrics.inputs++;
  Atomics.store(ctrl,C.write,(w+1)|0);
  Atomics.add(ctrl,C.wake,1);Atomics.notify(ctrl,C.wake);
}
let skipKind=0;
const held=new CutsceneSkipInput(token=>{
  if(token===lastToken)return;
  lastToken=token;
  push(skip,skipKind,token);
  state.skips.push({token,source:skipKind,at:performance.now()});
  if(state.skips.length>256)state.skips.shift();
});
function skipEdge(source,kind,on,repeat=false){
  skipKind=kind;
  const slot=source==='pointer'?C.pointerSkip:C.skip;
  return held.update(source,on,Atomics.load(ctrl,slot),repeat);
}
const isMaze=()=>/^MouseMazeScreen$/i.test(state.scene);
function ready(){return state.running&&!document.querySelector('dialog[open]');}
function pulse(vk,ch){push(keydown,vk,ch);push(keyup,vk);}
function showKeyboard(){nameFocus=true;entry.value=' ';entry.focus({preventScroll:true});entry.setSelectionRange(1,1);}
entry.addEventListener('beforeinput',e=>{
  if(e.inputType==='deleteContentBackward'){e.preventDefault();pulse(8,8);}
  if(e.inputType==='insertLineBreak'){e.preventDefault();pulse(13,13);entry.blur();}
});
entry.addEventListener('input',e=>{
  if(e.isComposing)return;
  const s=entry.value.replace(/^ /,'');
  for(const ch of s)if(ch.charCodeAt(0)<256)pulse(ch.toUpperCase().charCodeAt(0),ch.charCodeAt(0));
  entry.value=' ';
});
screen.onpointerdown=e=>{
  if(!ready()||active)return;
  e.preventDefault();
  const p=locate(e.clientX,e.clientY);
  if(!p.inside)return;
  sound.resume();
  const finger=e.pointerType==='touch';
  if(finger&&!touch){touch=true;syncControls();}
  nameFocus=/SignInScreen/i.test(state.scene)&&p.x>=54&&p.x<=411&&p.y>=115&&p.y<=164;
  const nameTap=finger&&nameFocus;
  const owned=skipEdge('pointer',2,true);
  // Opening the IME is a browser gesture. No click leaks through a skipped greeting.
  if(nameTap)showKeyboard();
  active={id:e.pointerId,owned,finger,button:e.button,x:p.x,y:p.y,started:e.timeStamp};
  screen.setPointerCapture(e.pointerId);
  if(owned)return;
  if(!nameTap)screen.focus({preventScroll:true});
  push(move,p.x,p.y);
  if(finger&&isMaze()&&!(p.x<60&&p.y<53)){
    active.aim=true;
    active.confirm=preview&&Math.hypot(preview.x-p.x,preview.y-p.y)*stage.w/W<38;
  } else if(finger&&p.y>470&&rooms.has(state.scene)) active.edge=true;
  else push(down,p.x,p.y,e.button);
};
screen.onpointermove=e=>{
  if(!ready()||active?.owned||active&&active.id!==e.pointerId)return;
  const p=locate(e.clientX,e.clientY);
  if(!p.inside&&!active)return;
  if(active?.aim&&Math.hypot(p.x-active.x,p.y-active.y)>10)active.confirm=false;
  push(move,p.x,p.y);
};
function release(e,aborted=false){
  if(!active||active.id!==e.pointerId)return;
  e.preventDefault();
  const a=active;active=null;
  if(skipEdge('pointer',2,false))return;
  const p=locate(e.clientX,e.clientY);
  if(aborted||!p.inside){push(cancel);preview=null;return;}
  if(a.aim) {
    // Delivery can lag behind a real press or release during rotation.
    // Compare the input timestamps so a hold can only preview an arrow.
    const duration=e.timeStamp-a.started;
    if(a.confirm&&duration>=0&&duration<500&&isMaze()){
      push(down,p.x,p.y,0);push(up,p.x,p.y,0);preview=null;
    } else preview=p;
  }else if(!a.edge)push(up,p.x,p.y,a.button);
}
screen.onpointerup=e=>release(e);
screen.onpointercancel=screen.onlostpointercapture=e=>release(e,true);
screen.onclick=screen.oncontextmenu=e=>{e.preventDefault();e.stopPropagation();};
function unfocus(){active=null;held.blur();preview=null;push(cancel);}
window.addEventListener('blur',unfocus);
const VK_BY_CODE = { Space: 0x20, Enter: 0x0D, NumpadEnter: 0x0D, Escape: 0x1B, Backspace: 0x08, Tab: 0x09, ArrowLeft: 0x25, ArrowUp: 0x26, ArrowRight: 0x27, ArrowDown: 0x28, ShiftLeft: 0x10, ShiftRight: 0x10, ControlLeft: 0x11, ControlRight: 0x11, AltLeft: 0x12, AltRight: 0x12, Home: 0x24, End: 0x23, PageUp: 0x21, PageDown: 0x22, Insert: 0x2D, Delete: 0x2E, CapsLock: 0x14 };
const vkOf = (e) => {
  if (VK_BY_CODE[e.code]) return VK_BY_CODE[e.code];
  if (/^Key[A-Z]$/.test(e.code)) return e.code.charCodeAt(3);
  if (/^Digit\d$/.test(e.code)) return e.code.charCodeAt(5);
  if (/^F\d+$/.test(e.code)) return 0x6F + Number(e.code.slice(1));
  if (/^Numpad\d$/.test(e.code)) return 0x60 + Number(e.code.slice(6));
  return e.keyCode & 0xFF;
};
const charOf = (e) => {
  if (e.ctrlKey || e.metaKey) return 0;
  if (e.key.length === 1) { const c = e.key.charCodeAt(0); return c < 256 ? c : 0; }
  return { Enter: 13, Escape: 27, Backspace: 8, Tab: 9 }[e.key] || 0;
};
function key(e){
  if(e.code==='F9'||e.code==='F2'){
    e.stopPropagation();e.preventDefault();
    if(e.type==='keydown'&&!e.repeat)(e.code==='F9'?visibility:toggleSettings)();
    return;
  }
  if(!ready())return;
  if(e.code==='Tab')return;
  const pressed=e.type==='keydown';
  if(e.target===entry){
    if(pressed&&e.key==='Enter'){e.preventDefault();pulse(13,13);entry.blur();}
    return;
  }
  if(e.target instanceof HTMLButtonElement&&['Space','Enter','Tab'].includes(e.code))return;
  if(['F11','F12'].includes(e.code)||e.metaKey||e.ctrlKey&&['KeyR','KeyL','KeyT','KeyW'].includes(e.code))return;
  e.preventDefault();
  // The blue field accepts letters even while Bear is speaking. Preserve E in names.
  if(e.code==='KeyE' && (!pressed||held.owns('key')||!nameFocus) &&
     skipEdge('key',1,pressed,e.repeat))return;
  if(pressed&&/SignInScreen/i.test(state.scene)){
    if(charOf(e)>=32||e.key==='Backspace')nameFocus=true;
    if(e.key==='Enter'||e.key==='Escape')nameFocus=false;
  }
  if(pressed)sound.resume();
  push(pressed?keydown:keyup,vkOf(e),charOf(e));
}
addEventListener('keydown',key);addEventListener('keyup',key);
let priorButtons=[];
function gamepad(){
  const pads=navigator.getGamepads?.();
  const buttons=pads?Array.from(pads).find(g=>g?.buttons)?.buttons:null;
  const now=buttons?Array.from(buttons,b=>!!b?.pressed):[];
  const edge=n=>now[n]&&!priorButtons[n];
  if(edge(10))visibility();
  else if(!hidden&&edge(9))toggleSettings();
  else if(options.open){
    const choices=[showSkip,showFps,$('done')];
    const index=Math.max(0,choices.indexOf(document.activeElement));
    if(edge(1))options.close();
    else if(edge(12)||edge(13))choices[(index+(edge(12)?2:1))%3].focus();
    else if(edge(0))choices[index].click();
  }else if(!hidden&&!state.running&&!languages.disabled&&!document.querySelector('dialog[open]')){
    if(edge(14)||edge(15)||edge(12)||edge(13)){
      const choice=$(edge(14)||edge(12)?'lang-en':'lang-fr');
      choice.focus();choice.click();
    }else if(edge(0))$('play').click();
  }
  if(ready())skipEdge('pad',3,!!now[2],!!priorButtons[2]);
  priorButtons=now;
}
function tick(timestamp){
  if(stage.dpr!==devicePixelRatio)layout();
  requestAnimationFrame(tick);
  gamepad();
  if(!state.running)return;
  draw(timestamp);
  if(!$('fps').hidden&&timestamp-fpsStart>=500){
    const fps=Math.round(1000*(metrics.frames-frameBase)/(timestamp-fpsStart));
    $('fps').textContent=fps+t(' FPS',' i/s');
    fpsStart=timestamp;frameBase=metrics.frames;
  }
}
function pause(value){
  if(!ctrl)return;
  if(value)unfocus();
  Atomics.store(ctrl,C.paused,+value);Atomics.notify(ctrl,C.paused);
  // Play unlocks Web Audio before the worker finishes loading.
  if(value)sound.pause();
  else if((worker||booting)&&Atomics.load(ctrl,C.start))sound.resume();
}
function syncPause(){
  pause(document.hidden||options.open||$('guide').open||$('preview').open);
}
function overlay(el){
  if(el.open||hidden&&el===$('guide'))return;
  pause(true);el.showModal();
  el.addEventListener('close',()=>{syncPause();screen.focus({preventScroll:true});},{once:true});
}
$('keyboard').onclick=showKeyboard;
$('toolbar').onclick=()=>{push(move,320,479);screen.focus({preventScroll:true});};
$('help').onclick=$('tips').onclick=()=>overlay($('guide'));
$('volume').onclick=()=>{muted=!muted;sound.mute(muted);syncControls();};
$('fullscreen').hidden=!document.fullscreenEnabled;
$('fullscreen').onclick=async()=>{
  try{if(document.fullscreenElement)await document.exitFullscreen();else await document.documentElement.requestFullscreen();}
  catch{hint(t('Fullscreen is unavailable in this browser.','Le mode plein écran est indisponible dans ce navigateur.'));}
};
$('print').onclick=()=>window.print();
document.addEventListener('visibilitychange',syncPause);
document.addEventListener('fullscreenchange',syncControls);
for(const event of ['resize','orientationchange','pageshow']) addEventListener(event,layout);
visualViewport?.addEventListener('resize',layout);
visualViewport?.addEventListener('scroll',layout);
function watchDpr(){
  matchMedia('(resolution: '+devicePixelRatio+'dppx)').addEventListener('change',()=>{layout();watchDpr();},{once:true});
}
watchDpr();
const MB_BUTTONS = [[['OK', 1]], [['OK', 1], ['Cancel', 2]], [['Abort', 3], ['Retry', 4], ['Ignore', 5]], [['Yes', 6], ['No', 7], ['Cancel', 2]], [['Yes', 6], ['No', 7]], [['Retry', 4], ['Cancel', 2]]];
const MB_FR = new Map(Object.entries({Yes:'Oui',No:'Non',Cancel:'Annuler',Abort:'Abandonner',Retry:'Réessayer',Ignore:'Ignorer'}));
function modal(m){
  const el=$('modal'),spec=m.spec;
  if(m.close!==undefined){if(el.open)el.close();return;}
  el.querySelector('h1').textContent=spec?.title||m.caption||t('Bear','Tibère');
  el.querySelector('p').textContent=spec?.texts?.join('\n')||m.text||'';
  const actions=el.querySelector('footer'); actions.replaceChildren();
  const buttons=spec?.buttons||(MB_BUTTONS[m.type&15]||MB_BUTTONS[0]).map(([label,id])=>({label,id}));
  for(const {label,id,disabled} of buttons){
    const button=document.createElement('button');
    button.disabled=!!disabled; button.textContent=t(label,MB_FR.get(label)||label)||'OK';
    button.onclick=()=>{
      if(spec)push(command,spec.hwnd,id);
      else {Atomics.store(ctrl,C.answer,id);Atomics.notify(ctrl,C.answer);}
      el.close();screen.focus({preventScroll:true});
    };
    actions.append(button);
  }
  el.oncancel=e=>e.preventDefault();
  if(!el.open)el.showModal();
}
const cursors=new Map();
function cursor(m) {
  if(m.rgba){
    const c=document.createElement('canvas');c.width=m.w;c.height=m.h;
    c.getContext('2d').putImageData(new ImageData(new Uint8ClampedArray(m.rgba),m.w,m.h),0,0);
    cursors.set(m.key,'url('+c.toDataURL()+') '+m.hx+' '+m.hy+',default');
  }
  screen.style.cursor=m.none?'none':m.css||cursors.get(m.key)||'default';
}
function note(m){
  state.events.push({...m,at:performance.now()});
  if(state.events.length>256)state.events.shift();
}
// One page and its current worker share deadlines even while Stucco
// waits inside ReadFile. An old edition must never wake a new worker.
const network=$('network'),retry=$('retry'),message=$('network-status');
let gate,waitTimer,workerURL,abort,booting=false,coverURL,downloadClock;
function showNetwork({file,reason,manual}){
  if(!gate||manual!==gate.blocked)return;
  clearTimeout(waitTimer);
  network.hidden=false;retry.hidden=!manual;
  retry.textContent=t('Retry','Réessayer');
  if(manual){
    message.textContent=t('Could not load ','Impossible de charger ')+file+' ('+reason+')'+
      t('. Your game is still here.','. Ta partie est toujours ouverte.');
    retry.focus({preventScroll:true});
  }else{
    message.textContent=t('Waiting for the server… ','En attente du serveur… ')+file+' ('+reason+')';
    function refresh(){
      if(!gate||gate.blocked)return;
      const ms=gate.delay();
      if(ms)waitTimer=setTimeout(refresh,ms);
      else network.hidden=true;
    }
    refresh();
  }
}
retry.onclick=()=>{
  retry.hidden=true;network.hidden=true;
  gate.resume();
  if(gate.delay())showNetwork({file:t('Retrying','Nouvel essai'),reason:t('server wait','serveur occupé'),manual:false});
  if(state.running)screen.focus({preventScroll:true});
};
function releaseWorkerURL(){
  if(workerURL)URL.revokeObjectURL(workerURL);
  workerURL=null;
}
function stopWorker(){
  booting=false;clearTimeout(waitTimer);network.hidden=true;
  if(gate){gate.closed=true;gate.resume();gate=null;}
  abort?.abort();releaseWorkerURL();
  if(!worker)return;
  // Discard any queued messages before mounting the next edition's drive.
  worker.onmessage=worker.onerror=null;
  worker.terminate();worker=null;
  onRead(0);sound.close();
}
function finish(m){
  state.running=false;
  state.ready=false;
  stopWorker();
  menu.hidden=false;
  languages.disabled=false;
  $('play').disabled=false;
  if(m.t==='crash'){
    console.error(m.message,m.stack);
    window.__crash=m;
    status(m.message+t('\nChoose Play to reload.','\nClique sur Jouer pour réessayer.'));
  } else status(t('Thanks for playing!','Merci d’avoir joué !'));
  syncControls();
}
async function streamPack({url,buffer,progress,offset,size,key}){
  const counter=new Int32Array(progress),out=new Uint8Array(buffer);
  const range=offset==null?null:'bytes='+offset+'-'+(offset+out.length-1);
  // Publish only verified bytes. A missed speculative pack falls back to
  // the normal archive reader. A required movie interval retries in place.
  const bytes=await gate.get(url,async r=>{
    if(!range)return new Uint8Array(await verified(r,key));
    return checkedRange(new Uint8Array(await r.arrayBuffer()),r.status,
      r.headers.get('Content-Range'),offset,out.length,size);
  },!range,range);
  if(bytes?.length===out.length)out.set(bytes);
  Atomics.store(counter,0,bytes?.length===out.length?out.length:-1);
  Atomics.notify(counter,0);
}
let readTimer,reading=false;
function onRead(grace){
  clearTimeout(readTimer);
  if(grace){
    readTimer=setTimeout(()=>{reading=true;sound.receive({op:'hold'});},grace);
  }else if(reading){
    reading=false;sound.receive({op:'unhold'});
  }
}
function receive({data:m}) {
  switch(m.t){
    case 'ready': state.ready=true;if(!Atomics.load(ctrl,C.start))status('');note(m); break;
    case 'running':
      state.running=true;menu.hidden=true;screen.focus({preventScroll:true});syncControls();note(m);break;
    case 'io': onRead(m.grace);break;
    case 'readAhead': streamPack(m);break;
    case 'network': showNetwork(m);break;
    case 'audio': sound.receive(m);break;
    case 'motion': state.motion=m;if(metrics.recording)(metrics.motion??=[]).push({...m,received:performance.now()});break;
    case 'pulse': state.pulse=performance.now();break;
    case 'benchmark': state.benchmark=m;break;
    case 'stats': state.heap=m.heap;state.reads=m.reads;state.directSound=m.directSound;break;
    case 'scene':
      state.scene=m.scene;preview=null;nameFocus=false;note(m);syncControls();
      if(touch&&isMaze())hint(t('Tap to see the arrow. Tap there again to walk.',
        'Touche l’écran pour voir la flèche. Touche le même endroit pour avancer.'));
      if(touch&&/^KitchenScreen$/i.test(m.scene))hint(t('Tap the toolbar button to see your map and basket.',
        'Touche le bouton de la barre d’outils pour voir ton plan et ton panier.'));
      break;
    case 'cutscene': {
      const wasPlaying=!!state.token;
      state.token=m.token;state.cutscene=m.scene;note(m);
      if(wasPlaying!==!!m.token)syncControls();
      break;
    }
    case 'skipResult':note(m);break;
    case 'cursor': cursor(m);break;
    case 'settings':
      try{localStorage.setItem(namespace()+'settings',JSON.stringify(m.entries));}
      catch{hint(t('Unable to store settings.','Impossible d’enregistrer tes réglages.'));}break;
    case 'persist':if(persist(m.path,m.data,hint))note({t:m.t,path:m.path,bytes:m.data?.byteLength||0});break;
    case 'log':
      state.log.push(String(m.s));if(state.log.length>256)state.log.shift();
      if(query.has('log')) console.log('[BEAR]',m.s);break;
    case 'notice':hint(m.s);break;
    case 'messagebox':case 'dialog':modal(m);break;
    case 'print': {
      const c=$('paper');c.width=m.w;c.height=m.h;
      c.getContext('2d').putImageData(new ImageData(new Uint8ClampedArray(m.rgba.buffer,m.rgba.byteOffset,m.w*m.h*4),m.w,m.h),0,0);
      overlay($('preview'));
      $('preview').addEventListener('close',()=>{c.width=c.height=1;},{once:true});break;
    }
    case 'help':overlay($('guide'));break;
    case 'exit':case 'crash':finish(m);break;
  }
}
// AUTORUN uses a magenta colour key on its six button bitmaps.
async function menuArtwork(id,start,images) {
  const button=$(id),edition=french;
  button.classList.remove('painted');
  for(let n=1;n<=3;n++)button.style.removeProperty('--image'+n);
  await Promise.all(['1','2','3'].map(async n=>{
    const bmp=new Image();
    bmp.src=URL.createObjectURL(images[start+Number(n)]);
    // Slow or unavailable launcher art must not hide an active control.
    try{await bmp.decode();}catch{return;}finally{URL.revokeObjectURL(bmp.src);}
    if(edition!==french)return;
    const c=document.createElement('canvas');
    c.width=bmp.width;c.height=bmp.height;
    const g=c.getContext('2d');
    g.drawImage(bmp,0,0);
    const im=g.getImageData(0,0,c.width,c.height), p=im.data;
    for(let i=0;i<p.length;i+=4) if(p[i]===255&&p[i+1]===0&&p[i+2]===255)p[i+3]=0;
    g.putImageData(im,0,0);
    button.style.setProperty('--image'+n,'url('+c.toDataURL()+')');
    if(n==='1'){
      button.classList.add('painted');
      // Reuse the Play cloud silhouette, leaving the lettering to the radio labels.
      if(id==='play'){
        if(!edition){
          // NDPLY001 on the English disc includes a rectangle of sky.
          // Trace each row between the blue cloud edges, across the letters.
          for(let y=0;y<c.height;y++){
            const start=y*c.width*4,end=start+c.width*4;
            let left=end,right=start-4;
            for(let x=start;x<end;x+=4){
              if(p[x+3]&&(p[x]===255&&p[x+1]===255&&p[x+2]===255||
                  p[x]===0&&p[x+1]===143&&p[x+2]===240)){
                left=Math.min(x,left);right=x;
              }
            }
            for(let x=start;x<end;x+=4)p[x+3]=(x>=left&&x<=right)?255:0;
          }
          g.putImageData(im,0,0);
        }
        languages.style.setProperty('--cloud','url('+c.toDataURL()+')');
      }
    }
  }));
}
async function artwork(current,game,art){
  const images=await current.get(new URL('menu.bin',game),async response=>{
    const gzip=await verified(response,art.menu);
    const decoded=new Blob([gzip]).stream().pipeThrough(new DecompressionStream('gzip'));
    const data=await new Response(decoded).arrayBuffer();
    if(data.byteLength!==art.sizes.at(-1))throw Error('Incorrect cover size');
    const files=art.sizes.slice(1).map((end,i)=>new Blob([new Uint8Array(data,art.sizes[i],end-art.sizes[i])],{type:'image/bmp'}));
    return files;
  });
  if(gate!==current)return;
  if(coverURL)URL.revokeObjectURL(coverURL);
  coverURL=URL.createObjectURL(images[0]);
  menu.style.backgroundImage='url('+coverURL+')';
  menuArtwork('play',0,images);menuArtwork('help',3,images);
}
async function boot(current,game,art){
  const script=new URL('worker.js',game);
  const content=await current.get(script,r=>verified(r,art.worker));
  if(gate!==current)return;
  workerURL=URL.createObjectURL(new Blob([content],{type:'text/javascript'}));
  worker=new Worker(workerURL,{type:'module'});
  booting=false;
  worker.addEventListener('message',releaseWorkerURL,{once:true});
  worker.onmessage=receive;
  worker.onerror=e=>finish({t:'crash',message:e.message||t('Unable to start the game worker','Impossible de démarrer le jeu.')});
  worker.postMessage({base:new URL('.',location.href).href,game,network:current.state.buffer,
    options:{measure:query.has('measure'),traceFiles:query.has('traceFiles')},
    ctrl:ctrl.buffer,ring:ring.buffer,pixels:pixels.buffer,palette:colors.buffer,saved:loadGuests(hint),settings:settings()});
}
let startEdition;
function prepare(){
  stopWorker();
  state={running:false,ready:false,scene:'',cutscene:null,token:0,log:[],events:[],skips:[],heap:null,reads:null};
  metrics={frames:0,inputs:0,dropped:0,presents:0,changed:0,colors:0,samples:[],recording:false};
  unfocus();
  lastFrame=lastPalette=-1;lastToken=0;nameFocus=false;
  cursors.clear();screen.style.cursor='';
  delete window.__crash;
  $('hint').hidden=true;status('');
  syncControls();
  if(!self.crossOriginIsolated||!self.SharedArrayBuffer){
    $('play').disabled=true;status(t('Open this game through the local server with cross-origin isolation enabled.',
      'Ouvre le jeu via le serveur local en activant l’isolation entre les origines.'));return;
  }
  ctrl=new Int32Array(new SharedArrayBuffer(64*4));
  ring=new Int32Array(new SharedArrayBuffer(count*stride*4));
  pixels=new Uint8Array(new SharedArrayBuffer(W*H));
  colors=new Uint32Array(new SharedArrayBuffer(256*4));
  abort=new AbortController();
  // The host's Retry-After still applies if the player switches languages
  // on the cover. Only the manual prompt belongs to the outgoing worker.
  downloadClock??=new SharedArrayBuffer(16);
  gate=new Downloads(downloadClock,showNetwork);
  if(gate.delay())showNetwork({file:t('Loading','Chargement'),reason:t('server wait','serveur occupé'),manual:false});
  gate.signal=abort.signal;
  const game=new URL(french?'./game/fr/':'./game/',document.baseURI).href,art=__ART__[Number(french)];
  const current=gate;
  artwork(current,game,art);
  // Before the first choice, fetch the shared cover only. A click on Play
  // accepts the displayed language without an extra confirmation.
  state.choosing=!selected;
  startEdition=()=>{
    if(current!==gate||worker||booting)return;
    state.choosing=false;
    booting=true;
    boot(current,game,art).catch(error=>{
      if(gate===current)finish({t:'crash',message:error.message,stack:error.stack});
    });
  };
  if(selected)startEdition();
  window.bear={state,metrics,stage,locate,files:listFiles,audio:sound.stats,controls:ctrl};
}
function init(){
  languages.disabled=false;
  $('play').disabled=false;
  localizeCover();
  menu.style.backgroundImage='';
  for(const id of ['play','help']){
    const button=$(id);
    button.classList.remove('painted');
    for(let n=1;n<=3;n++)button.style.removeProperty('--image'+n);
  }
  prepare();
}
languages.onclick=e=>{
  if(languages.disabled||languages.hidden||!e.target.matches('input'))return;
  const previous=french;
  chooseLanguage(e.target.value);
  if(french!==previous)init();
  else if(state.choosing)startEdition();
  else if(!worker&&!booting)prepare();
};
$('play').onclick=()=>{
  chooseLanguage(french?'fr':'en');
  if(state.choosing)startEdition();
  else if(!worker&&!booting)prepare();
  languages.disabled=true;
  sound.resume();status(t('Opening the Big Blue House…','Ouverture de la Maison Bleue…'));
  $('play').disabled=true;
  Atomics.store(ctrl,C.start,1);Atomics.notify(ctrl,C.start);
};
init();
requestAnimationFrame(tick);

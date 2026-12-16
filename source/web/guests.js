// The translated game keeps its own copy of the drive. A second window
// may have changed a file since this copy was mounted. Compare by DOS name
// before replacing or deleting it. Keep damaged entries intact for recovery.
const prefix='bear.sense.1999.save.';
const mounted=new Map();
const canonical=path=>path.toUpperCase();

export function listFiles(){
  try {
    return Object.keys(localStorage).filter(k=>k.startsWith(prefix))
      .map(k=>[k.slice(prefix.length),localStorage.getItem(k)]);
  } catch {return [];}
}

// BEAR 004046f0 reads the length-prefixed arrays after the guest header.
// Reject truncation before the native allocator sees unbounded counts.
// Older, longer records can leave unused bytes beyond the last three words.
export function completeGuest(bytes){
  const view=new DataView(bytes.buffer,bytes.byteOffset,bytes.byteLength);
  let pos=0xd1e;
  function word(){
    const n=view.getUint32(pos,true);
    pos+=4;
    return n;
  }
  function string(){const n=word();pos+=n;}
  function strings(){for(let left=word();left;left--)string();}
  try{
    string();
    pos+=4;
    for(let i=0;i<6;i++){strings();strings();}
    pos+=4*(12+5);
    for(let i=0;i<20;i++){const count=word();pos+=4*count;}
    strings();
    return pos+12<=bytes.byteLength;
  }catch{return false;}
}

export function loadGuests(warn){
  const valid=[];
  for(const [path,value] of listFiles()){
    try {
      if(!value)throw Error('Empty file');
      const bytes=Uint8Array.from(atob(value),c=>c.charCodeAt(0));
      if(/\.sav$/i.test(path)&&!completeGuest(bytes))throw Error('Incomplete guest');
      mounted.set(canonical(path),value);
      valid.push([path,value]);
    } catch {
      warn('A guest could not be read. The original file is still saved.',7000);
    }
  }
  return valid;
}

export function persist(path,data,warn){
  try {
    const id=canonical(path);
    const matches=listFiles().filter(([name])=>canonical(name)===id);
    const [spelling,current]=matches[0]||[path,undefined];
    if(matches.length>1||current!==mounted.get(id)){
      warn('This guest changed or could not be read. Reload before saving or deleting it.',9000);
      return false;
    }
    const key=prefix+spelling;
    if(data===null){
      localStorage.removeItem(key);
      mounted.delete(id);
    }else{
      let str='';
      for(let i=0;i<data.length;i+=16384)str+=String.fromCharCode(...data.subarray(i,i+16384));
      const encoded=btoa(str);
      localStorage.setItem(key,encoded);
      mounted.set(id,encoded);
    }
    return true;
  }catch{
    warn('Could not save your guest. Allow site storage.',6000);
    return false;
  }
}

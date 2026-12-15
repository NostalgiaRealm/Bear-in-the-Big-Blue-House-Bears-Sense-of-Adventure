"""Index the physical MPQs and run the declarative Stucco resource catalog."""
from pathlib import Path
from collections import defaultdict, Counter
import json, hashlib, csv, re, struct

work=Path('../../work/archives')
def dump(name,obj):
    Path(name).write_text(json.dumps(obj,indent=2,ensure_ascii=False)+'\n')

def raw(a,i):
    return Path('blocks',a,'%04d.bin'%i).read_bytes()

def probe(path,b):
    if path.endswith('.smk'):
        assert b[:4]==b'SMK2'
        w,h,n,d,flags=struct.unpack_from('<IIIiI',b,4)
        tracks=struct.unpack_from('<7I',b,72)
        ne=n+(flags&1)
        entries=struct.unpack_from('<%dI'%ne,b,104)
        t=104+ne*4
        start=t+ne+struct.unpack_from('<I',b,52)[0]
        end=start+sum(i&~3 for i in entries)
        return dict(width=w,height=h,frames=n,microseconds=(-10*d if d<0 else 1000*d if d else 100000),movieFlags=flags,
                    audio=[dict(index=j,raw=hex(x),rate=x&0xFFFFFF,bits=16 if x&0x20000000 else 8,channels=1+int(bool(x&0x10000000)),codec='Bink' if x&0xc000000 else 'Smacker DPCM' if x&0x80000000 else 'PCM',maxBuffer=struct.unpack_from('<I',b,24+j*4)[0]) for j,x in enumerate(tracks) if x&0x40000000],
                    firstFrameOffset=start,largestFrame=max(i&~3 for i in entries),
                    paletteUpdates=sum(i&1 for i in b[t:t+ne]),padding=len(b)-end)
    if path.endswith('.pcx'):
        assert b[0]==10
        x,y,X,Y=struct.unpack_from('<4H',b,4)
        return dict(width=X-x+1,height=Y-y+1,bpp=b[3],planes=b[65],stride=struct.unpack_from('<H',b,66)[0],paletteOffset=len(b)-768 if b[-769]==12 else None)
    if path.endswith('.wav'):
        assert b[:4]==b'RIFF' and b[8:12]==b'WAVE'
        chunks=[]; p=12
        while p+8<=len(b):
            tag=b[p:p+4].decode('ascii'); n=struct.unpack_from('<I',b,p+4)[0]
            chunks.append([tag,p+8,n])
            if tag=='fmt ': fmt,c,rate,avg,align,bits=struct.unpack_from('<HHIIHH',b,p+8)
            p+=8+n+(n%2)
        return dict(format=fmt,channels=c,rate=rate,bits=bits,align=align,chunks=chunks)
    return {}

def members():
    names=defaultdict(list); indexed=[]; volumes=[]
    for a in ('cd','vo','hd','info','sfx'):
        f=next(Path('../disc').rglob(a+'.sar'))
        data=f.read_bytes(); magic,header,size,v,shift,h,b,hc,bc=struct.unpack_from('<4sIIHH4I',data)
        assert magic==b'MPQ\x1a' and size==len(data) and not v
        volume=dict(archive=a,file=str(f),size=size,sha256=hashlib.sha256(data).hexdigest(),
                    sectors=512<<shift,hashTable=dict(offset=h,slots=hc),blockTable=dict(offset=b,count=bc))
        offset=header; blocks=[]
        with (work/(a+'.tsv')).open() as fp:
            for i,(block,slot,k1,k2,pos,packed,n,flags,name) in enumerate(sorted(csv.reader(fp,delimiter='\t'),key=lambda row:int(row[0]))):
                assert i==int(block)
                buf=raw(a,i); assert len(buf)==int(n)
                assert int(pos)==offset
                offset+=int(packed)
                if flags=='80000000':
                    assert buf==data[int(pos):offset]
                z=dict(archive=a,block=i,path=name,sha256=hashlib.sha256(buf).hexdigest(),offset=int(pos),packed=int(packed),size=int(n),flags=flags,
                       hashSlot=int(slot),nameHashes=[k1,k2],**probe(name,buf))
                blocks.append(z); names[name.lower()].append(z)
        assert offset==h and h+16*hc==b and b+16*bc==size and len(blocks)==bc
        lf=next(z for z in blocks if z['path']=='(listfile)')
        supplied=raw(a,lf['block']).decode('cp1252').lower().splitlines()
        assert {z['path'].lower() for z in blocks}==set(supplied)|{'(listfile)'}
        volume['listfileBlock']=lf['block'];volume['listed']=len(supplied)
        volume['decodedBytes']=sum(z['size'] for z in blocks)
        volume['types']=dict(Counter(z['path'].split('.')[-1] for z in blocks))
        volumes.append(volume);indexed.extend(blocks)
    dump('archives.json',volumes); dump('members.json',indexed)
    collisions={k:[(z['archive'],z['block']) for z in v] for k,v in names.items() if len(v)>1}
    print('collisions',collisions)
    dump('collisions.json',collisions)
    return names

ignored=[]
def records(i):
    # BEAR splits on CR and LF. A few voiceover comments have a stray CR.
    start=0; comment=''
    for line,buf in enumerate(re.findall(rb"[^\n]*\n|[^\n]+$",raw("info",i)),1):
        s=buf.decode('cp1252',errors='replace').strip()
        if '\r' in s:
            first,rest=s.split('\r',1)
            assert first.startswith('#') and rest.startswith('(') and i==8
            ignored.append(dict(sourceBlock=i,offset=start+len(first)+1,op=rest[0],text=rest))
        if s.startswith("#"): comment=s[1:].strip().replace(chr(13)," ")
        elif s:
            yield dict(sourceBlock=i,offset=start,bytes=len(buf),line=line,comment=comment), re.sub(r',\s+',',',s).split()
            comment=''
        start+=len(buf)

def operands(a):
    return list(map(int,a.split(',')))
def decode(names):
    catalog={}; instructions=[]; include=[]; duplicates=[]
    for ref,fields in records(2):
        inc,path=fields; assert inc=='@include'
        item,=names[path.lower()]; assert item['archive']=='info'
        include.append(dict(**ref,op=inc,path=path,block=item['block']))
        for ref,(kind,idx,*args) in records(item['block']):
            id=int(idx); row=dict(**ref,op=kind,id=id)
            if kind=='r':
                row.update(choices=list(map(int,args)))
            elif kind=='n':
                row.update(value=int(args[0]))
            else:
                path,*args=args
                links=names[path.lower()]
                assert len(links)<2
                row.update(path=path,archive=links[0]['archive'] if links else None,block=links[0]['block'] if links else None)
                if kind in 'abv':
                    size,hot,*args=args
                    row.update(size=operands(size),hotspot=operands(hot))
                    if kind=='a':
                        frames,fps,*args=args
                        row.update(frames=int(frames),fps=int(fps))
                    mode,*args=args
                    row.update(mode=int(mode))
                    if args: 
                        borders,=args;row.update(margins=operands(borders))
                elif kind=='c':
                    fps,other=args;row.update(fps=int(fps),companion=int(other))
                else: assert kind in ('d','s') and not args
            if id in catalog: duplicates.append((catalog[id],row))
            catalog.setdefault(id,row);instructions.append(row)
    dump('ignored.json',ignored)
    dump('includes.json',include);dump('declarations.json',instructions)
    dump('resources.json',dict(sorted(catalog.items())))
    dump('duplicate-ids.json',duplicates)
    print('ops',Counter(z['op'] for z in instructions),'id collisions',len(duplicates))
    print('missing',Counter(z['op'] for z in instructions if 'path' in z and not z['archive']))
    print('samples',[(z['id'],z['path']) for z in instructions if 'path' in z and not z['archive']][:18])
    print('length',len(catalog))
    candidates=sorted({z['path'] for z in instructions+include if 'path' in z})
    (work/'candidates.txt').write_text(''.join(i+'\n' for i in candidates))
if __name__=='__main__':decode(members())

#!/usr/bin/env python3
"""Audit the modules in this pressing. Ghidra addresses are preferred VAs."""
from pathlib import Path
from collections import defaultdict, Counter
import csv, hashlib, re, json, struct, pefile

base=Path(__file__).resolve().parents[1]
disc=base.parent/'disc'
sha=lambda data:hashlib.sha256(data).hexdigest()
va=lambda n:f'{n:08x}'
number=lambda s:int(s,16)
def write(path,header,rows):
    with path.open('w') as f:
        print(header.replace(' ','\t'),file=f)
        for row in rows:
            print(*(str(x).replace('\t',' ').replace('\n',' ') for x in row),sep='\t',file=f)
def read(path):
    with path.open() as f:
        next(f)
        for line in f: yield line.rstrip('\n').split('\t')
def dump(path,ob):
    path.write_text(json.dumps(ob,indent=2,sort_keys=True)+'\n')

def decode(s):
    if s is None:return ''
    return s.decode('latin1') if isinstance(s,bytes) else str(s)

def pe_meta(d,p,raw):
    image=p.OPTIONAL_HEADER.ImageBase
    imports=[(va(i.address),decode(mod.dll),decode(i.name),i.ordinal or '') for mod in getattr(p,'DIRECTORY_ENTRY_IMPORT',[]) for i in mod.imports]
    exports=[(va(image+i.address),decode(i.name),i.ordinal,decode(i.forwarder)) for i in getattr(getattr(p,'DIRECTORY_ENTRY_EXPORT',None),'symbols',[])]
    sections=[(decode(s.Name).strip('\0'),va(image+s.VirtualAddress),s.Misc_VirtualSize,s.PointerToRawData,s.SizeOfRawData,va(s.Characteristics),sha(s.get_data())) for s in p.sections]
    resources=[]
    def visit(entry,path):
        if hasattr(entry,'directory'):
            for sub in entry.directory.entries: visit(sub,path+[str(sub.name or sub.id)])
            return
        r=entry.data.struct
        off=p.get_offset_from_rva(r.OffsetToData)
        blob=raw[off:off+r.Size]
        assert len(blob)==r.Size
        name='resources/%04d.bin'%len(resources)
        (d/'resources').mkdir(exist_ok=True)
        (d/name).write_bytes(blob)
        resources.append(('/'.join(path),pefile.RESOURCE_TYPE.get(int(path[0]),'custom') if path[0].isdigit() else 'custom',va(image+r.OffsetToData),off,r.Size,r.CodePage,sha(blob),name))
    for sub in getattr(getattr(p,'DIRECTORY_ENTRY_RESOURCE',None),'entries',[]):visit(sub,[str(sub.name or sub.id)])
    write(d/'resources.tsv','resource_path type address offset bytes codepage sha256 file',resources)
    write(d/'sections.tsv','section address virtual_length offset file_length attributes sha256',sections)
    write(d/'imports.tsv','iat dll name ordinal',imports)
    write(d/'exports.tsv','address name ordinal forwarder',exports)
    return dict(imports=len(imports),exports=len(exports),resource_leaves=len(resources),entry=va(image+p.OPTIONAL_HEADER.AddressOfEntryPoint),base=va(image))

def coverage(d,p,asm):
    image=p.OPTIONAL_HEADER.ImageBase
    marks=bytearray(p.OPTIONAL_HEADER.SizeOfImage)
    for a,(op,owner,text) in asm.items():
        assert owner,(d,a)
        start=number(a)-image
        raw=bytes.fromhex(op)
        assert p.get_data(start,len(raw))==raw,(d,a)
        marks[start:start+len(raw)]=b'c'*len(raw)
    for a,n,*rest in read(d/'data.tsv'):
        if not re.fullmatch('[a-f0-9]{8}',a):continue
        pos=number(a)-image
        if not 0<=pos<len(marks):continue
        assert 99 not in marks[pos:pos+int(n)]
        marks[pos:pos+int(n)]=b'd'*int(n)
    out=[];counts=Counter()
    for s in p.sections:
        if not s.Characteristics&0x20000000:continue
        lo=s.VirtualAddress
        data=s.get_data()[:s.Misc_VirtualSize]
        for m in re.finditer(rb'c+|d+|\x00+',marks[lo:lo+len(data)]):
            start=va(image+lo+m.start());blob=data[m.start():m.end()]
            kind={99:'instructions',100:'defined-data'}.get(m[0][0])
            if not kind:
                if d.name=='AUTORUN.EXE' and start=='004054f8':kind='switch-selector-bytes'
                elif d.name=='SMACKW32.DLL' and start=='10012b51':kind='Smacker-notice'
                elif b'VC20XC00' in blob:kind='VC20XC00-and-align'
                elif re.fullmatch(rb'(?:\x90|\xcc|\x8b\xff|\x8b\xc0|\x2e\x8b\xc0|\x8d\x49\x00|\x8d\x64\x24\x00|\x8d\xa4\x24\x00\x00\x00\x00|\x87[\xc9\xdb]|\xeb[\x00-\x0f])+',blob):kind='alignment'
                else:kind='review'
            out.append((start,va(image+lo+m.end()-1),s.PointerToRawData+m.start(),len(blob),kind,blob.hex() if kind not in ('instructions','defined-data') else ''))
            counts[kind]+=len(blob)
    write(d/'coverage.tsv','start end_inclusive file_offset length role remaining_hex',out)
    return dict(executable_bytes=sum(counts.values()),byte_roles=dict(counts),instructions=len(asm))

def registrations(d,p,asm):
    image=p.get_memory_mapped_image()
    def string(addr):
        pos=addr-0x400000
        return image[pos:pos+100].split(b'\0')[0].decode('ascii')
    regs=[]
    for off in range(0xc5004,0xc52e0,4):
        entry=struct.unpack_from('<I',image,off)[0]
        if va(entry) not in asm: continue
        target=asm[va(entry)][-1]
        if not target.startswith('JMP 0x'):continue
        owner=number(target[4:])
        pos=owner;args=[]
        while va(pos) in asm and asm[va(pos)][2].startswith('PUSH '):
            binary,_,inst=asm[va(pos)]
            try:args.append(int(inst[5:],0))
            except ValueError:break
            pos+=len(binary)//2
        if va(pos) not in asm or asm[va(pos)][2] not in ('CALL 0x00474b40','CALL 0x00479780'): continue
        fn,namefn,*metadata=args[::-1]
        instr=asm[va(namefn)][2]
        assert instr.startswith('MOV EAX,0x'),(instr,namefn)
        nameptr=number(instr.split(',')[1])
        idptr=asm[va(pos+8)][2]
        regs.append((len(regs)+1,va(0x400000+off),va(entry),va(pos),va(fn),va(namefn),va(nameptr),string(nameptr),metadata[0] if len(metadata)==2 else '',metadata[-1],idptr))
    write(d/'type-registry.tsv','initial_index crt_slot thunk call factory name_function name_address name resource_class tag result_store',regs)
    return regs

def smack(d,asm):
    exports={n:(a,ord) for a,n,ord,_ in read(base/'SMACKW32.DLL/exports.tsv')}
    names=re.findall(r'GetProcAddress\(DAT_004d2c0c,"([^"]+)"\)',(d/'functions/00491759.c').read_text())
    resolvers=[a for a,(b,f,op) in asm.items() if f=='00491759' and op=='CALL ESI']
    assert len(names)==len(resolvers)==16
    sites=defaultdict(list)
    for a,(b,f,op) in asm.items():
        if op=='MOV EAX,[0x004d2c08]':source=a
        m=re.match(r'CALL dword ptr \[EAX(?: \+ (0x[0-9a-f]+))?\]',op)
        if '004916b3'<=a<'004928be' and m:
            index=number(m[1] or '0')//4
            assert number(a)-number(source)<32
            sites[index].append((source,a,f))
    assert set(sites)==set(range(16))-{11}
    rows=[(va(i*4),n,resolvers[i],*exports[n],*s) for i,n in enumerate(names) for s in (sites[i] or [('','','')])]
    write(d/'smacker.tsv','byte_offset export GetProcAddress dll_target ordinal pointer_load call owner',rows)
    return {r[6]:r[3] for r in rows if r[6]}

def collect(d,p,asm):
    funcs={a:(name,state) for a,name,state,*_ in read(d/'functions.tsv')}
    import_map={a:lib+'!'+(name or '#'+ord) for a,lib,name,ord in read(d/'imports.tsv')}
    program=p.get_memory_mapped_image()
    image=p.OPTIONAL_HEADER.ImageBase
    regs=registrations(d,p,asm) if d.name=='BEAR.EXE' else []
    links=smack(d,asm) if d.name=='BEAR.EXE' else {}
    pointers=[]
    for sec in p.sections:
        if sec.Name.startswith((b'.rsrc',b'.reloc',b'.idata')):continue
        raw=sec.get_data()[:sec.Misc_VirtualSize]
        for k in range(0,len(raw)-3,4):
            addr=va(image+sec.VirtualAddress+k)
            target=va(struct.unpack_from('<I',raw,k)[0])
            if target not in asm:continue
            if sec.Characteristics & 0x20000000 and addr in asm:continue
            pointers.append((addr,target,asm[target][1],'entry' if target in funcs else 'interior'))
    write(d/'pointers.tsv','address target owner kind',pointers)
    callbacks=[]
    for src,dst,owner,kind,op,source in read(d/'refs.tsv'):
        if dst in funcs and kind in ('DATA','READ','WRITE','PARAM','DATA_IND','READ_WRITE','ADDRESS','INDIRECTION'):
            callbacks.append((src,dst,funcs[dst][0],owner,kind,source))
    write(d/'callbacks.tsv','source target target_name source_owner kind provenance',callbacks)
    stored=defaultdict(list)
    for a,(b,owner,op) in asm.items():
        m=re.fullmatch(r'MOV dword ptr \[0x([0-9a-f]+)\],0x([0-9a-f]+)',op)
        if m and va(number(m[2])) in asm: stored[va(number(m[1]))].append((a,va(number(m[2]))))
    if d.name=='SMACKW32.DLL':
        for slot,where,dest in [('10015100','10011e91','1000e9e0'),('10015100','10011ec6','1000ee40'),('10015110','10011e9b','1000eb90'),('10015110','10011ed0','1000f010'),('10015120','10011ea5','1000e8e0'),('10015120','10011eda','1000ed40'),('10015f80','10007d12','10008060')]:
            assert dest in asm and where in asm
            stored[slot].append((where,dest))
    flow=[];counts=Counter();tables=[]
    for a,owner,kind,computed,to,op in read(d/'control.tsv'):
        if computed!='true':continue
        absop=re.search(r'\[0x([a-f0-9]+)\]',op)
        addr=va(number(absop[1])) if absop else None
        array=re.search(r'\*0x4 \+ 0x([a-f0-9]+)\]',op)
        targets=[]
        if a in links:role='smacker'; targets=[links[a]]
        elif addr in import_map: role='import';targets=[import_map[addr]]
        elif addr in stored:role='slot-writes';targets=[x for w,x in stored[addr]]
        elif d.name=='BEAR.EXE' and a in ('00479760','00479946','00474bb5','0047d6b6','0047d3ba'):
            role='registry'
            targets=(['00479970']+[x[4] for x in regs]) if a=='00479760' else (['00479960']+[x[5] for x in regs])
        elif d.name=='BEAR.EXE' and a in ('0048f284','0048f28f','0048ee80','0048ee93','0048eeae','0048eec3'):
            role='generated-blit';targets=['0048f286'] if a.startswith('0048f') else ['0048ee82','0048ee95']
        elif array and number(array[1])>=image:
            table=number(array[1]); role='address-table'
            if table==0x10014b40:
                role='codec-writes'
                for k in range(4):
                    for w,x in stored[va(table+k*4)]:
                        targets.append(x);tables.append((a,owner,va(table),k,x,asm[x][1],w))
            else:
                limit={0x10014d00:256,0x4cf2ae:64,0x4054c8:12}.get(table,512)
                for k in range(limit):
                    pos=table-image+k*4
                    if pos<0 or pos>=len(program)-3:break
                    dest=va(struct.unpack_from('<I',program,pos)[0])
                    if dest not in asm:break
                    if to and dest not in to.split(','):break
                    targets.append(dest)
                    tables.append((a,owner,va(table),k,dest,asm[dest][1],va(table+k*4)))
                if to: targets.extend(to.split(','))
        elif to:role='ghidra';targets=to.split(',')
        elif addr:role='runtime-slot'
        elif '[' in op:role='runtime-memory'
        else:role='runtime-register'
        if role in ('address-table','registry','slot-writes','codec-writes'): assert targets,(a,op)
        flow.append((a,owner,op,role,','.join(dict.fromkeys(targets))))
        counts[role]+=1
    write(d/'indirect.tsv','site owner instruction class observed_or_candidate_targets',flow)
    write(d/'tables.tsv','site owner table index target target_owner slot_or_write_site',tables)
    write(d/'callback-writes.tsv','slot write target owner',[(slot,w,x,asm[x][1]) for slot,values in stored.items() for w,x in values])
    return dict(functions=len(funcs),decompiled=sum(s in ('decompiled','manual') for _,s in funcs.values()),failures=[a for a,(_,s) in funcs.items() if s not in ('decompiled','manual')],manual=[a for a,(_,s) in funcs.items() if s=='manual'],indirect_sites=len(flow),classes=dict(counts),address_taken_refs=len(callbacks),registry_entries=len(regs),smacker_game_calls=len(links))

def main():
    report={}
    md=base/'SMACKW32.DLL'
    mp=next(disc.rglob(md.name))
    pe_meta(md,pefile.PE(str(mp)),mp.read_bytes())
    for d in sorted(x for x in base.iterdir() if x.is_dir() and x.name.endswith(('.EXE','.DLL'))):
        path=next(disc.rglob(d.name));raw=path.read_bytes()
        digest,version,language=(d/'analysis.txt').read_text().splitlines()
        assert sha(raw)==digest
        aliases=[str(x.relative_to(disc)) for x in disc.rglob('*') if x.is_file() and x.stat().st_size==len(raw) and sha(x.read_bytes())==digest]
        p=pefile.PE(data=raw)
        asm={a:(b,owner,text) for a,b,owner,text in read(d/'assembly.tsv')}
        m=dict(sha256=digest,ghidra=version,language=language,paths=sorted(aliases))
        m.update(pe_meta(d,p,raw));m.update(coverage(d,p,asm));m.update(collect(d,p,asm))
        report[d.name]=m
        print(d.name,m['functions'],m['failures'],m['byte_roles'],m['registry_entries'])
    dump(base/'coverage.json',report)

if __name__=='__main__':main()

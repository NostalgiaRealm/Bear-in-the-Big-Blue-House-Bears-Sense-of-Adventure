#!/usr/bin/env python3
"""Index the French Ghidra export and reconcile it to the original PE32 file."""
from pathlib import Path
from collections import defaultdict, Counter
import sys, hashlib, re, json, struct, pefile

tools=Path(__file__).resolve().parent
shared=tools.parents[2]/'decompiled'/'SMACKW32.DLL'
digest='7d830a4b1652d5e904cdfc3b423873d7152cb2432878c686d55807717779a0fe'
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
        resources.append(('/'.join(path),pefile.RESOURCE_TYPE.get(int(path[0]),'custom') if path[0].isdigit() else 'custom',va(image+r.OffsetToData),off,r.Size,r.CodePage,sha(blob)))
    for sub in getattr(getattr(p,'DIRECTORY_ENTRY_RESOURCE',None),'entries',[]):visit(sub,[str(sub.name or sub.id)])
    write(d/'resources.tsv','resource_path type address offset bytes codepage sha256',resources)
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
        assert not any(marks[start:start+len(raw)]),a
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
                if b'VC20XC00' in blob:kind='VC20XC00-and-align'
                elif re.fullmatch(rb'(?:\x90|\xcc|\x8b\xff|\x8b\xc0|\x2e\x8b\xc0|\x8d\x49\x00|\x8d\x64\x24\x00|\x8d\xa4\x24\x00\x00\x00\x00|\x87[\xc9\xdb]|\x8d\x9b\x00\x00\x00\x00)+',blob):kind='alignment'
                else:kind='review'
            out.append((start,va(image+lo+m.end()-1),s.PointerToRawData+m.start(),len(blob),kind))
            counts[kind]+=len(blob)
    write(d/'coverage.tsv','start end_inclusive file_offset length role',out)
    return dict(executable_bytes=sum(counts.values()),byte_roles=dict(counts),instructions=len(asm))

def registrations(d,p,asm):
    image=p.get_memory_mapped_image()
    def string(addr):
        pos=addr-0x400000
        return image[pos:pos+100].split(b'\0')[0].decode('ascii')
    regs=[]
    for off in range(0xc0004,0xc02dc,4):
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
        if va(pos) not in asm or asm[va(pos)][2] not in ('CALL 0x00471080','CALL 0x00475f90'): continue
        fn,namefn,*metadata=args[::-1]
        instr=asm[va(namefn)][2]
        assert instr.startswith('MOV EAX,0x'),(instr,namefn)
        nameptr=number(instr.split(',')[1])
        idptr=asm[va(pos+8)][2]
        regs.append((len(regs)+1,va(0x400000+off),va(entry),va(pos),va(fn),va(namefn),va(nameptr),string(nameptr),metadata[0] if len(metadata)==2 else '',metadata[-1],idptr))
    write(d/'type-registry.tsv','initial_index crt_slot thunk call factory name_function name_address name resource_class tag result_store',regs)
    # 00471080 forwards its own resource class registration to 00475f90.
    assert {x[3] for x in regs} | {'004710eb'} == {a for a,(_,_,op) in asm.items() if op in ('CALL 0x00471080','CALL 0x00475f90')}
    return regs

def smack(d,asm):
    exports={n:(a,ord) for a,n,ord,_ in read(shared/'exports.tsv')}
    names=re.findall(r'GetProcAddress\(DAT_004cdc6c,"([^"]+)"\)',(d/'functions/0048c4dd.c').read_text())
    resolvers=[a for a,(b,f,op) in asm.items() if f=='0048c4dd' and op=='CALL ESI']
    assert len(names)==len(resolvers)==16
    sites=defaultdict(list)
    for a,(b,f,op) in asm.items():
        if op=='MOV EAX,[0x004cdc68]':source=a
        m=re.match(r'CALL dword ptr \[EAX(?: \+ (0x[0-9a-f]+))?\]',op)
        if '0048c437'<=a<'0048d56c' and m:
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
    regs=registrations(d,p,asm)
    links=smack(d,asm)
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
        elif a in ('00475f70','00476156','004710f5','00479c75','00479984'):
            role='registry'
            targets=(['00476170']+[x[4] for x in regs]) if a=='00475f70' else (['00401340']+[x[5] for x in regs])
        elif a in ('0048a0ba','0048a0cf','00489bb3','00489bc7','00489bef','00489c04'):
            role='generated-blit';targets=['0048a0c6'] if a.startswith('0048a') else ['00489bb6','00489bd6']
        elif array and number(array[1])>=image:
            table=number(array[1]); role='address-table'
            limit=64 if table==0x4ca33e else 512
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
        if role in ('address-table','registry','slot-writes'): assert targets,(a,op)
        flow.append((a,owner,op,role,','.join(dict.fromkeys(targets))))
        counts[role]+=1
    write(d/'indirect.tsv','site owner instruction class observed_or_candidate_targets',flow)
    write(d/'tables.tsv','site owner table index target target_owner slot_or_write_site',tables)
    write(d/'callback-writes.tsv','slot write target owner',[(slot,w,x,asm[x][1]) for slot,values in stored.items() for w,x in values])
    return dict(functions=len(funcs),decompiled=sum(s in ('decompiled','manual') for _,s in funcs.values()),failures=[a for a,(_,s) in funcs.items() if s not in ('decompiled','manual')],manual=[a for a,(_,s) in funcs.items() if s=='manual'],indirect_sites=len(flow),classes=dict(counts),address_taken_refs=len(callbacks),registry_entries=len(regs),smacker_game_calls=len(links))

def manual(d,asm):
    location='0049adf9'
    calls=['0048cec9','0048cef5','0048cf20']
    assert all(asm[a][2]=='CALL 0x0049adf9' for a in calls)
    assert asm['0049adf0'][2]=='CALL 0x0049ae02'
    rows=list(read(d/'functions.tsv'))
    row,=[r for r in rows if r[0]==location]
    assert row[3:5]==['476','0049adf9-0049afd4']
    if row[2]=='failed':
        assert 'Overlapping input varnodes' in row[6]
    row[1:3]=['crt_pow','manual']
    row[5:]=['double __cdecl crt_pow(double x, double y)',
             'Manual reconstruction from x87 assembly, including shared 0049ae02 entry']
    (d/'functions'/f'{location}.c').write_bytes((tools/f'{location}.c').read_bytes())
    write(d/'functions.tsv','address name status bytes ranges signature note',rows)
    full=d/'reconstructed.c'
    title=full.open().readline()
    with full.open('w') as stream:
        stream.write(title)
        for a,name,status,size,ranges,signature,note in rows:
            text=(d/'functions'/f'{a}.c').read_text()
            assert status in ('manual','decompiled') and text.startswith(f'/* Tibere.exe {a} '),a
            assert '/* see assembly.tsv */' not in text,a
            stream.write(text+'\n')

def main():
    if not __debug__:
        sys.exit('Run without -O so validation is enabled')
    exe,d=map(Path,sys.argv[1:])
    raw=exe.read_bytes()
    source,version,language=(d/'analysis.txt').read_text().splitlines()
    assert d.name=='Tibere.exe' and sha(raw)==source==digest
    assert (shared/'analysis.txt').read_text().splitlines()[0]=='7fc857b190bb3ab777db4b75922c3e8bcdfb6f1eb15e43fe4c58c597fbef9506'
    p=pefile.PE(data=raw)
    asm={a:(b,owner,text) for a,b,owner,text in read(d/'assembly.tsv')}
    manual(d,asm)
    m=dict(sha256=digest,ghidra=version,language=language,paths=['SUPPORT/W32/Tibere/Tibere.exe'])
    m.update(pe_meta(d,p,raw))
    m.update(coverage(d,p,asm))
    m.update(collect(d,p,asm))
    print(d.name,m['functions'],m['failures'],m['byte_roles'],m['registry_entries'])
    assert m['entry'] in asm and not m['failures'] and 'review' not in m['byte_roles']
    dump(d.parent/'coverage.json',{d.name:m})

if __name__=='__main__':main()

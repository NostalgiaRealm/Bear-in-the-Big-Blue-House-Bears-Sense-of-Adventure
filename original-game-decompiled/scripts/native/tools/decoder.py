"""Reconstruct the embedded Smacker decoder control-flow joins from Bear's DLL."""
from index import base, read, write, va, number, dump
d=base/'SMACKW32.DLL'
asm={a:(bytes.fromhex(b),op) for a,b,_,op in read(d/'assembly.tsv')}
jumps={a:sorted(to.split(',')) for a,f,op,kind,to in read(d/'indirect.tsv') if op.startswith('JMP') and '1000e8e0'<=a<'10011f30'}
calls={}
owner='10011ab0'
for a,(b,op) in asm.items():
    if op=='JMP 0x1000e7b0':
        s=va(number(a)-5)
        push=asm[s][0]
        dest=va(int.from_bytes(push[1:],'little'))
        assert len(push)==5 and push[0]==0x68 and dest in asm
        calls[a]=dest
assert len(calls)==15 and len(jumps)==32
write(d/'manual-calls.tsv','site target return evidence',[(a,'1000e7b0',r,'PUSH immediate at '+va(number(a)-5)+', JMP helper. RET at 1000e876.') for a,r in calls.items()])
write(d/'jump-targets.tsv','owner site targets evidence',[(owner,a,','.join(dest),'Compare callback-writes.tsv and scalar/MMX pair at 10011e8c..10011edf') for a,dest in jumps.items()])
pending=[owner]; seen=set()
while pending:
    a=pending.pop()
    if a in seen:continue
    seen.add(a)
    raw,inst=asm[a]
    if a in calls:pending.append(calls[a]);continue
    if a in jumps:pending.extend(jumps[a]);continue
    if inst.startswith('J'):pending.append(va(number(inst.split(' ')[1])))
    if not inst.startswith(('JMP','RET')):pending.append(va(number(a)+len(raw)))
spans=[]
for a in sorted(seen):
    end=va(number(a)+len(asm[a][0])-1)
    if spans and number(spans[-1][1])+1==number(a):spans[-1][1]=end
    else:spans.append([a,end])
write(d/'decoder-body.tsv','owner start end evidence',[(owner,a,b,'Forward from 10011ab0 with mode and continuation jumps plus stack return addresses') for a,b in spans])
print(len(seen),'instructions',len(spans),'ranges',len(calls),'manual calls',len(jumps),'jump sites')

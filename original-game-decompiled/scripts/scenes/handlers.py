"""Index the screen factory, its class-name virtual function and its dispatch targets."""
import re,csv,struct,json,sys
from pathlib import Path
from collections import defaultdict
root=Path(__file__).resolve().parent
code=Path(sys.argv[1]) if len(sys.argv)>1 else root.parent/'native/BEAR.EXE'
b=(root.parent/'disc/SUPPORT/W32/BEAR/BEAR.EXE').read_bytes()
maps={p.stem.split('.')[0]:p.name for p in (root/'maps').glob('*.json')}
refs=defaultdict(list)
for row in csv.DictReader(open(code/'refs.tsv'),delimiter='\t'):
 if row['owner'] and row['to'].startswith('004c'): refs[row['owner']].append(row['to'])
def text(va):
 p=int(va,16)-0x402000
 return b[p:p+100].split(b'\0')[0].decode('latin1')
def ptr(va):
 return '%08x'%struct.unpack_from('<I',b,va-0x401400)[0]
out={}
for maker,getter,flag in [("004082c0","004083f0","0")]+sorted(set(re.findall(r'FUN_00474b40\(FUN_(\w+),FUN_(\w+),(\w+),', (code/'reconstructed.c').read_text()))):
 names=[text(x) for x in refs[getter] if int(x,16)>=0x4c5000]
 if not names:print('no name',maker,getter);continue
 name=names[0]
 factory=(code/f'functions/{maker}.c').read_text()
 tables=[v for v in re.findall(r'PTR_\w+_(004[bc]\w{4})',factory) if ptr(int(v,16)+0x24)==getter]
 if not tables:
  p=b.find(struct.pack('<I',int(getter,16)),0xafc00,0xc3000)
  if p>=0:tables=['%08x'%(p+0x401400-0x24)]
 if not tables:print('no table',name,maker);continue
 v=int(tables[-1],16)
 rec=dict(factory=maker,getName=getter,registryArgument=flag,table='%08x'%v,scene=maps.get(name.lower()),slots={})
 for i in range(0,0x148,4):
  target=ptr(v+i)
  if not (0x401000<=int(target,16)<0x4b1000):break
  rec['slots'][hex(i)]=target
 out[name]=rec
with open(root/'handlers.json','w') as f:json.dump(out,f,indent=2)
print('classes',len(out),'unbound',set(maps)-set(n.lower()for n in out),'no map',[k for k in out if not out[k]['scene']])

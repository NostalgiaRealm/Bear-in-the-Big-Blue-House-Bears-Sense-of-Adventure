"""Decode the Stucco serialized scene tree. Byte positions are relative to the expanded MPQ member."""
from pathlib import Path
import struct,json,collections
root=Path(__file__).resolve().parent
arc=root.parent/'archives'
class Stream:
 def __init__(self,block):
  self.b=(arc/'blocks/info'/('%04d.bin'%block)).read_bytes()
  self.p=0
  self.version=self.i()
  self.t=[]
  for j in range(self.i()):
   v=self.i();self.t.append((self.s(),v))
 def read(self,f):
  r=struct.unpack_from('<'+f,self.b,self.p)
  self.p+=struct.calcsize('<'+f)
  return list(r)
 def i(self):return self.read('i')[0]
 def s(self):
  n=self.i();assert 0<=n<=256,(n,self.p)
  return self.read(str(n)+'s')[0].decode('cp1252')
 def arr(self,func):
  n=self.i();assert 0<=n<1000,(n,self.p)
  return [func() for k in range(n)]
 def entry(self):
  r={'at':self.p}
  a=self.read('7iB')
  r.update(image=a[0],sound=a[1],overImage=a[2],overSound=a[3],flags=a[4:],label=self.s(),tags=self.arr(lambda:[self.i(),self.s()]),extra=self.read('B') if dict(self.t).get('SpriteResourceEntry') else [])
  return r
 def rect(self):
  m=self.read('B')[0];return [self.read('x b h i'.split()[x])[0] if x else 0 for x in [(m>>j)&3 for j in (6,4,2,0)]]
 def node(self):
  r={'at':self.p}
  c=self.i()
  assert 0<=c<len(self.t),('kind',c)
  k,v=self.t[c]
  r.update(kind=k,version=v,id=self.i(),base=self.read('3i'),rect=self.rect(),children=self.arr(self.node))
  if k=='BasicScreen':
   r.update(background=self.i(),screenFields=self.read('3iH'),names=self.arr(lambda:[self.s(),self.i()]))
  elif k in ('UberSprite','Vertex','Curve','DesignPolygon','TransitDoor','TransitSOB'):
   r.update(resource=self.i(),fields=self.read('3iH'))
   if k=='Vertex':r['vertex']=self.read('2iH')
   if k=='UberSprite':
    r.update(name=self.s(),initial=self.s(),entries=self.arr(self.entry),options=self.read('3B2i' if v==3 else '2B2i' if v==2 else 'B'))
   if k in ('Curve','DesignPolygon','TransitDoor'):
    r.update(polyheader=self.read('Bi'),magic=self.read('4s')[0].decode(),points=self.arr(lambda:self.read('ii')),name=self.s(),cursor=self.read('Bi'))
   if k=='Curve':r.update(curve=self.read('50B'))
   if k=='TransitSOB':r.update(point=self.read('2B2i'),name=self.s(),cursor=self.read('Bi'))
   if k.startswith('Transit'):r.update(destination=self.s())
   if k=='TransitSOB':r.update(transit=self.i())
  elif k in ('TextBox','TextEntryBox'):pass
  elif k=='MultiDialog':r['settings']=self.read('4i2B2iH')
  else:raise ValueError(k)
  r['end']=self.p
  return r
def files():
 for line in (root/'maps.tsv').read_text().splitlines():
  block,name=line.split('\t');yield int(block),name
def walk(r):
 yield r
 for child in r['children']:yield from walk(child)
def write(name,obj):
 (root/name).write_text(json.dumps(obj,indent=2,ensure_ascii=False)+'\n')
def produce():
 import re,csv
 from collections import defaultdict, Counter
 (root/'maps').mkdir(exist_ok=True)
 code=root.parent/'native/BEAR.EXE'
 raw=(root.parent/'disc/SUPPORT/W32/BEAR/BEAR.EXE').read_bytes()
 refs=defaultdict(list)
 for r in csv.DictReader(open(code/'refs.tsv'),delimiter='\t'):
  if r['to'].startswith('004c') and r['from'].startswith('004'):
   off=int(r['to'],16)-0x402000
   if 0xc3000<=off<0xcd800:
    key=raw[off:off+100].split(b'\0')[0].decode('latin1')
    if key:refs[key.lower()].append([r['from'],r['owner']])
 assets=json.loads((arc/'resources.json').read_text())
 totals=Counter(); pointers=[];unresolved=Counter()
 def link(a):
  if not a:return ''
  x=assets.get(str(a),{})
  if x.get('choices'):return 'redirect '+str(x['choices'])
  if not x.get('archive'):unresolved[a]+=1
  return ':'.join(str(x.get(k,'?')) for k in ['archive','block','path'])
 for block,name in files():
  f=Stream(block);r=f.node()
  assert r['kind']=='BasicScreen'
  totals.update(maps=1,bytes=len(f.b),decoded=f.p,tail=len(f.b)-f.p)
  for n in walk(r):
   totals[n['kind']]+=1
   key=n.get('name',name[:-4] if n==r else '')
   n['nativeRefs']=refs[key.lower()]
   n['asset']=link(n.get('resource',n.get('background')))
   for e in n.get('entries',[]):
    totals['entries']+=1
    e['nativeRefs']=refs[e['label'].lower()]
    e['assets']={k:link(e[k]) for k in ['image','sound','overImage','overSound'] if e[k]}
    pointers.append([name,block,n['name'],n['id'],e['at'],e['label'],e['image'],e['sound'],*e['assets'].values()])
   if 'destination' in n:totals['transitions']+=1
  write('maps/'+name+'.json',dict(block=block,version=f.version,classes=f.t,root=r,remainingBytes=len(f.b)-f.p))
 with open(root/'events.tsv','w') as stream:
  wr=csv.writer(stream,delimiter='\t');wr.writerow('scene block object id offset label image sound targets...'.split());wr.writerows(pointers)
 write('summary.json',dict(totals=totals,unresolved=unresolved));print(totals,unresolved.most_common(10))
 mazes=[]
 for entry in re.findall(r'FUN_(004[345]....)\(\(int\)param_1\)',(code/'functions/00439200.c').read_text()):
  src=(code/f'functions/{entry}.c').read_text()
  d={int(k,0):int(v,0) for k,v in re.findall(r'param_1 \+ (0x\w+|\d+)\) = (0x\w+|\d+);',src)}
  coords=lambda k:[d[k],d[k+4]]
  grid=[''.join(str(d[0x92+x*30+y])for x in range(40))for y in range(30)]
  mazes.append(dict(address=entry,start=d[0x542],exit=d[0x543],switches=[coords(0x580+i*12)for i in range(12)],crumbs=[coords(0x610),coords(0x61c)],rows=grid))
 assert len(mazes)==15
 write('mazes.json',mazes)
if __name__=='__main__':produce()

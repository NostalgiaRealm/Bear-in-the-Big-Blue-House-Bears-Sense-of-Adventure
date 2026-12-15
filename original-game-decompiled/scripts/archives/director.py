from resources import *
class Reader:
 def __init__(self,b):
    self.b=b;self.i=0
 def pop(self,n):
    x=self.b[self.i:self.i+n];self.i+=n
    assert len(x)==n
    return x
 def u(self,n=4):
    return int.from_bytes(self.pop(n),'little')
 def rect(self):
    flags=self.u(1)
    return [int.from_bytes(self.pop((flags>>k)&3),'little',signed=True) for k in (6,4,2,0)]
 def parse(self):
    assert self.u()==0
    frames=[]; paths=[]; assets=[]
    for i in range(self.u()):
        start=self.i; idx=self.u()
        assert idx==i+1,('idx',idx,i+1)
        placements=[]
        for _ in range(self.u()):
            placements.append(dict(offset=self.i,channel=self.u(2),cast=self.u(2),xywh=self.rect()))
        frames.append(dict(offset=start,frame=idx,draw=placements))
    for _ in range(self.u()):
        paths.append(dict(offset=self.i,label=self.pop(self.u()).decode('cp1252'),first=self.u(),last=self.u()))
    count=self.u();width=self.u();height=self.u();n=self.u()
    assert n==count,('count',count,width,height,n)
    for i in range(n):
        pos=self.i;w=self.u();h=self.u();a=self.u();np=self.u();nr=self.u();extra=self.u()
        pp=self.i; pixels=self.pop(np);pr=self.i;runs=self.pop(nr)
        assets.append(dict(offset=pos,cast=i+1,width=w,height=h,a=a,pixelStart=pp,pixelCount=np,runStart=pr,runBytes=nr,extra=extra))
    assert self.i<=len(self.b)
    return dict(frames=frames,paths=paths,width=width,height=height,assets=assets)
def each():
 for z in json.load(open('members.json')):
    if z['path'].endswith('.bin'):
        yield z,Reader(raw(z['archive'],z['block']))
def unpack_cast(buf,asset):
    """Expand TransImage to two independent planes so opaque palette zero survives."""
    start=asset['pixelStart'];p=start
    runs=buf[asset['runStart']:][:asset['runBytes']]
    pixels=bytearray(); mask=bytearray()
    row=0;rows=0
    for literal,skip in zip(runs[::2],runs[1::2]):
        if not (literal or skip):
            assert row==asset['width']
            rows+=1;row=0
            continue
        pixels.extend(buf[p:p+literal]);p+=literal
        pixels.extend(bytes(skip))
        mask.extend(b'\xff'*literal);mask.extend(bytes(skip))
        row+=literal+skip
    assert row==0 and rows==asset['height'] and p==start+asset['pixelCount']
    return pixels,mask

def generate():
    data=Path('sequences');data.mkdir(exist_ok=True)
    links=defaultdict(list)
    for x in json.load(open('declarations.json')):
        if x.get('op')=='c' and x['archive']:
            links[x['block']].append({k:x[k] for k in ('id','fps','companion','comment')})
    results=[]
    for z,r in each():
        d=r.parse()
        for asset in d['assets']:
            pixels,mask=unpack_cast(r.b,asset)
            asset.update(indexSha256=hashlib.sha256(pixels).hexdigest(),
                         coverageSha256=hashlib.sha256(mask).hexdigest())
        for f in d['frames']:
            for op in f['draw']:
                assert 1<=op['cast']<=len(d['assets'])
        path=str(data/('%04d.json'%z['block']))
        suffix=r.b[r.i:]
        info=dict(block=z['block'],path=z['path'],directives=links[z['block']],bytes=len(r.b),
                  parsed=r.i,tail=len(suffix),tailSha256=hashlib.sha256(suffix).hexdigest() if suffix else None)
        dump(path,dict(**info,**d))
        results.append(dict(**info,file=path,frameCount=len(d['frames']),castCount=len(d['assets']),
                            pathCount=len(d['paths']),drawCount=sum(len(f['draw']) for f in d['frames'])))
    dump('sequences.json',results)
    print({k:sum(z[k] for z in results) for k in ('bytes','parsed','tail','frameCount','drawCount','castCount','pathCount')})
if __name__=='__main__':generate()

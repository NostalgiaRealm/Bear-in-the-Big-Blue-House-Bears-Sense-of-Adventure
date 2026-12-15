"""Read and validate the 8-bit PCX planes and the vertical animation layouts."""
from resources import *
from PIL import Image
animations=defaultdict(list)
for z in json.load(open('declarations.json')):
    if z['op']=='a':
        animations[z['path'].lower()].append(z)
planes=[]
for z in json.load(open('members.json')):
    if 'bpp' not in z:continue
    a=z['archive']; i=z['block']; keys=[]
    with Image.open(Path('blocks',a,'%04d.bin'%i)) as im:
        w,h=im.size
        assert im.mode in ('P','L') and (w,h)==(z['width'],z['height'])
        plane=im.tobytes()
    assert len(plane)==w*h
    for declaration in animations[z['path']]:
        frame_w,frame_h=declaration['size'];n=frame_w*frame_h
        assert frame_w==w and frame_h*declaration['frames']==h
        keys.append(dict(id=declaration['id'],fps=declaration['fps'],height=frame_h,
                         frameSha256=[hashlib.sha256(plane[start:start+n]).hexdigest() for start in range(0,len(plane),n)]))
    palette=raw(a,i)[z['paletteOffset']:]
    assert len(palette)==768
    planes.append(dict(archive=a,block=i,path=z['path'],pixelBytes=len(plane),
                       pixelSha256=hashlib.sha256(plane).hexdigest(),
                       paletteSha256=hashlib.sha256(palette).hexdigest(),
                       animations=keys))
dump('artwork.json',planes)
print(len(planes),'PCX images,',sum(len(p['animations']) for p in planes),'sequences,',sum(len(k['frameSha256']) for p in planes for k in p['animations']),'frames')

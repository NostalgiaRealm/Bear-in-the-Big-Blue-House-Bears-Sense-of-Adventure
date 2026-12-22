"""Decode a bounded set of French SMKs with the independent analysis executable, saving hashes only."""
import argparse
from hashlib import sha256
import json
from pathlib import Path
import subprocess

if not __debug__:
    raise RuntimeError("Run without -O so validation checks are active.")


def read(file):
    return json.loads(file.read_text(encoding='utf-8'))


def digest(file):
    return sha256(file.read_bytes()).hexdigest()


def decode(exe, block, item):
    proc = subprocess.run([exe, block], capture_output=True, check=True, text=True)
    assert not proc.stderr, (block, proc.stderr)
    _, width, height, count, us, n, video, palette, pcm = proc.stdout.strip().split('\t')
    for key, value in zip(('width', 'height', 'frames', 'microseconds'), (width, height, count, us)):
        assert item[key] == int(value)
    assert bool(int(n)) == bool(item['audio']) and not int(n) % 2
    assert all(len(h) == 64 for h in (video, palette, pcm))
    return dict(block=item['block'], path=item['path'], width=int(width), height=int(height),
                frames=int(count), usPerFrame=int(us), pcmBytes=int(n), indexSha256=video,
                paletteSha256=palette, pcmSha256=pcm)


def main():
    parser = argparse.ArgumentParser(description=__doc__)
    parser.add_argument('smoke', type=Path, help='Compiled analysis tool from scripts/archives/smoke.c')
    parser.add_argument('scratch', type=Path, help='Same private working directory as recover.py')
    parser.add_argument('output', type=Path, help='Same text listing directory as recover.py')
    parser.add_argument('--pixels', type=int, help='Stop before the next clip would exceed this batch size')
    args = parser.parse_args()
    exe = args.smoke.resolve()
    data = args.output / 'archives'
    members = read(data / 'members.json')
    movies = [r for r in members if 'microseconds' in r]
    cache = args.scratch / 'smks' / digest(exe)
    cache.mkdir(parents=True, exist_ok=True)
    english = Path(__file__).resolve().parents[2] / 'authored-content/archives'
    en_items = {r['path']: r for r in read(english / 'members.json') if 'microseconds' in r}
    en_hashes = {r['path']: r for r in read(english / 'smacker.json')}
    results, pixels, same = [], 0, 0
    for item in movies:
        assert item['archive'] == 'cd'
        block = args.scratch / 'blocks/cd' / f"{item['block']:04d}.bin"
        path = cache / (item['sha256'] + '-' + str(item['block']) + '.json')
        if not path.exists():
            cost = item['width'] * item['height'] * item['frames']
            if pixels and args.pixels and pixels + cost > args.pixels:
                print(f"{len(results)}/{len(movies)} clips verified. Repeat the command to continue.")
                return
            assert digest(block) == item['sha256']
            result = decode(exe, block, item)
            temp = path.with_suffix('.partial')
            temp.write_text(json.dumps(result), encoding='utf-8')
            temp.replace(path)
            pixels += cost
        result = read(path)
        assert result['path'] == item['path'] and result['block'] == item['block']
        if en_items[item['path']]['sha256'] == item['sha256']:
            en = en_hashes[item['path']]
            assert all(en[k] == v for k, v in result.items() if k != 'block')
            same += 1
        results.append(result)
    stats = read(data / 'summary.json')
    assert len(results) == stats['movies'] and sum(r['frames'] for r in results) == stats['frames']
    (data / 'smacker.json').write_text(json.dumps(results, indent=2) + '\n', encoding='utf-8')
    print(f"{len(results)} movies, {stats['frames']} frames, {sum(r['pcmBytes'] for r in results)} PCM bytes")
    print(f"{same} byte-identical source movies also match the English decoded frames, palettes and PCM")


if __name__ == '__main__':
    main()

"""Refuse incomplete or mixed-edition build inputs before translating either PE."""
from pathlib import Path
import hashlib
import json
import sys


def digest(path):
    with path.open('rb') as stream:
        return hashlib.file_digest(stream, 'sha256').hexdigest()


root = Path('original-game-decompiled')
if not (root / 'manifest.json').is_file():
    raise SystemExit('Prepare the original CD first with python3 tools/prepare-source.py /path/to/disc.iso')
spec = json.loads(Path('tools/inputs.json').read_text())
compact = json.loads(Path('tools/source-inputs.json').read_text())
manifest = json.loads((root / 'manifest.json').read_text())
prepared = 'fullManifestSha256' in manifest

if sys.argv[1:] == ['--link-audit']:
    if prepared:
        # The release carries the digest of the complete recovery audit.
        # Keep that provenance in both builds, even with compact build inputs.
        meta_file = Path('public/game/bear.meta.json')
        meta = json.loads(meta_file.read_text())
        if digest(root / 'manifest.json') != compact['manifest.json'] or \
                meta['decompilationCompletionSha256'] != compact['manifest.json']:
            raise SystemExit('Build manifest changed during translation.')
        meta['decompilationCompletionSha256'] = manifest['fullManifestSha256']
        meta_file.write_text(json.dumps(meta))
    sys.exit(0)

if prepared:
    spec = {k: v for k, v in spec.items() if k.startswith(('disc/', 'retail/'))}
    spec.update(compact)
for path, expected in spec.items():
    if digest(root / path) != expected:
        raise SystemExit(f'Wrong input {path}')
for path, expected in compact.items():
    if path.startswith('disc/SUPPORT/AUTORUN/'):
        if digest(Path('source/web') / Path(path).name) != expected:
            raise SystemExit(f'Wrong launcher art {path}')
print('Verified', len(spec), 'pinned disc, installed and recovery inputs')

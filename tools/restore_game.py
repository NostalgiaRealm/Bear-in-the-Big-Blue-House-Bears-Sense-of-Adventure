"""Copy the pinned game files and reassemble the large resource in a staging directory."""
import hashlib
from pathlib import Path
import shutil

ROOT = Path(__file__).resolve().parents[1]


def restore(disc, names, split_file):
    # The caller verifies every complete file against the original disc hashes
    # before installing the temporary tree. Check each piece as we go as well.
    for name in names:
        target = disc / name
        target.parent.mkdir(parents=True, exist_ok=True)
        if name != split_file:
            src = ROOT / 'original-game/disc' / name
            if not src.is_file():
                raise SystemExit(f'Missing repository input {src.relative_to(ROOT)}')
            shutil.copyfile(src, target)
            continue

        pieces = ROOT / 'large-files'
        records = (pieces / 'SHA256SUMS').read_text(encoding='ascii').splitlines()
        if not records:
            raise SystemExit('Empty large-files/SHA256SUMS')
        with target.open('xb') as out:
            for index, record in enumerate(records):
                expected, _, filename = record.partition('  ')
                if filename != f'{target.name}.part-{index:02d}':
                    raise SystemExit(f'Unexpected entry in large-files/SHA256SUMS at line {index + 1}')
                part = pieces / filename
                if not part.is_file():
                    raise SystemExit(f'Missing repository input large-files/{filename}')
                digest = hashlib.sha256()
                with part.open('rb') as src:
                    while block := src.read(1024 * 1024):
                        digest.update(block)
                        out.write(block)
                if digest.hexdigest() != expected:
                    raise SystemExit(f'Checksum mismatch for large-files/{filename}')
        print(f'Restored {name} from {len(records)} pieces.')

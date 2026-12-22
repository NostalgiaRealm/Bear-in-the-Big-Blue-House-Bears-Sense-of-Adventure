"""Prepare the included game files or an optional English 1999 CD."""
from pathlib import Path
import argparse
import hashlib
import json
import os
import shutil
import subprocess
import sys
import tempfile

from restore_game import restore


def digest(path):
    with path.open('rb') as stream:
        return hashlib.file_digest(stream, 'sha256').hexdigest()


def verify(path, expected):
    if not path.is_file() or digest(path) != expected:
        raise SystemExit(f'Missing or incorrect file {path}. Check the CD edition.')


# Only the published text recovery may already exist in a clean checkout.
PUBLISHED = {'README.markdown', 'decompiled', 'authored-content', 'inventory', 'scripts', 'docs', 'french'}


def check_destination(target):
    if target.is_symlink() or (target.exists() and not target.is_dir()):
        raise SystemExit(f'Expected a directory at {target}.')
    if target.exists() and any(entry.name not in PUBLISHED for entry in target.iterdir()):
        raise SystemExit(f'Refusing to overwrite local or prepared files in {target}. Use a fresh checkout.')


def install_inputs(stage, target):
    check_destination(target)
    if not target.exists():
        stage.rename(target)
        return
    entries = list(stage.iterdir())
    if any(entry.name in PUBLISHED for entry in entries):
        raise SystemExit('Build inputs conflict with the published decompilation.')
    for entry in entries:
        entry.rename(target / entry.name)


def main():
    parser = argparse.ArgumentParser(description=__doc__)
    parser.add_argument('disc', nargs='?', type=Path, help='Optional CD ISO or extracted directory')
    args = parser.parse_args()
    disc = args.disc.resolve() if args.disc else None
    os.chdir(Path(__file__).resolve().parents[1])
    target = Path('original-game-decompiled')
    if disc is None and (target / 'manifest.json').is_file():
        subprocess.run([sys.executable, 'tools/verify-inputs.py'], check=True)
        return
    check_destination(target)
    if disc is not None and not (disc.is_dir() or disc.is_file()):
        raise SystemExit('Pass the path to the CD ISO or the root of the extracted CD.')

    # Include the same installed-file hashes as the full research build.
    full = json.loads(Path('tools/inputs.json').read_text())
    inputs = {k: v for k, v in full.items() if k.startswith(('disc/', 'retail/'))}
    inputs.update(json.loads(Path('tools/source-inputs.json').read_text()))
    names = [name.removeprefix('disc/') for name in inputs if name.startswith('disc/')]
    work = Path('work')
    work.mkdir(exist_ok=True)
    with tempfile.TemporaryDirectory(dir=work, prefix='prepare-') as tmp:
        stage = Path(tmp) / 'inputs'
        cd = stage / 'disc'
        cd.mkdir(parents=True)
        if disc is None:
            restore(cd, names, 'BEAR/cd.sar')
        elif disc.is_dir():
            for name in names:
                verify(disc / name, inputs['disc/' + name])
                (cd / name).parent.mkdir(exist_ok=True, parents=True)
                shutil.copyfile(disc / name, cd / name)
        else:
            tool = shutil.which('7zz') or shutil.which('7z')
            if not tool:
                raise SystemExit('Install 7-Zip or supply an extracted CD directory.')
            subprocess.run([tool, 'x', '-tiso', '-y', '-o' + str(cd), str(disc), *names], check=True)

        # The retail installer copies these files without modifying them.
        for name, expected in inputs.items():
            dest = stage / name
            if name.startswith('retail/'):
                original = next(p for p in names if inputs['disc/' + p] == expected)
                dest.parent.mkdir(exist_ok=True, parents=True)
                shutil.copyfile(cd / original, dest)
            elif not name.startswith('disc/'):
                dest.parent.mkdir(exist_ok=True, parents=True)
                shutil.copyfile(Path('tools/source-inputs') / name, dest)
            verify(dest, expected)

        artwork = {}
        for name in names:
            if name.startswith('SUPPORT/AUTORUN/'):
                dest = Path('source/web') / Path(name).name
                if dest.exists() or dest.is_symlink():
                    verify(dest, inputs['disc/' + name])
                else:
                    artwork[dest] = cd / name
        for dest, src in artwork.items():
            with dest.open('xb') as output, src.open('rb') as source:
                shutil.copyfileobj(source, output)
        install_inputs(stage, target)
    print(f'Prepared {len(names)} CD files and verified the compact build metadata.')


if __name__ == '__main__':
    main()

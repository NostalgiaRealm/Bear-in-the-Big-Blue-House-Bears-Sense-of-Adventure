#!/usr/bin/env python3
"""Verify compressed desktop payloads against the frozen game and afterPack reports."""
import hashlib
import json
from pathlib import Path, PurePosixPath
import plistlib
import sys
import tarfile
import zipfile
from release_config import ROOT, OUTPUT, VERSION, PACKAGING_EVIDENCE, frozen_manifest

BASELINE = frozen_manifest()
EXPECTED = {entry['path']: entry for entry in BASELINE['runtimeFiles']}


def verify(filename):
    platform = 'darwin' if '-mac-' in filename.name else 'win32' if '-win-' in filename.name else 'linux'
    arch = 'arm64' if '-arm64.' in filename.name else 'x64'
    report = json.loads((OUTPUT / f'integrity-{platform}-{arch}.json').read_text())
    signed = {item['path']: item['sha256'] for item in (report.get('signing') or {}).get('binaries', [])}
    runtime = set()
    signed_seen = set()
    result = {'file': filename.name, 'platform': platform, 'arch': arch, 'filesChecked': 0, 'runtimeFiles': 0, 'symlinksChecked': 0}
    metadata = {}

    def visit(name, stream, regular):
        relative = PurePosixPath(name)
        assert not relative.is_absolute() and '..' not in relative.parts, name
        if not regular:
            return
        result['filesChecked'] += 1
        digest = hashlib.sha256()
        keep = name.endswith('/Contents/Info.plist') and name.count('.app/') == 1
        body = bytearray() if keep else None
        for chunk in iter(lambda: stream.read(1024 * 1024), b''):
            digest.update(chunk)
            if body is not None:
                body.extend(chunk)
        actual = digest.hexdigest()
        marker = '/game/bearssenseofadventure/'
        if marker in name:
            game_path = name.split(marker, 1)[1]
            assert game_path in EXPECTED, f'Unexpected runtime file: {name}'
            assert actual == EXPECTED[game_path]['sha256'], f'Runtime bytes differ: {name}'
            assert game_path not in runtime, f'Duplicate runtime file: {name}'
            runtime.add(game_path)
        if name.endswith('/app.asar'):
            assert actual == report['asarSha256'], f'ASAR changed after packaging: {name}'
            result['asarSha256'] = actual
        if platform == 'darwin' and '.app/' in name:
            bundle_relative = name.split('.app/', 1)[1]
            if bundle_relative in signed:
                assert actual == signed[bundle_relative], f'Signed binary changed: {name}'
                signed_seen.add(bundle_relative)
        if body is not None:
            info = plistlib.loads(body)
            assert info['CFBundleIdentifier'] == 'com.nostalgiarealm.bearssenseofadventure'
            assert info['CFBundleShortVersionString'] == VERSION
            assert info['CFBundleVersion'] == VERSION
            metadata.update({key: info.get(key) for key in ['CFBundleIdentifier', 'CFBundleShortVersionString', 'CFBundleVersion', 'LSMinimumSystemVersion', 'CFBundleIconFile']})

    if filename.suffix == '.zip':
        with zipfile.ZipFile(filename) as archive:
            assert len(archive.namelist()) == len(set(archive.namelist())), 'Duplicate archive members'
            for entry in archive.infolist():
                symlink = (entry.external_attr >> 16) & 0o170000 == 0o120000
                if symlink:
                    assert platform == 'darwin', f'Unexpected non-Mac symlink: {entry.filename}'
                    source = OUTPUT / ('mac' if arch == 'x64' else 'mac-arm64') / entry.filename
                    assert source.is_symlink(), entry.filename
                    assert archive.read(entry).decode() == str(source.readlink()), entry.filename
                    result['symlinksChecked'] += 1
                with archive.open(entry) as stream:
                    visit(entry.filename, stream, not entry.is_dir() and not symlink)
            if platform == 'darwin':
                icon = metadata['CFBundleIconFile']
                if not icon.endswith('.icns'):
                    icon += '.icns'
                matches = [name for name in archive.namelist() if name.endswith(f'.app/Contents/Resources/{icon}') and name.count('.app/') == 1]
                assert len(matches) == 1, matches
                assert archive.read(matches[0]) == (ROOT / 'desktop/icons/macos.icns').read_bytes()
                result['originalIconVerified'] = True
    else:
        with tarfile.open(filename, 'r:gz') as archive:
            for entry in archive:
                if entry.isfile():
                    with archive.extractfile(entry) as stream:
                        visit(entry.name, stream, True)
                else:
                    visit(entry.name, None, False)
            archive.fileobj.read()  # Consume the gzip trailer to check its CRC.
    assert runtime == set(EXPECTED), 'Missing frozen runtime files'
    assert 'asarSha256' in result, 'Missing application ASAR'
    assert signed_seen == set(signed), 'Missing signed binaries'
    result.update(status='passed', runtimeFiles=len(runtime), signedBinariesChecked=len(signed_seen))
    if metadata:
        result['macMetadata'] = metadata
    return result


names = [Path(name).resolve() for name in sys.argv[1:]]
if not names:
    names = sorted([*OUTPUT.glob('Bears-Sense-of-Adventure-*.zip'), *OUTPUT.glob('Bears-Sense-of-Adventure-*.tar.gz')])
results = [verify(name) for name in names]
PACKAGING_EVIDENCE.mkdir(parents=True, exist_ok=True)
(PACKAGING_EVIDENCE / 'archive-payload-checks.json').write_text(json.dumps(results, indent=2) + '\n')
print(json.dumps(results, indent=2))

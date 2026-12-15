from pathlib import Path
import json

ROOT = Path(__file__).resolve().parents[2]
VERSION = json.loads((ROOT / 'package.json').read_text())['version']
OUTPUT = ROOT / 'native-builds' / VERSION
PACKAGING_EVIDENCE = ROOT / 'work/native'


def frozen_manifest():
    checks = Path(__file__).with_name('runtime.sha256').read_text().splitlines()
    return {'runtimeFiles': [{'path': row[66:], 'sha256': row[:64]} for row in checks]}

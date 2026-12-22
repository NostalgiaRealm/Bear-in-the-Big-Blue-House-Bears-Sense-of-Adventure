#!/bin/bash
set -euo pipefail
cd "$(dirname "$0")/.."
py="${PYTHON:-$HOME/.local/share/reverse-engineering/python-analysis/bin/python}"
if [[ ! -x "$py" ]];then py=python3;fi
export PYTHONHASHSEED=0
if [[ ! -f original-game-decompiled/manifest.json ]]; then
    python3 -B tools/prepare-source.py
fi
python3 tools/verify-inputs.py
PYTHONDONTWRITEBYTECODE=1 "$py" tools/recomp/build.py
python3 tools/verify-inputs.py --link-audit
PYTHONDONTWRITEBYTECODE=1 "$py" tools/recomp/build.py --fr
python3 tools/sound-index.py
node tools/pack.mjs
python3 tools/french.py
python3 tools/layout/prefetch.py
node tools/bundle.mjs

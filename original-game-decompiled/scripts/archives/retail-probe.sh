#!/usr/bin/env bash
# Execute ONLY on a disposable working copy of the exact retail executable.
set -euo pipefail
cd "$(dirname "$0")"
export RET_WORK="$PWD/../../work/archives"
mkdir -p "$RET_WORK/probe" "$RET_WORK/home" "$RET_WORK/tmp"
export HOME="$RET_WORK/home" TMPDIR="$RET_WORK/tmp" TEMP="$RET_WORK/tmp" TMP="$RET_WORK/tmp"
export WINEPREFIX="$(realpath -m "$RET_WORK/probe-prefix")" WINEDEBUG=-all WINEDLLOVERRIDES='mscoree,mshtml,winemenubuilder.exe=d'
unset WAYLAND_DISPLAY
command -v wine >/dev/null
command -v wineboot >/dev/null
test -e "$WINEPREFIX/system.reg" || wineboot -u
python3 retail-probe.py

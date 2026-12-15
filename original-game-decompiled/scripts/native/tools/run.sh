#!/bin/bash
set -euo pipefail
cd "$(dirname "$0")/../../.."
dir="$PWD/original-game-decompiled/native"
work="/proc/$$/cwd/work/native"
gh="${GHIDRA_HOME:?Set GHIDRA_HOME to the directory containing support/analyzeHeadless}"
disc="$PWD/original-game-decompiled/disc"
run_module() {
  local name="${1##*/}"
  local base="$work/$name"
  mkdir -p "$base"/{tmp,home}
  export HOME="$base/home" XDG_CACHE_HOME="$base/home/cache" XDG_CONFIG_HOME="$base/home/config" TMPDIR="$base/tmp"
  export JAVA_TOOL_OPTIONS="-Duser.home=\"$HOME\" -Djava.io.tmpdir=\"$TMPDIR\" -XX:ActiveProcessorCount=4" JAVA_HOME=/usr/lib/jvm/java-21-openjdk
  if [ ! -f "$base/Analysis.gpr" ]; then
    "$gh/support/analyzeHeadless" "$base" Analysis -max-cpu 4 -import "$disc/$1" >"$base/import.log" 2>&1 || { tail "$base/import.log"; return 1; }
  fi
  local options=(-process "$name" -noanalysis)
  local scripts=()
  local target="$PWD/work/native/native-export/$name"
  if [ -f "$dir/tools/BearExport.java" ]; then scripts=(-scriptPath "$dir/tools" -postScript BearExpand.java "$target" -postScript BearExport.java "$target" -readOnly); fi
  "$gh/support/analyzeHeadless" "$base" Analysis -max-cpu 4 "${options[@]}" "${scripts[@]}" >"$base/analysis.log" 2>&1 || { tail "$base/analysis.log"; return 1; }
  grep -F "BEAR EXPORT OK $name" "$base/analysis.log" || { tail "$base/analysis.log"; return 1; }
  cp -a "$target/." "$dir/$name/"
  if [ "$name" = BEAR.EXE ]; then python3 "$dir/tools/manual.py"; fi
}
if [ "$#" -gt 0 ]; then
  for binary in "$@"; do (run_module "$binary"); done
else
  for binary in SUPPORT/W32/BEAR/{BEAR.EXE,SMACKW32.DLL,KAMENU.EXE} AUTORUN.EXE KAHELP.EXE SUPPORT/KADETECT.DLL; do (run_module "$binary"); done
fi
export PYTHONDONTWRITEBYTECODE=1
python3 "$dir/tools/index.py"
python3 "$dir/tools/decoder.py"

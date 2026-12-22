#!/usr/bin/env bash
# Static Linux analysis only. The Windows executable is read as data.
set -euo pipefail
if (( $# != 2 )); then
  echo 'Usage: GHIDRA_HOME=... bash run.sh /path/to/Tibere.exe output-directory' >&2
  exit 2
fi
tools="$(cd "$(dirname "$0")" && pwd -P)"
input="$(realpath "$1")"
gh="${GHIDRA_HOME:?Use the Ghidra directory containing support/analyzeHeadless}"
[[ $(basename "$input") = Tibere.exe ]]
[[ $(sha256sum < "$input") = '7d830a4b1652d5e904cdfc3b423873d7152cb2432878c686d55807717779a0fe  -' ]]
mkdir -p "$2"
scratch="$(mktemp -d "$2/ghidra.XXXXXXXX")"
target="$(realpath "$scratch")/Tibere.exe"
# Use a short path without whitespace for the Java launcher.
cd "$scratch"
base="/proc/$$/cwd"
mkdir home tmp
export HOME="$base/home" TMPDIR="$base/tmp"
export XDG_CACHE_HOME="$HOME/cache" XDG_CONFIG_HOME="$HOME/config"
export JAVA_TOOL_OPTIONS="-Duser.home=$HOME -Djava.io.tmpdir=$TMPDIR -XX:ActiveProcessorCount=3"
analyze() {
  local log="$1"
  shift
  if ! "$gh/support/analyzeHeadless" "$base" Analysis -max-cpu 3 "$@" >"$log" 2>&1; then
    tail -n 25 "$log" >&2
    exit 1
  fi
}
analyze import.log -import "$input"
analyze analysis.log -process Tibere.exe -noanalysis -scriptPath "$tools" \
  -postScript BearExpand.java "$target" -postScript BearExport.java "$target" -readOnly
for message in "TIBERE EXPANSION OK" "BEAR EXPORT OK Tibere.exe"; do
  grep -F "$message" analysis.log || { tail -n 25 analysis.log >&2; exit 1; }
done
printf 'Static export in %s\n' "$target"
awk -F '\t' 'NR>1 { count[$3]++ } $3=="failed" { print $0 } END {for (k in count) print k, count[k]}' "$target/functions.tsv"
if [[ ${EXPORT_ONLY:-0} != 1 ]]; then
  python3 -B "$tools/index.py" "$input" "$target"
  python3 -B "$tools/check.py" --root "$(dirname "$target")" --exe "$input"
fi

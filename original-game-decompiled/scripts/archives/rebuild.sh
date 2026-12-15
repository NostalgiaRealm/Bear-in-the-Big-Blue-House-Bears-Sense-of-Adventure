#!/usr/bin/env bash
# Regenerate archive analysis only. Does not alter the disc, browser build or installed copy.
set -euo pipefail
cd "$(dirname "$0")"
mkdir -p ../../work/archives
export TMPDIR="$(realpath ../../work/archives)"
storm=d60b7e6d3501474f4d92c7b9c752a37e78385f67
smacker=ae8d4c9ec07b24d43ccff184d6e512bae793dfd1
s="$TMPDIR/StormLib-$storm"
sm="$TMPDIR/libsmacker-$smacker"
if [[ ! -d "$s" ]]; then
    curl -fsSL "https://codeload.github.com/ladislav-zezula/StormLib/tar.gz/$storm" | tar -C "$TMPDIR" -xz
fi
if [[ ! -d "$sm" ]]; then
    curl -fsSL "https://codeload.github.com/JonnyH/libsmacker/tar.gz/$smacker" | tar -C "$TMPDIR" -xz
fi
cmp "$sm/COPYING" libsmacker.COPYING
cmp "$s/LICENSE" StormLib.LICENSE
cmake -S "$s" -B "$s/build" -DBUILD_SHARED_LIBS=ON -DSTORM_BUILD_TESTS=OFF -DSTORM_USE_BUNDLED_LIBRARIES=ON -DCMAKE_BUILD_TYPE=Release
cmake --build "$s/build" -j6
g++ -std=c++17 -O2 extract.cpp -I"$s/src" -L"$s/build" -lstorm -o "$TMPDIR/extract"
for sar in ../disc/SUPPORT/CMN/Bear/*.sar ../disc/BEAR/*.sar; do
    a=$(basename "$sar" .sar)
    LD_LIBRARY_PATH="$s/build" "$TMPDIR/extract" "$sar" > "$TMPDIR/$a.tsv"
done
python3 resources.py
python3 artwork.py
python3 director.py
cc -O2 smoke.c -I"$sm" "$sm/smacker.c" -lcrypto -o "$TMPDIR/smoke"
mkdir -p "$TMPDIR/smks"
awk -F '\t' '/\.smk$/{printf "blocks/cd/%04d.bin\n",$1}' "$TMPDIR/cd.tsv" | xargs -P6 -n1 sh -c '"$TMPDIR/smoke" "$1" > "$TMPDIR/smks/$(basename "$1").tsv" 2> "$TMPDIR/smks/$(basename "$1").log"' --
if [[ ${1:-} == --rerun-retail ]]; then
    xvfb-run -a bash retail-probe.sh
fi
python3 verify.py
if [[ -f ../retail/play.log.gz ]]; then python3 observed.py; fi

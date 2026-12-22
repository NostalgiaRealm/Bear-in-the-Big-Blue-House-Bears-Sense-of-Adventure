#!/bin/bash
set -euo pipefail
mkdir -p work/tmp evidence
export TMPDIR="/proc/$$/cwd/work/tmp"
for pass in 1 2;do
  bash tools/build.sh >work/build-$pass.log
  {
    find public/game -type f -print0 | LC_ALL=C sort -z | xargs -0 sha256sum
    sha256sum source/web/startup{,-fr}.js source/host/sound-index{,-fr}.js tools/recomp/out/{,fr/}{addresses.tsv,report.json}
  } >work/build-$pass.sha256
done
diff -u work/build-{1,2}.sha256
cp work/build-2.sha256 evidence/build.sha256
echo "Matching build digests"

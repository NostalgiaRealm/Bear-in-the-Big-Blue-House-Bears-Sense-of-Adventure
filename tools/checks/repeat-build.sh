#!/bin/bash
set -euo pipefail
mkdir -p work/tmp evidence
export TMPDIR="/proc/$$/cwd/work/tmp"
for pass in 1 2;do
  bash tools/build.sh >work/build-$pass.log
  sha256sum public/game/* source/web/startup.js source/host/sound-index.js tools/recomp/out/{addresses.tsv,report.json} >work/build-$pass.sha256
done
diff -u work/build-{1,2}.sha256
cp work/build-2.sha256 evidence/build.sha256
echo "Matching build digests"

#!/usr/bin/env bash
# Adapted from Imagine That! f2d94a3. Copy only the timestamps nginx uses
# for unchanged seekable data. Pass real directories on the target server.
preserve_sense_data_times() (
  set -euo pipefail
  if [[ $# != 3 || ( $1 != apply && $1 != check ) ]]; then
    echo 'Usage: bash tools/preserve-web-data.sh apply|check CURRENT_RUNTIME STAGED_RUNTIME' >&2
    exit 2
  fi
  local action=$1 from=$2/game to=$3/game folder name before after
  # The 1.0.3 website added ?release=... to the catalog URLs. The physical
  # files remain at these paths. Never reuse the catalog's own validator.
  local -a mounts=(hd.sar info.sar sfx.sar BEAR.EXE.bin SMACKW32.DLL.bin cd.sar vo.sar HI.FND)
  if [[ -e $from/fr || -L $from/fr ]]; then
    # The French catalog also references the shared English files above.
    mounts+=(fr/hd.bin fr/info.bin fr/sfx.bin fr/Tibere.exe.bin fr/cd.bin fr/vo.bin fr/HI.FND.bin)
  fi
  for folder in "$from" "$to" "$from/fr" "$to/fr"; do
    if [[ $folder == */fr && ! -e $folder && ! -L $folder ]]; then continue; fi
    if [[ ! -d $folder || $(realpath -e -- "$folder") != "$(realpath -ms -- "$folder")" ]]; then
      echo "Expected a real directory with no symlinks: $folder" >&2
      exit 1
    fi
  done
  # Check the whole set before touching any timestamp. No hard links back
  # to the live site or its backups, including files with different names.
  for name in "${mounts[@]}"; do
    before=$from/$name
    after=$to/$name
    if [[ ! -f $before || ! -f $after || -L $before || -L $after || $before -ef $after ||
          $(stat -c %h -- "$after") != 1 ]]; then
      echo "Expected independent regular files for $name" >&2
      exit 1
    fi
    cmp -- "$before" "$after" || exit 1
  done
  # Whole-file requests also benefit from 304 revalidation. A changed
  # pack or compiled module must retain its own new validator.
  local -a static=(bear.wasm bear.codemap.bin startup.bin hall.bin kitchen.bin maze.bin)
  for name in "${static[@]}" "${static[@]/#/fr/}"; do
    before=$from/$name
    after=$to/$name
    if [[ ! -e $before || ! -e $after ]]; then continue; fi
    [[ -f $before && -f $after && ! -L $before && ! -L $after && ! $before -ef $after ]]
    [[ $(stat -c %h -- "$after") == 1 ]]
    if cmp -s -- "$before" "$after"; then mounts+=("$name"); fi
  done
  for name in "${mounts[@]}"; do
    before=$from/$name
    after=$to/$name
    if [[ $action == apply ]]; then touch -c -m -r "$before" -- "$after"; fi
    if [[ ! -f $after || $before -nt $after || $after -nt $before ]]; then
      echo "Modification time mismatch for $after" >&2
      exit 1
    fi
  done
  echo "Verified ${#mounts[@]} independent game files and their modification times."
)

if [[ ${BASH_SOURCE[0]:-} == "$0" ]]; then
  preserve_sense_data_times "$@"
fi

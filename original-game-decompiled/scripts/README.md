# Recovery tools

[check-export.py](check-export.py) checks this text collection offline. The other scripts are the analysis tools for an independent Linux workspace containing a complete extraction of the matching CD. The [browser build](../../README.md#build-from-main) uses the 15 selected files included on `main`. Reproducing the entire native analysis also needs the launch and setup utilities from the full CD. Do not run these recovery scripts in the browser build’s input directory.

## Reconstruct the analysis layout

The tools expect a parent workspace with `work/` and `original-game-decompiled/` alongside one another. Relative paths in archive input records refer to this layout. Use a fresh directory. From the repository root, set `DISC` to the complete extracted CD tree and set `GHIDRA_HOME` to the Ghidra installation directory. The following example restores the script locations and copies two inputs to the analysis.

```bash
src="$PWD/original-game-decompiled"
mkdir -p work
lab="$(mktemp -d "$PWD/work/sense-analysis.XXXXXXXX")"
analysis="$lab/original-game-decompiled"
mkdir -p "$lab/work" "$analysis"
cp -R "$src/scripts/native" "$src/scripts/archives" "$src/scripts/scenes" "$analysis/"
cp "$src/authored-content/scenes/maps.tsv" "$analysis/scenes/"
cp "$src/authored-content/archives/retail-hashes.json" "$analysis/archives/"
cp -R "${DISC:?Set DISC to the extracted CD root}" "$analysis/disc"
cd "$lab"
bash original-game-decompiled/native/tools/run.sh
bash original-game-decompiled/archives/rebuild.sh
python3 original-game-decompiled/scenes/decode.py
python3 original-game-decompiled/scenes/handlers.py
```

* [Native export](native/tools/run.sh) uses Bash, Ghidra 12.1.4, Java 21 and Python with pefile 2024.8.26. The original Linux JDK path is set in the script. It runs the [flow expansion](native/tools/BearExpand.java) and [export](native/tools/BearExport.java) passes, applies a [manual x87 reconstruction](native/tools/0049f829.c) and checks each instruction against the input. Outputs under `native/` correspond to [decompiled/](../decompiled/). The public text export omits raw PE resources, local resource filenames and residual byte strings in coverage records.
* [Archive recovery](archives/rebuild.sh) downloads the pinned StormLib and libsmacker sources into the analysis workspace if absent. It requires curl, tar, CMake, GCC/G++, OpenSSL development headers, Python and Pillow. It compares all blocks against the retained retail hashes. The optional `--rerun-retail` argument runs a test copy of the original loader with Wine and an isolated prefix. It additionally requires Wine and wineboot on PATH, pefile, GNU i386 binutils, Xvfb and xauth. [The archive guide](../authored-content/archives/README.md) identifies both libraries, their notices and the probe addresses. [observed.py](archives/observed.py) can use a separate Wine trace to index attempted opens.
* [Scene decoding](scenes/decode.py) and [handler recovery](scenes/handlers.py) read the extracted blocks, BEAR.EXE and native tables. The map list comes from [maps.tsv](../authored-content/scenes/maps.tsv). Maze extraction depends on the shape of the reconstructed setup function. Another Ghidra version or changed function boundaries may require reviewing those expressions.

The analysis directories `archives/` and `scenes/` correspond to the [authored tables](../authored-content/). Keep the generated input copies, member payloads and tool databases local.

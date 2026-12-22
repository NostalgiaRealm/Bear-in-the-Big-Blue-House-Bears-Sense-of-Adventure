# French Windows edition, 2002

This is a static reconstruction of `SUPPORT/W32/Tibere/Tibere.exe` from the French disc. The [coverage record](../coverage.json) gives the SHA-256, entry point and counts. Ghidra 12.1.4 produced C-like [pseudocode](../Tibere.exe/reconstructed.c) for 5,242 entries. The remaining entry is a [manual x87 reconstruction](0049adf9.c). The [function table](../Tibere.exe/functions.tsv) includes thunks and shared pieces of code. All addresses are preferred virtual addresses at image base `00400000`.

## Reading the listings

* From [entry](../Tibere.exe/functions/0049940d.c), follow `00496c70` to [application initialization](../Tibere.exe/functions/00496a70.c). This calls `00401640`, then the [message loop](../Tibere.exe/functions/0048ad0b.c) with callback `00496a40`.
* The [type registry](../Tibere.exe/type-registry.tsv) records 156 initializer registrations. After comparing names, resource classes and tags with the [English registry](../../../decompiled/BEAR.EXE/type-registry.tsv), only the English `CrossSellScreen` registration (9057) is absent. `00471080` forwards to `00475f90`. Slot zero uses `00476170` and `00401340` for BasicObject. The numbered entries assume successful registration in initial order.
* [MouseMazeScreen](../Tibere.exe/functions/004388e0.c), registration 77 at `00436a51`, allocates 0x730 bytes. The store at `004389c9` sets its final vtable to `004b2e4c`. Read the [data table](../Tibere.exe/data.tsv) at offsets +0x130, +0x4c, +0x50 and +0x5c for [setup](../Tibere.exe/functions/00436a60.c), [click](../Tibere.exe/functions/00437760.c), [movement](../Tibere.exe/functions/00437600.c) and [event](../Tibere.exe/functions/00437f50.c) handlers.
* [Graphics](../Tibere.exe/functions/0048aef1.c) and [sound](../Tibere.exe/functions/00477900.c) resolve DirectDrawCreate and DirectSoundCreate. Their indirect calls are at `0048b138` and `00477936`. The [worker](../Tibere.exe/functions/0048648a.c) created by `0048644a` waits on the event in `004cce18`.
* [Smacker initialization](../Tibere.exe/functions/0048c4dd.c) resolves 16 names through GetProcAddress. The [slot map](../Tibere.exe/smacker.tsv) identifies 21 dispatches through the pointer at `004cdc68`. VolumePan has no matching dispatch in that code range. The French SMACKW32.DLL has the same SHA-256 as the [existing decoder](../../../decompiled/SMACKW32.DLL/analysis.txt). Its [exports](../../../decompiled/SMACKW32.DLL/exports.tsv) supply the destination addresses.
* The [indirect index](../Tibere.exe/indirect.tsv) classifies 6,021 transfers. For generated row code it lists the known return continuations, including `0048a0c6` inside `00489ff6`. Runtime memory, register and slot classes comprise 5,240 sites without fixed target lists. Consult [references](../Tibere.exe/refs.tsv), [callbacks](../Tibere.exe/callbacks.tsv), [pointers](../Tibere.exe/pointers.tsv) and [tables](../Tibere.exe/tables.tsv) for static candidates.
* The [palette loop](../Tibere.exe/functions/0048ce96.c) calls `0049adf9` for three channels. Ghidra reported overlapping inputs at the shared x87 entry. The checker verifies all 127 instructions against English `0049f829`, allowing only 22 precisely mapped operand changes. Both alternate entries, the x87 control word and exception branches are documented in the manual listing.

The [coverage map](../Tibere.exe/coverage.tsv) accounts for 694,098 bytes of executable section data. The [assembly](../Tibere.exe/assembly.tsv) contains 186,093 instructions occupying 660,942 bytes. The other bytes are defined data (7,056), alignment (26,091) and the VC20XC00 marker plus alignment (9). Raw PE resources are omitted. Their offsets, lengths and digests are in the [resource table](../Tibere.exe/resources.tsv). There are 150 functions with decompiler warnings. Inferred names, types, code boundaries and candidate targets need to be read alongside the instructions. This analysis did not execute the Windows program or establish gameplay behavior.

## Checking and regenerating

From the repository root, verify the exported text with Python 3.11 or newer. Supply the original executable for the additional byte comparison. The checker reads the shared English listings in this repository.

```bash
tools=original-game-decompiled/french/native/tools
python3 "$tools/check.py"
python3 "$tools/check.py" --exe "$FRENCH_DISC/SUPPORT/W32/Tibere/Tibere.exe"
```

For a new analysis use Linux with /proc, Bash, Ghidra 12.1.4, a JDK (tested with OpenJDK 25) and Python with pefile 2024.8.26. Set GHIDRA_HOME to the absolute Ghidra installation directory. The script adapts the [English export scripts](../../../scripts/native/tools/) to this executable. It reads the pinned PE as data and uses a fresh directory for each run. Keep the Ghidra database, logs, temporary files and Java home private.

```bash
bash "$tools/run.sh" "$FRENCH_DISC/SUPPORT/W32/Tibere/Tibere.exe" work/french-analysis
```

The script prints the export directory. Its parent contains `coverage.json`. To repeat only the indexing and verification of that directory, set TIBERE_EXPORT to the resulting path ending in `Tibere.exe` and run the following commands on that working copy.

```bash
python3 "$tools/index.py" "$FRENCH_DISC/SUPPORT/W32/Tibere/Tibere.exe" "$TIBERE_EXPORT"
python3 "$tools/check.py" --root "$(dirname "$TIBERE_EXPORT")" --exe "$FRENCH_DISC/SUPPORT/W32/Tibere/Tibere.exe"
```

# How the two Stucco games run

The build translates the game instructions ahead of time. Selecting a language loads one complete WebAssembly module into a dedicated worker. The worker starts at the original executable’s entry point, calls the game’s window procedure and runs the original message loop. Saved guests, object selection, minigames and dialogue sequencing come from that execution. JavaScript supplies the Windows services and receives frames and sound. No Ghidra installation is involved in playing or rebuilding.

## Build and inspect

Follow [Build from main](../README.md#build-from-main). The [build driver](../tools/build.sh) prepares the public files and checks them against pinned inputs. It invokes [the compiler](../tools/recomp/build.py) once for English and again with `--fr` for French. Each pass reads one executable and the same SMACKW32.DLL. The resulting program contains the decoder alongside the game. It can run with only the files for the selected edition and the shared data.

| Output of a clean build | English | French |
| --- | --- | --- |
| Program and startup address | BEAR.EXE at `0049d6e0` | Tibere.exe at `0049940d` |
| Worker data directory | `public/game/` | `public/game/fr/` |
| Native address table and report directory | `tools/recomp/out/` | `tools/recomp/out/fr/` |
| Executable functions translated | 5,340 | 5,240 |
| Additional decoder functions translated | 466 | 466 |
| Translated x86 instructions including decoder | 215,202 | 207,911 |
| Functions with explicit flag storage | 36 | 52 |
| Additional intrinsic entries and host blit hook | 5 and 1 | 5 and 1 |
| Wasm bytes | 5,785,722 | 5,652,846 |

Each directory of worker data contains `bear.wasm`, `bear.meta.json` and `bear.codemap.bin`. The metadata records the program entry, memory layout, image addresses, callback thunks and hashes. The compact map resolves indirect control transfers. Use the tab-separated `addresses.tsv` beside each `report.json` to connect a preferred address in the reconstruction to a linked address, Wasm function, table slot, classification and symbol. For example, look up the two row drawing routines and the same decoder helper.

```bash
awk -F '\t' 'NR==1 || $2=="0048f1bd" || $2=="1000bc20"' tools/recomp/out/addresses.tsv
awk -F '\t' 'NR==1 || $2=="00489ff6" || $2=="1000bc20"' tools/recomp/out/fr/addresses.tsv
sha256sum --strict -c docs/release.sha256
```

## From machine code to a module

1. **Load and link.** Both executables have image base `00400000`. The linker places the decoder at `00870000` and applies relocations from its preferred base `10000000`. For example, decoder address `1000bc20` becomes `0087bc20`. A common virtual address space keeps pointers and struct offsets meaningful.
2. **Compile in bulk.** The pipeline adapted from A2 Racer 4 via Barbie Paardrijclub uses recovered function roots from the [English analysis](../original-game-decompiled/README.markdown) or [French analysis](../original-game-decompiled/french/native/tools/README.md). Capstone reads the actual PE bytes. [Control flow analysis](../tools/recomp/recompile.py) follows direct calls and branch targets across each image before [emission](../tools/recomp/lift.py). Sixteen apparent decoder roots belong to one noncontiguous hand-written routine. The build uses its recorded ranges, 32 jump sites and 15 special call and return pairs. Counts in the compiler and decompiler therefore describe different units.
3. **Preserve execution state.** An ordinary translated call takes ESP, EAX, ECX and EDX, returning ESP and EAX. A global carries EDX results. Callee-saved registers normally live in locals. A branch can use the operands of an earlier instruction directly. Ambiguous flag sources require explicit flag values. The shared x87 model uses 53-bit precision. Selected memory and string routines become Wasm intrinsics. The host implements the row blitter that generated machine code on Windows.
4. **Apply the reviewed corrections.** [Corrections](../tools/recomp/corrections.py) affect translated logic only. The [129 address pairs](../tools/recomp/french.json) identify French instructions, data and callbacks used by the build and host. The address lookup rejects unmapped references. The compiler checks that the required corrections were emitted and validates the whole module in Node before installing it into the output directory.
5. **Run with the host.** [The worker](../source/web/worker.js) receives input over shared memory and supplies the translated program with [Windows services](../source/host/runtime.js). DirectDraw publishes a 640 × 480 indexed surface and palette. DirectSound queues audio for Web Audio. Stucco reads the original-format files through a virtual drive. Missing parts are fetched by the page into shared memory ([loader.js](../source/web/loader.js)). Meanwhile Storm's own thread and the mixer go on. French file offsets are translated to physical spans by [the reader](../source/web/files.js). The scene logic does not need to know about deduplication.

## Limits of the evidence

Both compiler reports have zero failed functions. They do not prove every indirect target was reached, that all x87 exception cases match a processor, or that every recovered prototype is exact. The French audit includes 150 decompiler warnings and a manually reconstructed shared routine. Read the disassembly alongside the pseudocode. The original executables and listings remain unchanged. The two games’ launchers and installers are separate from the live game code. The browser replaces the launch UI and supplies system services. See the [release tests](releases/1.0.4.md) for what was actually played.

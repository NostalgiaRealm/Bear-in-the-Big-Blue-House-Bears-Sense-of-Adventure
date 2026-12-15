# Original coverage and uncertainty

The scope is the execution chain and every game program on the English disc. All 431 ISO files and 16 installed files are indexed in [the manifest](../inventory/manifest.json). See [native coverage](../decompiled/coverage.json) for counts, aliases, address ranges, PE resources and import/export totals. Each executable byte is accounted for in the per-module coverage.tsv. Reconstructed function counts include entries into shared code, thunks and compiler scaffolding. They do not imply recovery of exact original C++ types or boundaries.

| Native reconstruction | Indexed entries | Role |
|---|---:|---|
| BEAR.EXE | 5,345 | Game logic, screens, event dispatch, rendering, resource loading, Storm, CRT |
| SMACKW32.DLL | 482 | Game's dynamic movie decoder, presentation and audio |
| AUTORUN.EXE | 568 | CD menu |
| KAMENU.EXE and LCHBEAR.EXE | 283 | One launcher binary with two sets of configuration |
| KAHELP.EXE and WEBSITE.EXE | 179 | One external-document helper with two configurations |
| KADETECT.DLL | 290 | Setup helper |

The InstallShield bootstrap, registration tools, removal tools, Windows drivers, DirectX and WinG redistributables are distribution components outside game execution. See file roles in [the manifest](../inventory/manifest.json). Neither the Wine loader log nor the native load paths identified another game-code DLL. Dynamic code includes 0048f1bd, which constructs blitters for width, pitches and raster operations. Its indirect jump at 0048f284 returns through 0048f286. Dynamic COM addresses, allocated blitters and event receivers cannot all have static target VAs. Follow decompiled/*/indirect.tsv, pointers.tsv, callback-writes.tsv and BEAR.EXE/smacker.tsv. A candidate target need not be taken. Ghidra warnings about computed control flow, call output registers, inferred signedness and shared epilogues remain relevant. The CRT x87 power helper at 0049f829 needs the separately recovered semantics because Ghidra inferred overlapping argument storage.

## Authored data

All 2,463 blocks (838,670,824 expanded bytes) have listfile names. The 5 internal listfiles, 1,006 PCXs, 283 SMK2 movies, 800 WAVs, 281 director sequences, 78 maps and 10 text members reconcile to that total. Every block was compared by SHA-256 with the native loader. The 7 includes of resource.txt expand to 2,536 declarations and 2,535 IDs. A repeated ID selects the same path. The catalog contains 133 declarations naming absent paths. Some map references have no definition, and some IDs are replaced in native initialization. Do not invent replacements. See [absent paths](../authored-content/archives/absent-paths.json) and [unresolved references](../authored-content/scenes/summary.json).

There is no evidence for a separate instruction-stream VM here. The C++ dispatchers implement game branches and respond to serialized scene events, frame tags and completion messages. See scenes/handlers.json and the matching C for each branch. The maps decode to 78 screen roots, 757 UberSprites, 2,505 labeled entries, 47 explicit transitions, 141 polygons, 1,226 vertices, 2 curves and 23 dialog/text objects. 75 scene classes and the toolbar match names directly. Four shared screen classes lack separate maps. IdleScreen and MapScreen have serialized trees but no matching literal class registration. Their runtime use is unconfirmed. The counted trees consume 400,251 of 441,857 bytes. Preserve the 41,606 trailing bytes in the original blocks. These include apparent fragments of older trees past the final name list. Some flag and dialog fields still have numeric names. The 15 maze constructors separately encode all grids, switch placements, crumbs and exits.

The director decoder follows 8,591 frames, 719 labeled ranges, 11,355 draw records and 3,467 cast bitmaps. Retain the 1,807,745 bytes beyond counted records. See the [archive totals](../authored-content/archives/summary.json) and [sequences](../authored-content/archives/sequences/). All 41,272 Smacker frames received an independent decoding pass. These are authoring and decoding checks, with no inference of exhaustive gameplay.

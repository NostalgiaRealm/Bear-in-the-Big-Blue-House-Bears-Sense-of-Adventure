# Tracing a scene to the executable and disc

## Addresses and file names

Start with the [manifest](../inventory/manifest.json). Paths under `disc`, `media` and `retail/installed` describe the inputs to the original analysis. Analysis indexes use paths relative to [this recovery](../README.markdown). The `source` and `assembly` digests identify each module’s `reconstructed.c` and `assembly.tsv`.

Each module uses its own preferred virtual addresses. Search its `functions.tsv` for the address or a containing range. Read `functions/XXXXXXXX.c` together with `assembly.tsv`, `control.tsv` and `refs.tsv`. The assembly table pairs each instruction with its bytes, address and function owner. `sections.tsv` maps addresses to file positions. For a file-backed address, add the difference between the instruction address and the section address to the section file offset. See the [native guide](../decompiled/README.md) for aliases and computed targets.

## Tutter’s Cheese Maze

1. Find MouseMazeScreen in [handlers.json](../authored-content/scenes/handlers.json). The [factory](../decompiled/BEAR.EXE/functions/0043b060.c) creates a 0x730-byte object with vtable 004b8c70. Screen dispatch uses slots +0x4c for click, +0x50 for pointer movement, +0x5c for user events and +0x130 for setup.
2. [Setup](../decompiled/BEAR.EXE/functions/00439200.c) binds twelve switches and four masks. The [15 layouts](../authored-content/scenes/mazes.json) come from native constructors starting at 0043b340. Tile (x, y) is stored at object offset `0x92 + 30*x + y`. Value 2 marks a walkable tile. The current coordinates are at +0x90 and +0x91.
3. [Pointer movement](../decompiled/BEAR.EXE/functions/00439d90.c) updates offsets +0x64c and +0x650. [Stepping](../decompiled/BEAR.EXE/functions/0043a0e0.c) advances by 16 pixels and checks groups of three switch coordinates beginning at +0x580. The [event handler](../decompiled/BEAR.EXE/functions/0043a6d0.c) handles movement event 2 and lighting events 4–7. The [speech routine](../decompiled/BEAR.EXE/functions/0043a0a0.c) rotates Light0, Light1 and Light2 with completion event 1.
4. Open [mousemazescreen.map.json](../authored-content/scenes/maps/mousemazescreen.map.json), decoded from info block 35. Each map has a local class table. Offsets refer to the uncompressed member. Children precede their parent’s payload. The `nativeRefs` pairs record instruction and owner addresses for matching literals that multiple handlers may share.
5. Search [events.tsv](../authored-content/scenes/events.tsv) for Light0. The entry at byte 2953 uses sound ID 3100522. [resources.json](../authored-content/archives/resources.json) identifies vo block 433. Look up that pair in [members.json](../authored-content/archives/members.json) for the name, stored offset, packed length and decoded hash. Switch1 at byte 5599 uses image 4000467 from cd block 874.
6. For a Director animation follow the [sequence index](../authored-content/archives/sequences.json) to its frame, channel and cast records. A redirect can have several targets. A missing path or `?:?:?` in a table records unresolved evidence. Check the original handler before assuming reachability.

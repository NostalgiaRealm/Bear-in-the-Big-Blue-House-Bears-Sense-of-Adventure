# The five Stucco / Storm archives

## Coverage and provenance

All 2,463 occupied MPQ blocks have a recovered retail name and decompressed SHA-256. The internal listfiles name every other block and the listfiles themselves open by name. No synthetic StormLib filenames were needed. The five 32-byte MPQ v0 headers specify 4,096-byte sectors. Stored member extents, hash tables and block tables account for each archive from byte zero through EOF. The blocks occupy 647,854,624 bytes and expand to 838,670,824 bytes.

| Volume | Distribution | Block count including listfile | Content |
|---|---|---:|---|
| cd | CD BEAR | 1,339 | 283 SMK2, 774 PCX and 281 Director sequences |
| vo | CD BEAR | 647 | 646 speech WAVs |
| hd | SUPPORT/CMN/Bear | 219 | 218 PCX |
| info | SUPPORT/CMN/Bear | 103 | 78 scene maps, 14 PCX and 10 text files |
| sfx | SUPPORT/CMN/Bear | 155 | 154 effects and music WAVs |

[Archive hashes and offsets](archives.json) and [member index](members.json) use zero-based block numbers. A member such as cd block 874 is extracted locally to `blocks/cd/0874.bin` regardless of its format. The `path` field comes from the internal listfile. `offset` and `packed` locate the raw archive extent. `size` and `sha256` describe the unpacked stream. Search the `hashSlot` and paired `nameHashes` when debugging lookup. [Summary](summary.json) reconciles formats and sizes.

The game uses linked Storm code. BEAR.EXE addresses below correspond to [native functions](../../decompiled/BEAR.EXE/functions). `00472bf0` walks each directory's *.SAR result in reverse with priority 10. The Wine relay log records `0048c82c` opening C:\KA\BEAR/sfx, info, hd and then D:\bear/vo and cd. `0048c731` and `0048ac9f` put a newer archive ahead of one with equal priority. `0048cce7` sets the loose-file flag used at `0048cd19`. At retail startup the CreateFileA return site `0048cdf4` probes D:\bear first. The resulting archive order is cd, vo, hd, info, sfx. Only [the listfile name](collisions.json) occurs in multiple archives. `0048af89` computes three uppercase path hashes via `0048b022`, probes linearly with wraparound and accepts a neutral locale if no exact locale matches. The stream path can open the raw archive at `0048cf30` for uncompressed movie data. [Observed requests](observed-opens.json) pair CreateFileA attempts from a local Wine trace with member names and declaration IDs. Each record shows a request. Actual playback needs separate confirmation.

The [independent loader test](retail-hashes.json) matched 2,463 of 2,463 SHA-256 values. A disposable Wine test process starts the retail PE through the CRT. In a separate copy only, the [probe](../../scripts/archives/retail-probe.s) substitutes a 262-byte test routine for the beginning of application main at 0x49b5f0. It opens each archive with 0x48c731, resolves names via 0x48cd19, reads every member via 0x48d0eb and closes file and volume through 0x48b168 and 0x48b073. No loader, decompression or hash routine changes. [The test driver](../../scripts/archives/retail-probe.py) supplies mixed-case resource paths where available, checks the read sizes and hashes the bytes outside the guest. The table comparison also reopens all five archives in pinned StormLib with external name candidates and verifies the returned bytes again.

## Resource declarations and dispatch

`0046efb0` starts with resource.txt (info block 2). `00494450` reads it into memory. `004944e0` dispatches by the lowercased first character and recursively loads [seven includes](includes.json) in order. [All 2,536 declarations](declarations.json) preserve source block, byte offset, length, line, comment, operation and decoded arguments. [The resource index](resources.json) resolves the 2,535 distinct IDs. `0047b450` appends to a hash chain and `0047b4b0` takes the first matching ID. [Both declarations of 1000079](duplicate-ids.json) refer to the same WAV. A few Pip/Pop comments contain a bare CR. [The ten fragments](ignored.json) then start with an unrecognized left parenthesis and do not register resources.

| Op | Constructor | Meaning |
|---|---|---|
| n | 0049b3e0 | numeric value |
| d | 0047f3d0 | serialized scene data |
| b | 00495360 | bitmap, dimensions, hotspot, mode and optional margins |
| a | 0049a930 | bitmap animation with frame count and rate |
| c | 00487d70 | Director sequence, rate and first external cast ID |
| s | 0047a7b0 | sound or music |
| v | 004864b0 | indexed sprite movie or full-screen video |
| r | 00496cd0 | one or more redirect targets |

The branches for standalone polygon, movie and text types are present but unused by these catalogs. Scene polygons are embedded in [the maps](../scenes/maps). text.txt contains only a heading. errorlog.txt is a historical crash dump supplied on the disc. There is no separate executable script in this set. [Event labels](../scenes/events.tsv) bind to numbered resources under native control. `0047b4b0` resolves a redirect through `00496e20` using index 0 through count minus one and repeats the lookup. Redirect 4000311 selects animation 7000311. 9900 chooses among music 1000139–1000141, 9901 chooses among 5000200–5000202, and 9902 selects 1000222.

[Absent paths](absent-paths.json) lists 133 declarations without a corresponding file in any retail listfile, including test entries and superseded art. These are differences within the supplied edition. The list includes OtterPondPieScreen.map and unused test.bin. No substitutions were made. [Aliases](aliases.json) tracks shared paths. [Outside the catalog](outside-catalog.json) preserves 70 members without an explicit resource declaration, including the listfiles, metadata, extra content and mapscreen.map. Reachability of any particular stale declaration must be checked against the live native handler.

## Sequences, artwork and audio

[Director index](sequences.json) links to one decoded file under `sequences/` per original .bin. All 281 contain embedded casts. The native loader at `00488210` calls `00485a80`, reading a base ID, counted frame list, labeled frame ranges, cast count, dimensions and embedded TransImage count. Each of 8,591 frames stores a one-based frame number and an ordered draw list. `00484e70` and `00484df0` read a 16-bit channel and one-based cast ID, then a compact signed x,y,w,h tuple. The four two-bit fields of the length byte specify the little-endian lengths from left to right. Draw `00487f00` and hit test `00488030` select the embedded image when present. `00488390` releases it. The fallback using a base ID and external images is not required by any of these 281 sequences.

[Decoder](../../scripts/archives/director.py) validates 11,355 draw records, 719 range labels and all 3,467 embedded TransImages. `004979e0` reads the dimensions, reserved field, three buffer sizes and buffers. Every third buffer is empty here. The first buffer contains opaque indices. The second consists of (copy count, transparent skip count) bytes, with (0,0) ending a row. The decoder verifies every row width, row count and pixel count and hashes the separate index and visibility planes. Its `unpack_cast` returns the two planes. There are 1,807,745 trailing bytes in 72 files after the counted records, hashed separately. The loader does not parse those tails. Block 871's authored 'empty' range starts at frame 29 and ends at 28 in a 28-frame sequence. The range is recorded unchanged. As a normal example, [block 912](sequences/0912.json) has 'cheese' at 1–22, 'bite1' through 'bite5' at 23–27 and 'empty' at 28. Which label runs next is a native game decision.

[Artwork index](artwork.json) records 1,006 indexed PCX rasters and palettes. Every declared animation is a vertical sheet matching its exact frame dimensions and count. The 103 sheets contain 863 frames. Tutter's directional sheets use 12 frames at 10 fps. The light switch ID 4000467 is a 22×10 PCX at cd block 874 and the beam overlay 4000462 is cd block 1022. Tutter's Light0 line is ID 3100522. Trace the selected speech by looking up its WAV name and byte range in the two indices above.

All 800 standalone WAVs are mono PCM. 791 are 22,050 Hz 16-bit, four are 44,100 Hz 16-bit, four are 11,025 Hz 8-bit and one is 22,050 Hz 8-bit. [Independent libsmacker check](smacker.json) decoded all 41,272 frames and 127,170,760 PCM bytes. The index hashes concatenated width×height index planes, 768-byte palettes and audio chunks separately for each movie. Eight SMK2s are silent. All 275 others use only track 0 with flags 0xe0005622, 22,050 Hz mono 16-bit DPCM. None use Bink audio. Frame periods are 66,660 µs (254 clips), 100,000 µs (27), 125,000 µs (1) and 1,000,000 µs (1). Neither the command-line decoder nor these digests measure the browser's audio output.

## Recovery tools

See the [recovery guide](../../scripts/README.md) for dependencies and how to reproduce the indexes in a separate workspace.

[StormLib d60b7e6](https://github.com/ladislav-zezula/StormLib/tree/d60b7e6d3501474f4d92c7b9c752a37e78385f67) uses [MIT](../../scripts/archives/StormLib.LICENSE). Its shared library is built with bundled dependencies and tests disabled, opened read-only by [extract.cpp](../../scripts/archives/extract.cpp). [libsmacker ae8d4c9](https://github.com/JonnyH/libsmacker/tree/ae8d4c9ec07b24d43ccff184d6e512bae793dfd1) uses [LGPL 2.1 or later](../../scripts/archives/libsmacker.COPYING) and is linked only to [smoke.c](../../scripts/archives/smoke.c) for analysis. No codec or archive library from this folder is bundled with the browser build.

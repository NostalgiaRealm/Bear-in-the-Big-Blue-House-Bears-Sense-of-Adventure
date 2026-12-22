# French archive and script recovery

These are static listings from *Tibère découvre les 5 sens* (2002). [The five archive hashes](archives.json) pin the inputs. No installer, launcher or game from this edition ran during this analysis. The tables describe the unmodified files. A separate [comparison](comparison.json) records the source evidence for three sound corrections. See the [map guide](../scenes/README.md) for action labels, offsets and limits.

## Locating a resource

1. Start with [resources.json](resources.json) for the first declaration of a numeric ID. Its `sourceBlock` indexes `info.sar` and `offset` is a byte position in that expanded text member. The resolved `archive` and `block` identify a separate target member. The game retains the English `eng` directory names on this disc.
2. Find the target pair in [members.json](members.json). The SHA-256 covers the expanded member. The original stored extent begins at `offset` in the SAR and occupies `packed` bytes. Each row also gives the MPQ hash slot, name hashes, flags, expanded size and media-specific fields.
3. [archives.json](archives.json) supplies disc paths, volume sizes and table extents. The CD directory `Tibère` has an accent. The installed-data directory `SUPPORT/CMN/Tibere` does not. All five are MPQ v0 archives with 4,096-byte sectors. The verified extents account for each archive from its 32-byte header to EOF.

[mpq.py](mpq.py) opens each volume read-only with StormLib and reads its internal listfile. Every name opens by name, each block index occurs once and the resulting 2,464 members occupy 685,982,596 stored bytes and 876,374,146 expanded bytes. Only `(listfile)` [occurs across volumes](collisions.json). There are no synthetic names. The empty `art\fs\eng\sava046.tmp` in CD block 1225 has one stored padding byte and zero logical bytes. StormLib rejects a zero-length read, so this row uses its reported logical length and the digest of the empty string. The stored extent is counted separately.

## English comparison

[The differences by path](differences.json) include changed internal listfiles. The two editions have no missing English paths on the French disc. The only addition is the empty temporary file.

| Volume | French blocks | Identical | Changed | Added | What changed besides the listfile |
| --- | ---: | ---: | ---: | ---: | --- |
| cd | 1,340 | 991 | 348 | 1 | 244 movies, 100 PCXs and 3 Director sequences |
| vo | 647 | 0 | 647 | 0 | All 646 voice WAVs |
| hd | 219 | 215 | 4 | 0 | 3 PCXs |
| info | 103 | 98 | 5 | 0 | anims.txt, btndelete.pcx, btnnew.pcx and uberdefault.pcx |
| sfx | 155 | 154 | 1 | 0 | All 154 WAVs match |

[identical.tsv](identical.tsv) pairs both block indices and both byte positions. [compare.py](compare.py) verified the 1,458 matching expanded digests by comparing the corresponding packed bytes directly, accounting for 93,470,503 identical bytes. Reusing the English offsets in the French archives would be incorrect.

## Catalog and authored programs

[recover.py](recover.py) starts at `resource.txt`, info block 5, and follows [seven ordered includes](includes.json). [declarations.json](declarations.json) records all 2,536 instructions, including comments, lengths, source offsets and operands. Both [1000079 declarations](duplicate-ids.json) name the same storybook WAV. The first-declaration table has 2,535 keys. [Aliases](aliases.json) preserve shared targets. The ten [ignored fragments](ignored.json) follow isolated carriage returns in voice comments. `text.txt` contains a heading and `errorlog.txt` is a historical crash log. Neither belongs to the include chain.

| Operation | Operand interpretation |
| --- | --- |
| n | Numeric value |
| a | Bitmap strip with frame dimensions, hotspot, frame count, frame rate, mode and optional margins |
| b, v | Bitmap or sprite movie with dimensions, hotspot, mode and optional margins |
| d | Scene data |
| c | Director animation with frame rate and companion cast ID |
| s | Audio path |
| r | List of alternative resource IDs. All four redirects lead to present members |

The instruction order, IDs, operation types and operands match the English declarations except for animation 7001109. Info block 0, byte 3935, declares 83 frames in the French letter strip and 52 in English. CD block 1224 is 26 × 2,324 pixels, exactly 83 frames of 26 × 28 pixels. The English comments in these files do not transcribe the localized speech.

[Absent paths](absent-paths.json) retains 133 declarations without a matching member. [Outside the catalog](outside-catalog.json) lists 71 members without a direct declaration. A similar name alone cannot establish a replacement. For example, 3101069 requests `BE\BCDEBE05.wav` while the unreferenced `BE\BCDBBE05.wav` exists in voice block 12. No decoded scene uses 3101069. The analysis leaves this possible mismatch unresolved. See [the concrete scene misses](../scenes/unresolved.json).

[artwork.json](artwork.json) records all 1,006 expanded PCXs and their palette and pixel digests. The 103 animation strips contain 894 frames. [sequences.json](sequences.json) links 281 Director listings to 8,659 frames, 11,405 drawing operations, 720 labeled paths and 3,506 cast images. Each listing records the draw channel, cast number, placement, range labels, pixel/run offsets, coverage and index hashes. Parsing consumes 62,855,541 of 64,511,818 bytes. The 1,656,277 suffix bytes across 70 members lie beyond the counted records and have separate hashes. The changed sequences are 6038716 (song text), 6000225 (kitchen crumbs) and 6000409 (concentration animation).

## Audio and video

All 800 WAVs contain mono PCM. [summary.json](summary.json) groups them by sample format and rate. [The comparison](comparison.json) verifies RIFF boundaries, data lengths and frame alignment. The `data` chunks contain 166,359,430 bytes. In 640 files, additional chunks including `smpl`, `bext` and `ovwf` follow the audio. The file length cannot serve as the PCM endpoint.

[smacker.json](smacker.json) records independent libsmacker digests over decoded video indices, palettes and audio. All 283 SMK2 streams decoded, totaling 42,622 frames and 127,387,160 PCM bytes. Eight are silent. All others have a single 22,050 Hz mono 16-bit DPCM track. Their PCM and nominal frame durations differ by less than 1 ms. The two editions have the same dimensions for every movie. Decoded indices differ in five, palettes in three and PCM digests in 244. The 39 identical source movies also match all three English decoded hashes.

| ID | French CD block | Asset | English timing | French timing |
| --- | ---: | --- | --- | --- |
| 5000620 | 23 | Title WZMOXX02 | 45 × 125 ms | 45 × 100 ms |
| 5000564 | 152 | Credits FRTEXX01 | 53 × 1,000 ms | 1,393 × 41.66 ms |
| 5000585 | 153 | Logo FZTEXX01 | 90 × 100 ms | 100 × 100 ms |

These checks cover the files and independent decoding. They establish neither runtime event order nor browser or native playback.

## Reproduce the text listings offline

Use the repository root, an extracted French disc tree, Python 3.11 or newer with Pillow, GCC, CMake and OpenSSL development headers. The shared [English scripts](../../scripts/archives/) supply the media readers, pixel and sequence decoders and `smoke.c`. The English [scene reader](../../scripts/scenes/decode.py), [authored listings](../../authored-content/) and public English build inputs are also required. Supply local source checkouts of [StormLib d60b7e6](https://github.com/ladislav-zezula/StormLib/tree/d60b7e6d3501474f4d92c7b9c752a37e78385f67) ([MIT](../../scripts/archives/StormLib.LICENSE)) and [libsmacker ae8d4c9](https://github.com/JonnyH/libsmacker/tree/ae8d4c9ec07b24d43ccff184d6e512bae793dfd1) ([LGPL-2.1 or later](../../scripts/archives/libsmacker.COPYING)). Set `DISC`, `STORM` and `SMACK` to those three directories. Use an unused private working directory and keep it outside the text export.

```bash
src=original-game-decompiled
scripts="$src/french/archives"
mkdir -p work
lab="$(mktemp -d "$PWD/work/fr-recovery.XXXXXXXX")"
cmake -S "$STORM" -B "$lab/storm" -DBUILD_SHARED_LIBS=ON \
  -DSTORM_BUILD_TESTS=OFF -DSTORM_USE_BUNDLED_LIBRARIES=ON -DCMAKE_BUILD_TYPE=Release
cmake --build "$lab/storm" -j1
cc -O2 "$src/scripts/archives/smoke.c" -I"$SMACK" "$SMACK/smacker.c" -lcrypto -o "$lab/smoke"
python3 -B "$scripts/recover.py" "$DISC" "$lab/storm/libstorm.so" "$lab/private" "$lab/listings"
python3 -B "$scripts/movies.py" "$lab/smoke" "$lab/private" "$lab/listings"
python3 -B "$scripts/compare.py" "$DISC" "$lab/private" "$lab/listings"
```

[The movie verifier](movies.py) accepts `--pixels 750000000` for bounded batches. Repeat that command until all 283 clips are verified, then run `compare.py`. Each completed hash is cached under the tool and source digests in the private directory. The working tree includes raw members under `blocks/<archive>/<number>.bin`. Only the text listings belong in the export. The check here reused the already built pinned analysis tools, and a second export reproduced all 381 generated text files byte for byte with the completed movie hash cache.

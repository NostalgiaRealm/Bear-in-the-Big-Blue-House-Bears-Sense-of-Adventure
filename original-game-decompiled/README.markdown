# Bear’s Sense of Adventure · English Windows CD

This text collection documents the 1999 Knowledge Adventure game, GoldVer 1.0. It contains reconstructed C-like pseudocode and annotated x86 instructions for six distinct native programs. The authored data describes the objects, transitions, animations and resource choices used by the Stucco engine. The [coverage report](docs/COVERAGE.md) explains what remains uncertain.

The C listings are reconstructions with inferred types, names and control flow. They serve as a reading aid. The [browser build](../README.md#build-from-main) translates the original instructions supplied separately on `main` in `original-game/` and `large-files/`. You can build the port and check the listings without a CD. The standalone decompilation is text only. It excludes game binaries, media, saves, Ghidra databases and Wine logs.

## Where to start

| Question | Evidence |
| --- | --- |
| Which files identify this edition? | [Input hashes, aliases and roles](inventory/manifest.json), [Smacker export comparison](inventory/codec-comparison.json) |
| What did the launchers run? | [Startup and native calls](decompiled/README.md), [CD menu](decompiled/AUTORUN.EXE/functions.tsv), [launcher](decompiled/KAMENU.EXE/functions.tsv) |
| Where does the game start? | BEAR.EXE enters at [0049d6e0](decompiled/BEAR.EXE/functions/0049d6e0.c). [00401ac0](decompiled/BEAR.EXE/functions/00401ac0.c) leads into game startup. |
| How are calls and callbacks linked? | [Game functions](decompiled/BEAR.EXE/functions.tsv), [computed transfers](decompiled/BEAR.EXE/indirect.tsv), [Smacker calls](decompiled/BEAR.EXE/smacker.tsv), [decoder entry points](decompiled/SMACKW32.DLL/exports.tsv) |
| How does a scene select an asset? | [Worked trace](docs/LLM_GUIDE.md), [screen handlers](authored-content/scenes/handlers.json), [events](authored-content/scenes/events.tsv), [archive guide](authored-content/archives/README.md) |
| How were the tables recovered? | [Analysis tools and workspace layout](scripts/README.md) |

The [native inventory](decompiled/coverage.json) accounts for 7,147 indexed entries including thunks and shared pieces of code. The [catalog](authored-content/archives/summary.json) accounts for 2,463 archive members. The [scene summary](authored-content/scenes/summary.json) includes 78 screen trees, 2,505 labeled entries and the remaining unresolved resource references. Static coverage does not demonstrate that every branch was reached in play.

From the repository root, check the exported listings and indexes with Python 3.

```bash
python3 original-game-decompiled/scripts/check-export.py
```

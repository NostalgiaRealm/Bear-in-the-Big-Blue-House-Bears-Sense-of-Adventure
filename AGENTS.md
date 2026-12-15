# Bear in the Big Blue House – Bear’s Sense of Adventure

Read the [build instructions](README.md#build-from-main) first. Use this project alone. Bear’s Imagine That! uses a different engine and has its own release. Keep all original disc files unchanged. Put temporary work in `work/` and run tests in disposable profiles.

## Published decompilation

The [recovery guide](original-game-decompiled/README.markdown) indexes the reviewed text listings under `original-game-decompiled/`. Preparation creates local working files beside the published directories. Preserve the published listings and any local research. Use a fresh checkout to try alternate inputs.

Run `node tools/package-decompilation.mjs` with Git, tar and gzip to package the committed text listings in `work/release/`. This writes a compressed archive, SHA-256 checksum and per-file manifest. The archive excludes the game files in `original-game/` and `large-files/`. The source commit can differ from the original application tag.

## Build inputs and private research

On `main`, `npm run build` or `bash tools/build.sh` prepares missing local inputs automatically. The 15 CD files come from `original-game/disc/` and the 48 MiB parts of `cd.sar` in `large-files/`. The final part is shorter. Keep [the part checksums](large-files/SHA256SUMS) with them. No CD, Git LFS or 7-Zip is needed for this browser build.

[Preparation](tools/prepare-source.py) assembles the working copy in `original-game-decompiled/disc/`, verifies the files and creates the installed layout and compact indexes. For manual preparation, run `python3 tools/prepare-source.py`. The [optional CD workflow](README.md#optional-manual-preparation) takes a positional path to an ISO or extracted directory.

The full local research tree can also build directly. If it is present, preserve it and consult `docs/research-local.md`, `docs/request.txt` and `original-game-decompiled/LLM_GUIDE.md` before further research. Those local documents describe the extended evidence and measurement procedures. Keep gameplay checks focused on Tutter’s Cheese Maze and targeted fixtures.

The tracked [compact indexes](tools/source-inputs/) include native names and address ranges, decoder branch targets and call returns, archive locations and audio identifiers. [Input verification](tools/verify-inputs.py) checks either the full audit inputs or the compact indexes against their corresponding hashes. For the compact build, the final metadata records the digest of the original complete audit from the verified [manifest](tools/source-inputs/manifest.json). Translation still reads every instruction from the original executable and DLL.

Keep the original inputs in `original-game/disc/` and `large-files/` unchanged. Keep all other media, prepared copies, extracted launcher art, saves, generated JavaScript, builds, profiles and test evidence out of the Git index. Review `git diff --cached --stat` before committing. Retain the allowlist in `.gitignore`.

## Where to work

| Area | Entry points |
| --- | --- |
| Recompiler | [Compiler](tools/recomp/build.py) links the executable and decoder. Find native addresses by WebAssembly function number in the generated `tools/recomp/out/addresses.tsv`. Coverage is in `tools/recomp/out/report.json`. |
| Windows services | [Host](source/host/runtime.js) binds the game to devices, DOS paths, DirectDraw and DirectSound. Keep gameplay decisions in the translated code. |
| Browser | [Launcher](index.html), [player](source/web/main.js), [worker](source/web/worker.js), [files](source/web/files.js) and [sound](source/web/sound.js). Rebundle JavaScript with `node tools/bundle.mjs`. |
| Data | [Packager](tools/pack.mjs) copies files and writes the virtual drive catalog. [Read-ahead](tools/layout/prefetch.py) groups byte ranges from the original archives. The game can request further ranges at runtime. |
| Desktop | [Electron main process](electron/main.mjs), [local protocol](electron/game-protocol.mjs) and [packager](tools/native/build.mjs). Preserve the application ID and origin for existing saves. |

Run `npm run build` for compiler, archive or read-ahead changes. The compiler validates the result in Node before replacing the output. Use `?measure` in the browser to inspect scene timing, maze movement and frame counters through `window.bear`. A crash sets `window.__crash`. Saves use `bear.sense.1999.save.` plus the original DOS path in browser storage.

## Tests and release

```bash
npm run check
node tools/checks/directdraw.mjs
node tools/checks/printer.mjs
node tools/checks/sound-control.mjs
```

The virtual-clock route writes `evidence/route.json`. It enters the cheese chamber and samples heap use on six returns to the hall. With the local server running, set `URL` to its actual address and use `node tools/checks/sound-web.mjs` to test natural playback and skipping. Set `CHROME` to the Chrome executable if necessary. To compare two complete builds on Linux run `bash tools/checks/repeat-build.sh`.

For releases, compare the stage produced by `python3 tools/package-web.py` with `tools/native/runtime.sha256`. Review any changed hashes before updating that list. Check `node tools/native/verify-package.mjs --source`, build the packages as described in the README, and run `python3 tools/native/verify-archives.py`. For a packaged Linux test, run `node tools/native/check-linux.mjs /path/to/AppRun` on an isolated display. The harness uses a disposable profile, verifies range access and isolation, signs in, enters the maze and checks frame updates.

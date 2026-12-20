# Bear in the Big Blue House – Bear’s Sense of Adventure

Read the [build instructions](README.md#build-from-main) first. Use this project alone. Bear’s Imagine That! uses a different engine and has its own release. Keep all original disc files unchanged. Put temporary work in `work/` and run tests in disposable profiles.

## Public source builds and independent hosting

For each release, verify a fresh clone of the public GitHub tag can build a playable browser export and personal Windows, Linux and macOS packages using its documented public inputs. Keep the GitLab mirror equivalent. Include the required runtime assets, dependency locks, packaging configuration and restoration steps. Check large inputs by hash. Document any missing public inputs or unverified platforms. Keep personal packaging independent of maintainer credentials, signing and upload steps.

Document how to serve the complete browser export on a separate website. Record the output directory, base path and required MIME types, HTTPS, ranges, headers and cache settings. Test the export from a separate origin with a clean profile through a real gameplay action with sound and save/reopen where supported. Verify the same files are served without depending on the maintainer’s site or original CD. Link the build commands, hosting steps and evidence from README.md and the release notes. [Shared porting rule](/home/rick/Documents/Work/Ports/preferences/source-builds-and-self-hosting.md)

## Scheduling and source collection

Before starting or scheduling work, check for active or planned decompilation, porting and test runs on this host. Rick explicitly authorizes and directs you to coordinate scheduling with the other active game project chats, including each chat’s subagents. If runs overlap, agree who runs CPU-heavy work when, including parallel functional suites, builds and emulators. Reserve non-overlapping quiet benchmark windows with a date, start and end times and time zone. Wait for affected chats to confirm or reschedule before starting competing work. Protect uninterrupted live tests and continue lighter work while waiting. Leave other chats’ files and processes alone. Check actual resource contention before and during runs, release the slot promptly when finished and repeat measurements affected by overlap.

Check local copies, hashes and cached inventories before contacting a download site. Fetch only missing material. For automated acquisition, share one queue per provider across projects, agents, scripts and download hosts. Use a shared lock and persistent request history per provider in $XDG_STATE_HOME/game-ports/acquisition/ (default ~/.local/state/game-ports/acquisition/). Allow one request at a time, at least 10 seconds between request starts, at least 60 seconds between file requests and at most 10 file requests in any rolling hour. Count metadata requests, redirects and retries. Count file HEAD and Range requests as file requests. Respect stricter site rules. Use a provider’s documented bulk limits only on its designated bulk service. Never run unattended batches or scan archive ranges on My Abandonware.

Suspend the entire provider immediately on HTTP 403 or 429, a connection refusal, a block notice or a CAPTCHA. For a timeout, reset or other transient server error, pause the queue for at least 60 seconds and retry once. If that fails, suspend the provider. Honor any longer Retry-After. Disable hidden retries and stop queued work across all workers. Save progress and the suspension in shared state that survives restarts. Report the provider, time, reason, pending items and earliest recheck to Rick. Continue local work and independent sources. Never bypass a block. Before running a batch, simulate failures locally to verify throttling, suspension and restart behavior.

Keep the provider idle for at least 24 hours after suspension and longer if required by the site. No automatic restart or polling. When access is permitted again, make one manual check. Resume slowly only after a normal response, keeping completed files. If the check fails, renew the suspension and report it.

## Testing scope

[The shared testing rule](/home/rick/Documents/Work/Ports/preferences/functional-parity.md) (Rick, 2026-12-20) sets the scope and overrides older parity requirements, including `docs/request.txt`. Full functional parity testing is no longer required or offered by default. Run it only when Rick asks.

* **Shared layers:** the checks under [Tests and release](#tests-and-release).
* **Played through:** a new guest completes the first three-item mission with real input, including one wrong item and a hint, earns its reward, plays Tutter’s Cheese Maze once, exits through Luna, relaunches and returns with the reward, basket and settings kept.
* **Smoke-loaded:** each room, storybook and minigame opens, renders, plays sound and takes input: Kitchen Concentration, Touching Stories, Follow Bear’s Nose, Noisy Toys, Tutter’s Cheese Maze, the map and printing.
* **Configurations:** Playwright Chromium, Firefox and WebKit; Android Chrome with touch, both orientations and resize; each desktop package to a visible first screen, Windows in a fresh Wine prefix; fullscreen and resize.
* **Website releases:** the upgrade from the previous release with one returning profile and one open tab, plus the request-limit test. Heap headroom and the slow-CPU check in Tutter’s Cheese Maze.

Record differences you notice in [docs/functional-parity.md](docs/functional-parity.md). Keep its earlier results as evidence; untested rows are not open work. README and release notes state plainly what was tested and never claim full parity.

## Fix original and port bugs

In every game, fix every bug you find, including defects inherited from the original, even when the corrected behavior differs from the native game. Cover visual glitches, audio and video errors, synchronization, input, gameplay, saves, crashes, deadlocks, softlocks and blocked progression. Preserve intended mechanics and keep the original files unchanged. Record the original symptom, reproduction steps and corrected outcome in the parity report. Test against the corrected outcome, add a regression check and replay the affected path through the next milestone. Never mark a reproduced original bug as a pass. Keep unresolved defects open.

For each issue, record the affected version, scene, actions, observed native behavior, intended behavior, cause, fix and post-fix evidence. Correct the port even when the exact original exhibits the same fault. Preserve the source media and unmodified decompilation as references. Keep deliberate mechanics, art direction, difficulty and valid loss states intact.

- Check graphics, animation, cameras, audio cues, missing or desynchronized media, collision, controls, menus, saves and state transitions. Investigate reported and newly discovered problems even outside the first test route.
- Exercise interrupted dialogue and cutscenes, repeated actions, wrong-order choices, transitions, cancel and retry, lost focus, loading and restoring progress. Check for deadlocks where work stops and softlocks where the game still responds but progression becomes impossible.
- Repair the cause and verify normal progression without debug jumps. Where possible, recover an affected save without erasing progress or granting unearned rewards. Retest the original failing sequence, adjacent branches and save/reload through the next milestone.
- Mark a verified correction as an intentional fix in the matrix. Keep the original result visible as evidence and use the corrected result as the acceptance criterion. Never undo a fix just to match the original. Record any remaining blocker with its specific impact and continue other fixes.

Review mission progress, alternate items, minigames, guest management, rewards, audio, exit and restart. Compare checkpoint timing with what the player actually earned. Preserve intentional save points. Use disposable profiles and isolated output directories.

Keep website guests compatible with every earlier public build. Use the same HTTPS origin and game route, the localStorage prefix `bear.sense.1999.save.` followed by the original DOS path and the key `bear.sense.1999.settings`. Preserve the binary guest format and filename spelling. For each website release test the direct upgrade from the previous release; chains of older builds are optional. Create guests by playing the archived builds in disposable browser profiles. Reopen each profile with the new files, continue the mission, earn and save new progress, restart and verify the decoded guest. Never use personal profiles or copy a real player's data.

Bear uses a 640 × 480 indexed DirectDraw surface, palette animation, sprites, Smacker movies and Canvas 2D. Keep its original 2D display and controls. Do not add a 3D settings menu or bind F9 here.

Only for real-time 3D gameplay, use one in-game cogwheel menu for all added gameplay and graphics settings. F9 toggles cogwheel visibility once per press. Activating the cogwheel opens settings. Keep touch and controller access, remove hidden hit areas, avoid conflicts and persist choices. Include Auto/native and preset resolution, a 20-stop scale slider from 0.25× through 5× in 0.25× steps including 0.75×, and independent MSAA Off, 2×, 4× and 8×. Scale both internal dimensions relative to 1× and downsample above native. Verify actual buffers, hardware limits, resizing, fullscreen, portrait rotation and HUD alignment without losing progress.

### Checking website upgrades

Keep a separate extracted browser directory for each published tag. The [website test](tools/checks/website-upgrade.mjs) needs Git with the release tags, OpenSSL, Chrome and the installed Node dependencies. Supply the directories containing `index.html`, oldest first, and the staged candidate last. Stage the candidate in a clean build directory with `python3 tools/package-web.py`. That command replaces `work/release/runtime`, so preserve archived builds separately.

```bash
node tools/checks/website-upgrade.mjs \
  "$WEB_100" "$WEB_101" "$WEB_102" work/release/runtime
```

The test checks every input file against the tag's runtime manifest or the current `tools/native/runtime.sha256`. It serves files on a free loopback port and maps the website hostname to that port only inside its own Chrome processes. Chrome trusts a one-use certificate in those processes. The test never changes the system resolver, trust store or live site. It uses a fresh persistent profile per route under `work/parity/website-upgrade-*/`. See `summary.json` there for hashes, inputs, screenshots, saved state and errors. The test covers direct and chained upgrades, a second guest and an interrupted Sight reward. Set `UPGRADE_CASE` to a case such as `reward` to isolate a failure. Before a website release, pass only the previous release and the candidate.

## Finish and publish each update

For every implementation in this game, finish the relevant fixes, checks and retests first. Leave work in progress local. After validation, automatically commit the finished changes, push the same release commit to GitHub and GitLab, publish a new unused version with the usual browser and desktop builds, and update the website. No separate reminder or approval is needed. A narrower instruction for a particular task takes precedence.

Keep all earlier releases, annotated tags, player data and the existing website route intact. Use a single reviewed source tree for the build, commit and annotated tag. Check the original inputs, decompilation, adapted tests and release documentation. Keep private evidence, credentials, disposable profiles and local paths out of public packages. Verify every download and generated source archive while signed out. Recheck actual play on the public site and record the working rollback target. If a check fails, repair it and retest before continuing. Never publish unfinished work.

## Published decompilation

The [recovery guide](original-game-decompiled/README.markdown) indexes the reviewed text listings under `original-game-decompiled/`. Preparation creates local working files beside the published directories. Preserve the published listings and any local research. Use a fresh checkout to try alternate inputs.

Run `node tools/package-decompilation.mjs` with Git, tar and gzip to package the committed text listings in `work/release/`. This writes a compressed archive, SHA-256 checksum and per-file manifest. The archive excludes the game files in `original-game/` and `large-files/`. The source commit can differ from the original application tag.

## Build inputs and private research

On `main`, `npm run build` or `bash tools/build.sh` prepares missing local inputs automatically. The 15 CD files come from `original-game/disc/` and the 48 MiB parts of `cd.sar` in `large-files/`. The final part is shorter. Keep [the part checksums](large-files/SHA256SUMS) with them. No CD, Git LFS or 7-Zip is needed for this browser build.

[Preparation](tools/prepare-source.py) assembles the working copy in `original-game-decompiled/disc/`, verifies the files and creates the installed layout and compact indexes. For manual preparation, run `python3 tools/prepare-source.py`. The [optional CD workflow](README.md#optional-manual-preparation) takes a positional path to an ISO or extracted directory.

The full local research tree can also build directly. If it is present, preserve it and consult `docs/research-local.md`, `docs/request.txt` and `original-game-decompiled/LLM_GUIDE.md` before further research. Those local documents describe the extended evidence and measurement procedures. Use Tutter’s Cheese Maze for performance benchmarks. Test the scope under [Testing scope](#testing-scope).

The tracked [compact indexes](tools/source-inputs/) include native names and address ranges, decoder branch targets and call returns, archive locations and audio identifiers. [Input verification](tools/verify-inputs.py) checks either the full audit inputs or the compact indexes against their corresponding hashes. For the compact build, the final metadata records the digest of the original complete audit from the verified [manifest](tools/source-inputs/manifest.json). Translation still reads every instruction from the original executable and DLL.

Keep the original inputs in `original-game/disc/` and `large-files/` unchanged. Keep all other media, prepared copies, extracted launcher art, saves, generated JavaScript, builds, profiles and test evidence out of the Git index. Review `git diff --cached --stat` before committing. Retain the allowlist in `.gitignore`.

## Where to work

| Area | Entry points |
| --- | --- |
| Recompiler | [Compiler](tools/recomp/build.py) links the executable and decoder. [Corrections](tools/recomp/corrections.py) apply to the pinned translation before control flow analysis or at specific instructions during emission. Find native addresses by WebAssembly function number in the generated `tools/recomp/out/addresses.tsv`. Coverage is in `tools/recomp/out/report.json`. |
| Windows services | [Host](source/host/runtime.js) binds the game to devices, DOS paths, DirectDraw and DirectSound. Keep gameplay decisions in the translated code. |
| Browser | [Launcher](index.html), [player](source/web/main.js), [worker](source/web/worker.js), [files](source/web/files.js), [guest storage](source/web/guests.js) and [sound](source/web/sound.js). Rebundle JavaScript with `node tools/bundle.mjs`. |
| Data | [Packager](tools/pack.mjs) copies files and writes the virtual drive catalog. [Read-ahead](tools/layout/prefetch.py) groups byte ranges from the original archives. The game can request further ranges at runtime. |
| Desktop | [Electron main process](electron/main.mjs), [local protocol](electron/game-protocol.mjs) and [packager](tools/native/build.mjs). Preserve the application ID and origin for existing saves. |

Run `npm run build` for compiler, archive or read-ahead changes. The compiler validates the result in Node before replacing the output. Use `?measure` in the browser to inspect scene timing, maze movement and frame counters through `window.bear`. A crash sets `window.__crash`. Saves use `bear.sense.1999.save.` plus the original DOS path in browser storage.

## Tests and release

```bash
npm run check
node tools/checks/directdraw.mjs
node tools/checks/printer.mjs
node tools/checks/sound-control.mjs
node tools/parity/progression.mjs
node tools/parity/guest-regress.mjs
node tools/parity/activity-regress.mjs
node tools/parity/movie-regress.mjs
node tools/parity/wav-regress.mjs
node tools/parity/wav-regress.mjs --stalls --startup-stalls
```

After starting a local server, use its loopback URL and a local Chrome executable on Linux. Run these sequentially.

```bash
export URL=http://127.0.0.1:18933/
node tools/checks/guest-storage.mjs
node tools/checks/startup-audio.mjs
node tools/checks/touch-back.mjs
```

The guest tests exercise interrupted rewards, legacy basket recovery, damaged guests and stale writes. The activity tests cover the telephone reply, indicator lights, scent directions and the return fade. The touch test checks bottom-edge Back, a 680 ms hold with delayed press delivery and a 75 ms confirmation with delayed release in the maze. Compare input timestamps and the resulting walk count. Media tests compare frame timing, skips, final PCM and music loop boundaries. Retain the five-mission run through exit after any change to the translation.

The virtual-clock route writes `evidence/route.json`. It enters the cheese chamber and samples heap use on six returns to the hall. With the local server running, set `URL` to its actual address and use `node tools/checks/sound-web.mjs` to test natural playback and skipping. Set `CHROME` to the Chrome executable if necessary. To compare two complete builds on Linux run `bash tools/checks/repeat-build.sh`.

See the [release guide](docs/releases/1.0.3.md) for publication destinations, commands and test scope. Preserve existing tags and published assets. Keep the decompilation and original inputs in both tagged source trees. Exclude local evidence, temporary profiles and private paths.

For releases, compare the stage produced by `python3 tools/package-web.py` with `tools/native/runtime.sha256`. Review any changed hashes before updating that list. Check `node tools/native/verify-package.mjs --source`, build the packages as described in the README, and run `python3 tools/native/verify-archives.py`. For a packaged Linux test, run `node tools/native/check-linux.mjs /path/to/AppRun` on an isolated display. The harness uses a disposable profile, verifies range access and isolation, signs in, enters the maze and checks frame updates.

### Local parity suite

The [public feature matrix](docs/releases/1.0.3-parity.md) describes the comparisons and their limitations. In the research checkout see [the comparison matrix and reproduction commands](docs/functional-parity.md), [Wine reference](docs/parity-retail.md), [rooms and print tests](docs/parity-rooms.md) and [activity tests](docs/parity-games.md). The progression driver, route, assertions and four `*-regress.mjs` scripts in `tools/parity/` use public inputs. The other tools in that directory, private research docs, disposable saves and raw evidence are local and excluded by the existing Git allowlist. The suite needs the original installed reference and test assets described in those files.

Start `PORT=18933 node tools/serve.mjs` on a free loopback port. In a separate shell run `bash tools/parity/port.sh` to exercise the local Wasm routes, browser and isolated desktop copy. For a check of retained evidence use `python3 tools/parity/audit.py`. See the linked report for additional Wine, Android, activity, repeated-play and performance commands. Never point the harness at a personal profile. Keep the printer directed to the disposable Wine file device and mock the browser print command. Preserve the issued releases while checking local fixes.

Use a disposable virtual printer or PDF destination when testing the real system print dialog. Exercise cancellation, retry and return to play. Keep desktop packages self-contained and use an empty profile for offline checks. Install and extract the actual Windows artifacts in separate Wine prefixes. Verify the cover on the display before any click, guest creation, gameplay, audio, exit and cold restart with a saved guest. Document native operating systems separately from Wine.

Publish only the verified browser runtime under the existing game route, retaining a rollback target. Check the public catalog, embedding and isolation headers, ranges, gameplay and audio. Publish the seven downloads, release manifest and checksums from the same commit to both hosts. Check the annotated tag, complete generated source archives and each signed-out download against local SHA-256 values.

## Visible Windows startup under Wine

For every Windows release, test the actual installer and portable package wherever offered, each in a separate fresh Wine prefix. Repeat several cold starts and saved-guest restarts per package. Before any click, keypress, focus change, resize or other input, capture timestamped screenshots of the actual desktop on an isolated X11 or virtual display. Verify the expected first screen is visible. A running process, loaded DOM, internal capture or successful blind click cannot prove this. Record hashes, Wine version, launch times, screenshots, logs and GPU process failures. Distinguish residual warnings from stalls and Wine results from native Windows. Fix blank or solid windows on the Wine path only, preserving sandboxing and native platform defaults. Rebuild and repeat visible startup, input, sound, exit and save restoration on the final shipped files.

Also open setup while the installed cover is visible. Sample the unobscured game area throughout the wizard, directory selection and genuine running-game warning. Check for GPU process exits, solid frames and automatic recovery before giving the game focus again. Quit the active copy, select Retry and verify the saved guest. Include a virtual display reporting 0 Hz when available. That case reproduced a divide by zero in DXVK 2.7.1. Keep the two graphics switches in `electron/main.mjs` scoped to Wine and recheck Canvas 2D drawing, sound and input after packaging.

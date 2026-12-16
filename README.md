# Bear in the Big Blue House – Bear’s Sense of Adventure

**Full functional parity testing has been run on the English CD, with the corrections retested for version 1.0.3. The port is not 100% checked.** The results are recorded per feature, without one overall pass count.

- **Tested:** new guests completed all five missions and the ending in both the original and the port. 74 scenes and all five activities were reached in both.
- **Found and fixed:** a reward that could be lost for good and block the game, an invisible berry entry in saves, cut-off or missing speech and sound, a wrong distance hint in Follow Bear's Nose, clipped music loops and movie endings, touch controls and guests lost through a second tab.
- **Still open:** three unused maps were only checked in the code, and not every random combination was played. Native Windows and macOS, physical phones and real printers are untested.

See [the full comparison](docs/releases/1.0.3-parity.md).

[Play online](https://games.nostalgiarealm.com/bearssenseofadventure/) · [GitHub downloads](https://github.com/NostalgiaRealm/Bear-in-the-Big-Blue-House-Bears-Sense-of-Adventure/releases/tag/v1.0.3) · [GitLab downloads](https://gitlab.com/Nostalgia_Realm/Bear-in-the-Big-Blue-House-Bears-Sense-of-Adventure/-/releases/v1.0.3)

Explore the Big Blue House with Bear, Ojo, Tutter, Treelo, Pip and Pop. Follow five adventures about the senses, collect items around the house and help Bear bake a berry pie. This port runs the English 1999 Knowledge Adventure game on desktop and in a browser, including touchscreens.

## Download version 1.0.3

Version 1.0.3 keeps your existing website guests, restores missing rewards, and fixes sound and touch controls. Choose one package from either release page above. See the [changes and test results](docs/releases/1.0.3.md).

| Platform | Download and start |
| --- | --- |
| Windows 64-bit | Run the `win-x64.exe` installer, or extract the entire `win-x64.zip` and open `bearssenseofadventure.exe`. |
| Linux 64-bit | Make the `linux-x86_64.AppImage` executable and run it. If FUSE is unavailable, extract `linux-x64.tar.gz` and run `./AppRun` in the extracted folder. |
| macOS | Choose `mac-arm64.zip` for Apple silicon or `mac-x64.zip` for Intel. Extract the application and move it to Applications. |
| Offline browser | Extract all of `Bears-Sense-of-Adventure-1.0.3-browser.zip` and open the `Play-` launcher for your platform. Keep it running while you play. It opens your browser at `http://127.0.0.1:19770/` and works offline. |

On Wine, the fix from 1.0.2 prevents a graphics crash that could turn the game window blue when setup opened over it.

Setup keeps the installer fix from 1.0.0 revision 3. It checks the destination executable and offers Retry if that copy is running. A separate portable copy can stay open during installation.

The Windows downloads are unsigned. The Mac apps carry ad hoc signatures without Apple notarization. Both systems may show a warning.

## How to play

Select **Play**, type a name in the blue box, choose a birthday with the arrows and select the Bear sign. Tap the keyboard button on a touchscreen to enter a name.

- Move to the bottom of a room for the map, basket, books and Luna. On touchscreens, tap the toolbar button or slide to the bottom and lift.
- To find Tutter’s Cheese Maze, enter the kitchen from the hall and select the mouse hole. Tap once to preview an arrow and again to walk. A crossed circle marks a wall.
- Tap during a movie or line of speech, press **E**, or use **Square** on PlayStation or **X** on Xbox to skip. Release before skipping again.

To continue a website guest after an update, open [the game](https://games.nostalgiarealm.com/bearssenseofadventure/) in the same browser profile and select your name. The desktop app and each browser profile keep separate saves. For offline browser play, reuse the same local address and port. Clearing site data removes guests and progress.

## Decompiled game source

Browse the [decompilation guide](original-game-decompiled/README.markdown), [native code](original-game-decompiled/decompiled/) and [authored programs](original-game-decompiled/authored-content/). The listings cover the Stucco engine, Smacker decoder and launch utilities. The scene and archive indexes trace activities including Tutter’s Cheese Maze.

The C listings are reconstructed pseudocode. The browser build translates the original machine code included on `main` to WebAssembly. The 1.0.3 source archives on both release pages include the reviewed listings, build tools and original game inputs.

The v1.0.0 downloads include `Bears-Sense-of-Adventure-1.0.0-original-game-decompiled.tar.gz`, a matching `.sha256` checksum and a per-file manifest. The manifest identifies the source commit added after the original release tag.

## Build from main

**Both `v1.0.3` and the `main` branch include all 15 game files needed to build and play.** For the exact release, use a fresh checkout of `v1.0.3`. The v1.0.0 source tag predates these inputs. The browser build needs no CD, ISO, Git LFS or 7-Zip.

Use Bash, Node.js 24, npm and Python 3.11 or later. Start at the repository root on Linux. The package managers install the build dependencies.

```bash
python3 -m venv work/venv
work/venv/bin/python -m pip install capstone==5.0.7
export PYTHON="$PWD/work/venv/bin/python"
npm ci
npm run build
npm run check
npm start
```

Open the loopback address printed by the server. It provides byte ranges and the isolation headers needed by the game worker. Run `sha256sum -c docs/release.sha256` to check the build against the current checkout. For earlier releases, use the manifest stored with the corresponding tag, for example `git show v1.0.2:docs/release.sha256`.

The build translates `BEAR.EXE` and its own `SMACKW32.DLL` into WebAssembly. A worker runs the original game loop. The host provides graphics, input, sound, printing and file access. The focused gameplay test follows Tutter through the Cheese Maze to the Cheese Chamber, then checks repeated returns to the hall. For all five missions, the picnic, Luna, the song, credits, repeated sign-ins and final exit, run `node tools/parity/progression.mjs`. It replays player input with a virtual clock and writes screenshots and a disposable guest under `work/parity/`.

### Corrections in 1.0.3

The [recompiler corrections](tools/recomp/corrections.py) keep the original files intact. If a guest earned the Sight book and still needs the Mixing Bowl, Tutter returns so the player can pick it up. Extra berry clicks still trigger reminders. Reloading cleans up hidden placeholders in older baskets. Completing the picnic is saved on the next scene change.

Other corrections restore the color lesson, telephone reply, Treelo’s entrance effect, scent clues, last bite sound, full music loops and final movie frames. Luna’s door uses a palette fade in place of a missing dissolve. The game now buffers more of the sign-in and background music during short scheduling delays. The browser now handles delayed launcher artwork, Help during startup, taps near the bottom of an activity, delayed maze taps and holds, unreadable guest files and stale guest copies in other tabs.

After building, run these checks from the project root. They use disposable guests.

```bash
node tools/parity/guest-regress.mjs
node tools/parity/activity-regress.mjs
node tools/parity/movie-regress.mjs
node tools/parity/wav-regress.mjs
node tools/parity/wav-regress.mjs --stalls --startup-stalls
```

See the [functional comparison](docs/releases/1.0.3-parity.md), [browser and desktop checks](AGENTS.md#tests-and-release) and [testing website upgrades](AGENTS.md#checking-website-upgrades) for the corresponding integration tests.

### How the game files are prepared

The first build runs [preparation](tools/prepare-source.py) automatically. It copies 14 files from [original-game/disc](original-game/disc/) and rejoins the 12 parts of `BEAR/cd.sar` in [large-files](large-files/). The parts are at most 48 MiB each and have [SHA-256 checksums](large-files/SHA256SUMS). Preparation verifies the 15 files under `original-game-decompiled/disc/`, creates the installed layout and supplies the compact analysis indexes. The checked-in originals stay unchanged.

### Optional manual preparation

Before the first build, run `python3 tools/prepare-source.py` to prepare the included files yourself. To use your own English 1999 CD, run one of these alternatives in a fresh checkout.

```bash
python3 tools/prepare-source.py "/path/to/disc.iso"
python3 tools/prepare-source.py "/path/to/extracted-cd"
```

Only the ISO option needs 7-Zip. Keep the original filenames and directory structure if using an extracted CD. Continue with `npm run build` after preparation.

## Build downloads

After the browser build, run `python3 tools/package-web.py` to stage the 27 game files. With Go 1.24 or newer installed, run `python3 tools/browser-zip.py` for the offline browser ZIP in `work/release/`.

The desktop build uses Linux x86-64, 7-Zip, ImageMagick 7 and Wine. Run `npm run native:build` for all six desktop packages in `native-builds/1.0.3/`. To build one platform, use `npm run native:build -- --linux`, `--win` or `--mac`. The build verifies the [runtime hashes](tools/native/runtime.sha256), generates the application icons from the disc executable and checks the packaged files. The Mac build fetches a verified copy of rcodesign 0.29.0.

[Development and tests](AGENTS.md) · [Sources and credits](docs/reuse.md)

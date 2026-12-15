# Bear in the Big Blue House – Bear’s Sense of Adventure

[Play online](https://games.nostalgiarealm.com/bearssenseofadventure/) · [GitHub downloads](https://github.com/NostalgiaRealm/Bear-in-the-Big-Blue-House-Bears-Sense-of-Adventure/releases/tag/v1.0.0) · [GitLab downloads](https://gitlab.com/Nostalgia_Realm/Bear-in-the-Big-Blue-House-Bears-Sense-of-Adventure/-/releases/v1.0.0)

Explore the Big Blue House with Bear, Ojo, Tutter, Treelo, Pip and Pop. Follow five adventures about the senses, collect items around the house and help Bear bake a berry pie. This port runs the English 1999 Knowledge Adventure game on desktop and in a browser, including touchscreens.

## Download version 1.0.0

Choose one package from either release page above.

| Platform | Download and start |
| --- | --- |
| Windows 64-bit | Run the `win-x64.exe` installer, or extract the entire `win-x64.zip` and open `bearssenseofadventure.exe`. |
| Linux 64-bit | Make the `linux-x86_64.AppImage` executable and run it. If FUSE is unavailable, extract `linux-x64.tar.gz` and run `./AppRun` in the extracted folder. |
| macOS | Choose `mac-arm64.zip` for Apple silicon or `mac-x64.zip` for Intel. Extract the application and move it to Applications. |
| Offline browser | Extract `Bears-Sense-of-Adventure-1.0.0-browser.zip`. In that folder, run `python3 serve.py` or `py -3 serve.py` on Windows with Python 3.9 or later. Open the address it prints and leave the server running while you play. |

**Windows installer revision 3** fixes the false “already running” warning under Wine for fresh installations, reinstalls and upgrades from the first 1.0.0 installer. Download the EXE again if you have the original. Setup checks the executable in the selected folder and lets you retry after closing a running game. The portable ZIP is unchanged.

Both Windows editions passed sign-in, Tutter’s Cheese Maze and a saved-guest restart under Wine 11.23 Staging. Native Windows gameplay remains unverified.

The Windows downloads are unsigned. The Mac apps carry ad hoc signatures without Apple notarization. Both systems may show a warning.

## How to play

Select **Play**, type a name in the blue box, choose a birthday with the arrows and select the Bear sign. Tap the keyboard button on a touchscreen to enter a name.

- Move to the bottom of a room for the map, basket, books and Luna. On touchscreens, tap the toolbar button or slide to the bottom and lift.
- To find Tutter’s Cheese Maze, enter the kitchen from the hall and select the mouse hole. Tap once to preview an arrow and again to walk. A crossed circle marks a wall.
- Tap during a movie or line of speech, press **E**, or use **Square** on PlayStation or **X** on Xbox to skip. Release before skipping again.

The desktop app and each browser profile keep separate saves. For offline browser play, reuse the same local address and port. Clearing site data removes guests and progress.

## Decompiled game source

Browse the [decompilation guide](original-game-decompiled/README.markdown), [native code](original-game-decompiled/decompiled/) and [authored programs](original-game-decompiled/authored-content/). The listings cover the Stucco engine, Smacker decoder and launch utilities. The scene and archive indexes trace activities including Tutter’s Cheese Maze.

The C listings are reconstructed pseudocode. The port translates the original machine code from CD to WebAssembly. You can read the listings without a CD.

The v1.0.0 downloads include `Bears-Sense-of-Adventure-1.0.0-original-game-decompiled.tar.gz`, a matching `.sha256` checksum and a per-file manifest. The manifest identifies the source commit added after the original release tag.

## Build from your own CD

The source repository contains the browser player, Windows compatibility code, static recompiler, compact build indexes and desktop packaging tools. To build, supply an ISO or extracted directory from the English 1999 CD. Keep the CD’s original filenames and directory structure. For a compressed disc archive, extract the ISO first.

Use Bash, Node.js 24, npm, Python 3.11 or later and 7-Zip for ISO extraction. These commands were tested on Linux with Node.js 24.13.1. Start in the repository root.

```bash
python3 -m venv work/venv
work/venv/bin/python -m pip install capstone==5.0.7
export PYTHON="$PWD/work/venv/bin/python"
npm ci
python3 tools/prepare-source.py "/path/to/disc.iso"
npm run build
npm run check
npm start
```

Open the loopback address printed by the server. It provides byte ranges and the isolation headers needed by the game worker. Run the preparation step just once per checkout. To verify the v1.0.0 build, run `sha256sum -c docs/release.sha256`.

The build translates `BEAR.EXE` and its own `SMACKW32.DLL` into WebAssembly. A worker runs the original game loop. The host provides graphics, input, sound, printing and file access. The focused gameplay test follows Tutter through the Cheese Maze to the Cheese Chamber, then checks repeated returns to the hall. It does not cover every mission from start to finish.

## Build downloads

After the browser build, run `python3 tools/package-web.py` to stage the 27 game files. Run `python3 tools/browser-zip.py` for the offline browser ZIP in `work/release/`.

The desktop build uses Linux x86-64, 7-Zip, ImageMagick 7 and Wine. Run `npm run native:build` for all six desktop packages in `native-builds/1.0.0/`. To build one platform, use `npm run native:build -- --linux`, `--win` or `--mac`. The build verifies the [runtime hashes](tools/native/runtime.sha256), generates the application icons from the disc executable and checks the packaged files. The Mac build fetches a verified copy of rcodesign 0.29.0.

[Development and tests](AGENTS.md) · [Sources and credits](docs/reuse.md)

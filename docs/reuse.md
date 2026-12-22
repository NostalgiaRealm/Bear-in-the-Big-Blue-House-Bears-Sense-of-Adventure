# Sources and credits

The original 1999 English game is from Knowledge Adventure. The original programs, characters, artwork, text, music, speech and other game content remain the property of their respective owners. This is an independent preservation project by NostalgiaRealm.

The [reference digests](reference-provenance.json) record the compiler and browser source files examined during development. Working files in Alex on the Farm included changes to skip input and mobile layout relative to the named revision.

| Earlier port | Reuse in this project |
| --- | --- |
| A2 Racer 4 | Address mapping, compiler design and C runtime helpers. |
| Barbie Paardrijclub | Multi-image compiler, machine, Win32 services and desktop package framework. This game uses its own DLL, address map, decoding and audio path. |
| Maisy’s Playhouse | Indexed screen publication, text, worker, audio and virtual file interfaces. |
| Alex on the Farm | The helper that associates a single press with one skippable line or scene, and test techniques. |
| RedCat Spookkasteel | Tracking the actor that owns a scene and cleaning up its pending events. |

Ghidra 12.1.4 supplied the initial function inventory. StormLib, libsmacker and FFmpeg assisted with analysis and comparisons. Builds use Capstone 5.0.7 for disassembly and esbuild for JavaScript bundling. Playwright drives browser tests. [The lockfile](../package-lock.json) records Node dependency versions.

Desktop packaging uses Electron 45.3.2 and electron-builder 26.18.0. macOS cross-signing uses [rcodesign](https://github.com/indygreg/apple-platform-rs) 0.29.0. The packaging tools check the tool archive and executable digests and retain its COPYING file alongside the cached copy. Game icons are extracted during packaging from the original executable.

## 1.0.4 sources and adaptations

The starting point was Sense of Adventure `9be7d22`, including the existing English compiler derived from A2 Racer 4 `485faa80`, Barbie Paardrijclub `99a40a79` and the browser infrastructure derived from Maisy’s Playhouse `585ce02a`. The newer A2 Racer 4 `ef641ed2` was consulted for coordinated retries and measurement. The [compiler guide](recompiler.md) describes how this game links its own code.

| Reference | What carried over | What needed a different implementation |
| --- | --- | --- |
| Bear’s Imagine That! 1.0.4, `e01cdda2ccb21d8b3786258d81adea7882a97003` | Stable cache keys, full-response handling and preserving validators after file comparison | The old Sense website had eight mounts with release queries. Its open tabs have to keep reading those addresses. |
| Bear’s Imagine That! 1.0.5, `f2d94a31d1fa35e9e0b4a9fa017668bf5819588e` | Shared download waits and retry controls, cache and refusal tests, HTTPS hosting, browser profiles, Android measurements, pausable jobs and release checks | The blocking Stucco drive shares a clock with the page. A late server response can arrive while a movie is playing or a language changes. The test uses an actual Sense guest, blueberries, camera and the transferred ranges Chrome records. |
| Sense of Adventure 1.0.3, `367df1d0779caebb5886f335785b833b14349119` | Engine, original decoder, English media, corrected game logic, established saves, offline packages, installer and Wine startup fixes | French PE and script recovery, address mapping, voice and photo tables, language choice, guest separation, range mapping and two-edition validation are specific to this update. |

The French release is the original *Tibère découvre les 5 sens* Windows edition. Its [catalog comparison](../original-game-decompiled/french/archives/README.md) distinguishes newly recorded dialogue and images from shared resources. Both editions use original game artwork, voices and video. Their respective owners retain all rights. No other game checkout or server is a build or play dependency.

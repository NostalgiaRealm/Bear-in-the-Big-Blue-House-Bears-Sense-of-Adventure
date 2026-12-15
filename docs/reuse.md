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

# French scene maps and event links

[The map reader](maps.py) runs from [the archive recovery command](../archives/README.md#reproduce-the-text-listings-offline). It uses the shared [Stucco parser](../../scripts/scenes/decode.py) on the French blocks. All 78 files have the same SHA-256 and the same parsed class tables, object trees and serialized fields as their English counterparts. The French block numbers and asset links are resolved independently. English native instruction addresses are excluded. Dispatch and native-only logic, including maze generation, need the matching executable analysis.

## Tracing a scene

[Maps](maps.tsv) pairs expanded `info.sar` block numbers with names. The [JSON trees](maps/) use byte offsets into these members. Each object starts at `at` and ends before `end`. The stream contains class and version pairs, object IDs, signed variable-width rectangles and recursive child lists followed by class-specific data. Sprite entries preserve image, sound, rollover image, rollover sound, flags, labels, frame tags and version-specific fields. The [event index](events.tsv) has one line per entry. After the fixed columns, its nonzero targets appear in that same order. Refer to the JSON for named fields, transition destinations and complete geometry.

For example, the [maze](maps/mousemazescreen.map.json) is info block 66. The `Switch1` entry at byte 5599 references 4000467, CD block 639. `TutterTalk` at 2953 has the `Light0` cue 3100522, voice block 449. The `MUSIC` cue at 6214 references 1000147, effects block 48. Resolve any target via [resources.json](../archives/resources.json) and [members.json](../archives/members.json). These are authored bindings. The sequence of calls is a separate runtime question.

## Coverage and missing references

[The totals](summary.json) cover 78 screens, 757 UberSprites, 2,505 entries, 47 transitions and the other serialized object types. Parsing consumed 400,251 of 441,857 bytes. In 37 files, 41,606 bytes in total follow the serialized root. Each nonempty suffix has a digest in its map. Those bytes remain in the original members. No operations were inferred from them.

[Unresolved fields](unresolved.json) records 95 references to 50 distinct IDs, matching the English table. Of the 95 uses, 45 have no declaration and 50 have a declaration with no member. This count includes obsolete content. It does not measure failures in reachable play. The following three original mistakes have specific replacement evidence in [comparison.json](../archives/comparison.json). The unmodified map and resource listings retain the bad references.

| Scene and entry | Original field | French target |
| --- | --- | --- |
| [Entry hall](maps/entryhallscreen.map.json), Treelo `Incomplete` and `JoinMe`, offsets 5938 and 5986 | 1000159 declares `EH\EZFXLC02.wav` in info block 6, byte 9106 | `EH\EZFXCL02.wav`, effects block 115. The English override at block 40 would point to `OP\OEFXLH02.wav` here. |
| [Color mixer](maps/colormixerscreen.map.json), Bear `Orange`, offset 3569 | Undeclared 3100322 | 3100332, voice block 256. The catalog comment names the red-and-yellow mixture. |
| [Sound Monster](maps/soundmonsterscreen.map.json), BearTorso `Speech785`, offset 6389 | Undeclared 8100785 | 3100785, voice block 58. The catalog identifies the telephone question. |

The unused `MixingDish` entry `Disappear` requests undeclared 1000008. The separate `Vanish` cue already uses 1000226, effects block 61. The other missing links remain explicit so that runtime tests can decide which branches actually use them.

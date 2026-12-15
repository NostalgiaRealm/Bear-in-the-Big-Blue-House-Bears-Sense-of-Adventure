"""Check the public text indexes without the CD or the analysis environment."""
from collections import Counter
import csv
import hashlib
import json
from pathlib import Path

root = Path(__file__).resolve().parents[1]


def read(path):
    return json.loads((root / path).read_text(encoding="utf-8"))


def check(ok, item):
    if not ok:
        raise ValueError(f"Recovery mismatch in {item}")


manifest = read("inventory/manifest.json")
coverage = read("decompiled/coverage.json")
check(set(manifest["modules"]) == set(coverage), "module list")
entries = 0
for name, record in manifest["modules"].items():
    table = root / record["index"]
    folder = table.parent
    for key, filename in (("assembly", "assembly.tsv"), ("source", "reconstructed.c")):
        data = (folder / filename).read_bytes().replace(b"\r\n", b"\n")
        check(hashlib.sha256(data).hexdigest() == record[key], folder / filename)
    with table.open(encoding="utf-8") as stream:
        rows = list(csv.DictReader(stream, delimiter="\t"))
    check(Counter(row["status"] for row in rows) == record["counts"], table)
    check(len(rows) == coverage[name]["functions"], table)
    for row in rows:
        path = folder / "functions" / (row["address"] + ".c")
        check(path.is_file(), path)
    entries += len(rows)

archives = root / manifest["members"]
members = read(archives)
hashes = read(archives.with_name("retail-hashes.json"))
counts = manifest["counts"]
check(len(members) == len(hashes) == counts["members"], "archive counts")
for member, tested in zip(members, hashes):
    check(tested["match"] and tested["retailSha256"] == member["sha256"]
          and member["archive"] == tested["archive"] and member["block"] == tested["block"],
          member["path"])
check(len(read(manifest["resources"])) == counts["resources"], "resource count")
sequences = read(archives.with_name("sequences.json"))
for seq in sequences:
    decoded = read(archives.parent / seq["file"])
    check(seq["block"] == decoded["block"] and seq["frameCount"] == len(decoded["frames"]), seq["file"])
scenes = (root / manifest["events"]).parent
maps = (scenes / "maps.tsv").read_text(encoding="utf-8").splitlines()
check(len(maps) == counts["maps"], "map count")
for row in maps:
    block, name = row.split("\t")
    check(read(scenes / "maps" / (name + ".json"))["block"] == int(block), name)
with (root / manifest["events"]).open(encoding="utf-8", newline="") as stream:
    events = sum(1 for _ in csv.reader(stream, delimiter="\t")) - 1
check(events == counts["entries"], "scene event count")
print(f"Verified {len(coverage)} modules, {entries} native entries, {len(members)} member records, "
      f"{len(sequences)} sequences, {len(maps)} maps and {events} scene entries.")

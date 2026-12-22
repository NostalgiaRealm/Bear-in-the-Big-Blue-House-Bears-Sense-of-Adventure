#!/usr/bin/env python3
"""Verify the French text collection. Optionally compare bytes against a supplied PE."""
import argparse
from collections import Counter
import hashlib
import json
from pathlib import Path

tools = Path(__file__).resolve().parent
english = tools.parents[2] / "decompiled"
digest = "7d830a4b1652d5e904cdfc3b423873d7152cb2432878c686d55807717779a0fe"


def check(ok, item):
    if not ok:
        raise ValueError(f"Verification failed for {item}")


def rows(folder, name):
    with (folder / f"{name}.tsv").open(encoding="utf-8") as stream:
        width = len(next(stream).split("\t"))
        for line in stream:
            fields = line.rstrip("\n").split("\t")
            check(len(fields) == width, (name, fields[0]))
            yield fields


def pow_body(folder, start):
    return {int(a, 16) - start: bytes.fromhex(raw)
            for a, raw, owner, text in rows(folder, "assembly")
            if int(owner, 16) == start}


def check_pow(folder):
    # Every instruction in the manual x87 range has an English counterpart.
    # Only 32-bit operands addressing these helpers and constants change.
    helpers = {0x4a6075: 0x4a0455, 0x4a6045: 0x4a0425, 0x4a6030: 0x4a0410,
               0x4a60ce: 0x4a04ae, 0x4a6119: 0x4a04f9, 0x4a5fd0: 0x4a03b0,
               0x4a61c0: 0x4a059c}
    data = {0x4d2f04: 0x4cdf68, 0x4cc918: 0x4c79a8,
            0x4cd0e0: 0x4c8080, 0x4cd150: 0x4c80f0}
    en = pow_body(english / "BEAR.EXE", 0x49f829)
    fr = pow_body(folder, 0x49adf9)
    check(en.keys() == fr.keys() and len(fr) == 127, "x87 instruction offsets")
    changed = 0
    for offset, raw in en.items():
        if raw == fr[offset]:
            continue
        changed += 1
        pos = 2 if raw.startswith(b"\x83\x3d") else len(raw) - 4
        operand = int.from_bytes(raw[pos:pos + 4], "little")
        if raw[:1] in (b"\xe8", b"\xe9") or raw[:2] in (b"\x0f\x84", b"\x0f\x85"):
            target = 0x49f829 + offset + len(raw) + operand
            value = helpers[target] - (0x49adf9 + offset + len(raw))
        else:
            value = data[operand]
        check(raw[:pos] + value.to_bytes(4, "little") + raw[pos + 4:] == fr[offset], hex(0x49adf9 + offset))
    check(changed == 22, "x87 address changes")
    check((tools / "0049adf9.c").read_bytes() == (folder / "functions/0049adf9.c").read_bytes(),
          "x87 source")


def verify(root, image):
    d = root / "Tibere.exe"
    meta = json.loads((root / "coverage.json").read_text())["Tibere.exe"]
    check(meta["sha256"] == digest and not meta["failures"], "input identity and failures")
    check((d / "analysis.txt").read_text().splitlines() ==
          [digest, meta["ghidra"], meta["language"]], "analysis")
    if image is not None:
        check(hashlib.sha256(image).hexdigest() == digest, "PE digest")
        for path, kind, address, offset, size, cp, sha in rows(d, "resources"):
            payload = image[int(offset):int(offset) + int(size)]
            check(hashlib.sha256(payload).hexdigest() == sha, path)

    spans = {}
    kinds = Counter()
    warnings = 0
    combined = (d / "reconstructed.c").read_bytes()
    chunks = [combined.split(b"\n", 1)[0] + b"\n"]
    for a, name, status, size, ranges, signature, note in rows(d, "functions"):
        check(a not in spans, a)
        spans[a] = [tuple(int(x, 16) for x in r.split("-")) for r in ranges.split(",")]
        check(sum(end - start + 1 for start, end in spans[a]) == int(size), a)
        text = (d / f"functions/{a}.c").read_bytes()
        check(text.startswith(f"/* Tibere.exe {a} ".encode()) and b"/* see assembly.tsv */" not in text, a)
        chunks.append(text + b"\n")
        warnings += b"WARNING" in text
        kinds[status] += 1
    check(kinds == {"decompiled": 5242, "manual": 1}, kinds)
    check(len(spans) == meta["functions"] == meta["decompiled"], "function count")
    check(set(spans) == {x.stem for x in (d / "functions").glob("*.c")}, "function files")
    check(b"".join(chunks) == combined, "combined pseudocode")
    check_pow(d)

    section, va, length, offset, *_ = next(rows(d, "sections"))
    va, length, offset = int(va, 16), int(length), int(offset)
    check(section == ".text" and length == meta["executable_bytes"], "section")
    roles = Counter()
    position = va
    marked = bytearray(length)
    for begin, end, filepos, count, role in rows(d, "coverage"):
        check(position == int(begin, 16) and int(filepos) == position - va + offset, begin)
        n = int(count)
        if role == "instructions":
            marked[position - va:position - va + n] = b"\x01" * n
        roles[role] += n
        position += n
        check(position == int(end, 16) + 1, end)
    check(position == va + length and roles == meta["byte_roles"] and not roles["review"], "byte roles")
    sites = set()
    for a, raw, owner, instruction in rows(d, "assembly"):
        addr = int(a, 16)
        data = bytes.fromhex(raw)
        start = addr - va
        end = start + len(data)
        check(any(lo <= addr and addr + len(data) - 1 <= hi for lo, hi in spans[owner]), a)
        check(marked[start:end] == b"\x01" * len(data), a)
        marked[start:end] = bytes(len(data))
        if image is not None:
            check(data == image[offset + start:offset + end], a)
        sites.add(a)
    check(not any(marked) and len(sites) == meta["instructions"], "instructions")
    check(spans.keys() <= sites and meta["entry"] in spans, "entries")
    indirect = set()
    for a, owner, flow, computed, targets, text in rows(d, "control"):
        if computed == "true":
            indirect.add(a)
        else:
            check(targets in sites, a)
    transfers = list(rows(d, "indirect"))
    check(indirect == {r[0] for r in transfers}, "computed transfers")
    check(Counter(r[3] for r in transfers) == meta["classes"], "transfer classes")
    for table, field in [("indirect", "indirect_sites"), ("callbacks", "address_taken_refs"),
                         ("resources", "resource_leaves"), ("type-registry", "registry_entries"),
                         ("imports", "imports"), ("exports", "exports")]:
        check(sum(1 for _ in rows(d, table)) == meta[field], table)
    exports = {(name, entry, ordinal) for entry, name, ordinal, _ in rows(english / "SMACKW32.DLL", "exports")}
    smack = list(rows(d, "smacker"))
    check(all((r[1], r[3], r[4]) in exports for r in smack), "decoder links")
    check(sum(bool(r[6]) for r in smack) == meta["smacker_game_calls"], "decoder calls")
    print(f"Verified {len(spans)} functions, {warnings} with Ghidra warnings, "
          f"{len(sites)} instructions and {len(indirect)} computed transfers.")
    if image is not None:
        print(f"Verified every instruction and {meta['resource_leaves']} resource digests against {digest}.")


if __name__ == "__main__":
    parser = argparse.ArgumentParser(description=__doc__)
    parser.add_argument("--root", type=Path, default=tools.parent, help="directory containing coverage.json")
    parser.add_argument("--exe", type=Path, help="French Tibere.exe, read only")
    args = parser.parse_args()
    verify(args.root, args.exe.read_bytes() if args.exe else None)

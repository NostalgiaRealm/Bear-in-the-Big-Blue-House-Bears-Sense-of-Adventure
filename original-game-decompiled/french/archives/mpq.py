"""Read the five French MPQ v0 archives with the Linux StormLib C API."""
from collections import Counter
import ctypes as C
from hashlib import sha256
import mmap
import os
from pathlib import Path
import struct

# Supplied SAR files. The different spellings of Tibère and Tibere are intentional.
FILES = {
    'Tibère/cd.sar': '63e0e627480861513981a5e188e761570d7a59c765b76effec79eb0e89e66e30',
    'Tibère/vo.sar': 'b513f5b0a66f6973a9a939d41ccca86a0314691e5ef296f25b57ef875d8a800e',
    'SUPPORT/CMN/Tibere/hd.sar': '594bc6817397bc25ec207f4d58bd1520b59a56754df45abc3a17f0cc3ffe9733',
    'SUPPORT/CMN/Tibere/info.sar': '5cbdc5d4891c27422679c63e68450d537367e15a8adbcb85d5cfb558b8dad78d',
    'SUPPORT/CMN/Tibere/sfx.sar': '394bd84c173b60a24e6c133af124523cc0fce2be4b0e3062860c375e37134998',
}

# StormLib.h at d60b7e6d3501474f4d92c7b9c752a37e78385f67.
HANDLE, DWORD = C.c_void_p, C.c_uint32
READ_ONLY = 0x100
HASH_INDEX, HASH1, HASH2 = 43, 44, 45
FILE_INDEX, BYTE_OFFSET, FILE_SIZE, COMP_SIZE, FLAGS = 48, 49, 51, 52, 53


def open_library(path):
    dll = C.CDLL(str(path))
    for name, args in {
        'OpenArchive': [C.c_char_p, DWORD, DWORD, C.POINTER(HANDLE)],
        'OpenFileEx': [HANDLE, C.c_char_p, DWORD, C.POINTER(HANDLE)],
        'ReadFile': [HANDLE, C.c_void_p, DWORD, C.POINTER(DWORD), C.c_void_p],
        'GetFileInfo': [HANDLE, C.c_int, C.c_void_p, DWORD, C.c_void_p],
        'CloseFile': [HANDLE],
        'CloseArchive': [HANDLE],
    }.items():
        fn = getattr(dll, 'SFile' + name)
        fn.restype = C.c_bool
        fn.argtypes = args
    return dll


def read(dll, archive, name):
    member = HANDLE()
    assert dll.SFileOpenFileEx(archive, name.encode('cp1252'), 0, C.byref(member)), name

    def info(key):
        value = C.c_uint64() if key == BYTE_OFFSET else DWORD()
        assert dll.SFileGetFileInfo(member, key, C.byref(value), C.sizeof(value), None), key
        return value.value

    try:
        n = info(FILE_SIZE)
        fields = dict(block=info(FILE_INDEX), offset=info(BYTE_OFFSET), packed=info(COMP_SIZE),
                      size=n, flags=f'{info(FLAGS):08x}', hashSlot=info(HASH_INDEX),
                      nameHashes=[f'{info(i):08x}' for i in (HASH1, HASH2)])
        # A zero-byte member still has a block record. StormLib rejects a zero-byte read.
        buf, actual = C.create_string_buffer(n), DWORD()
        if n:
            assert dll.SFileReadFile(member, buf, n, C.byref(actual), None)
        assert actual.value == n
        return fields, buf.raw
    finally:
        assert dll.SFileCloseFile(member)


def extract(dll, disc, file, probe):
    path = disc / file
    with path.open('rb') as source, mmap.mmap(source.fileno(), 0, access=mmap.ACCESS_READ) as data:
        assert sha256(data).hexdigest() == FILES[file], file
        magic, start, size, version, shift, ht, bt, slots, count = struct.unpack_from('<4sIIHH4I', data)
        assert magic == b'MPQ\x1a' and start == 32 and size == len(data) and version == 0
        assert ht + 16 * slots == bt and bt + 16 * count == size
        out = Path('blocks', path.stem)
        out.mkdir(exist_ok=True, parents=True)
        archive = HANDLE()
        assert dll.SFileOpenArchive(os.fsencode(path), 0, READ_ONLY, C.byref(archive))
        try:
            lf, text = read(dll, archive, '(listfile)')
            names = text.decode('cp1252').splitlines() + ['(listfile)']
            assert len(names) == count == len({name.lower() for name in names})
            rows = []
            for name in names:
                fields, buf = read(dll, archive, name)
                i = fields['block']
                assert 0 <= i < count
                (out / f'{i:04d}.bin').write_bytes(buf)
                row = dict(archive=path.stem, path=name, sha256=sha256(buf).hexdigest(),
                           **fields, **probe(name.lower(), buf))
                rows.append(row)
        finally:
            assert dll.SFileCloseArchive(archive)
        rows.sort(key=lambda r: r['block'])
        assert len({r['hashSlot'] for r in rows}) == count
        p = start
        for i, row in enumerate(rows):
            assert row['block'] == i and row['offset'] == p, row
            p += row['packed']
            if row['flags'] == '80000000':
                stored = data[row['offset']:p]
                if row['size']:
                    assert sha256(stored).hexdigest() == row['sha256']
                else:
                    row['storedPaddingHex'] = stored.hex()
        assert p == ht
        volume = dict(archive=path.stem, file=file, size=size, sha256=FILES[file], sectors=512 << shift,
                      hashTable=dict(offset=ht, slots=slots), blockTable=dict(offset=bt, count=count),
                      listfileBlock=lf['block'], listed=count-1, decodedBytes=sum(r['size'] for r in rows),
                      types=dict(Counter(r['path'].split('.')[-1] for r in rows)))
        return volume, rows

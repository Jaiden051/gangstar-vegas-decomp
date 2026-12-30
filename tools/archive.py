#!/usr/bin/env python3
"""List, view, extract and create Gangstar Vegas archives (APK, OBB, .zip, .pak, .g4).

  python tools/archive.py list    ARCHIVE [PATTERN ...] [-r]
  python tools/archive.py view    ARCHIVE/FILE
  python tools/archive.py extract ARCHIVE OUTDIR [PATTERN ...] [-r]
  python tools/archive.py create  OUT DIR [DIR ...] [--vox]
  python tools/archive.py shaders ARCHIVE OUTDIR
  python tools/archive.py selftest

ARCHIVE may point inside another archive:  main.obb/menu.zip   main.obb/shaders.g4
PATTERN is a wildcard matched against the whole inner path:  "*.bdae"  "menu.zip/*.swf"
-r also opens nested .zip/.pak/.g4/.obb archives; each becomes a folder of the same name.
create packs the files uncompressed. Later DIRs override earlier ones, so a GPU shader pak is
  create shaders_adreno.pak G4_UP8Shop/sources/Shaders/1.8.2f/base G4_UP8Shop/sources/Shaders/1.8.2f/adreno
--vox writes the "Voxarch2" format of 2.8.x (.obb and .g4); the default is zip.
shaders writes base/ (the full set) plus, per GPU or quality variant, only the files that differ.

Voxarch2 (little endian): "Voxarch2", then u32 0, version 2, count, names_len, then the offsets of
entries, entries copy, name index, name index copy, names; two hash seeds; the offsets of the data
hashes and their copy; at 0x40 the hashes of the entry table (twice) and of the hash table (twice).
Entries are sorted by hash: u32 name_hash[2] (lower-case name), flags, stored_size, raw_size, offset.
Hashes are MurmurHash2 with each seed. Flags: 0 stored, 1 one LZ4 block, 0x201 "OLYA" LZ4 blocks,
0x200 empty file.
"""
import argparse
import fnmatch
import gc
import io
import os
import shutil
import struct
import sys
import tempfile
import zipfile

MAGIC = b"Voxarch2"
SEEDS = (444444444, 314159265)
NESTED = (".zip", ".pak", ".g4", ".obb")
MAX_SIZE = 0x7FFFFFFF  # the engine seeks with signed 32-bit offsets


class ArchiveError(Exception):
    pass


class Window(io.RawIOBase):
    """Read-only view of part of another file."""

    def __init__(self, f, start, size):
        self.f, self.start, self.size, self.pos = f, start, size, 0

    def readable(self):
        return True

    def seekable(self):
        return True

    def tell(self):
        return self.pos

    def seek(self, off, whence=0):
        self.pos = (0, self.pos, self.size)[whence] + off
        return self.pos

    def readinto(self, b):
        n = max(0, min(len(b), self.size - self.pos))
        self.f.seek(self.start + self.pos)
        d = self.f.read(n)
        b[:len(d)] = d
        self.pos += len(d)
        return len(d)


def window(f, start, size):
    return io.BufferedReader(Window(f, start, size), 1 << 16)


def lz4_block(s, want):
    out, i, end = bytearray(), 0, len(s)
    while True:
        tok = s[i]
        i += 1
        n = tok >> 4
        if n == 15:
            while True:
                b = s[i]
                i += 1
                n += b
                if b != 255:
                    break
        if i + n > end:
            raise ArchiveError("corrupt LZ4 data")
        out += s[i:i + n]
        i += n
        if i == end:
            break
        dist = s[i] | s[i + 1] << 8
        i += 2
        n = tok & 15
        if n == 15:
            while True:
                b = s[i]
                i += 1
                n += b
                if b != 255:
                    break
        n += 4
        p = len(out) - dist
        if dist == 0 or p < 0:
            raise ArchiveError("corrupt LZ4 data")
        out += out[p:p + n] if dist >= n else (out[p:] * (n // dist + 1))[:n]
    if len(out) != want:
        raise ArchiveError("LZ4 data is %d bytes, expected %d" % (len(out), want))
    return bytes(out)


def vox_decode(d, flags, size):
    if flags == 0x200 and size == 0:
        return b""
    try:
        if flags == 1:
            return lz4_block(d, size)
        magic, blocks, bsize, last = struct.unpack_from("<4s3I", d)
        if flags != 0x201 or magic != b"OLYA" or (blocks - 1) * bsize + last != size:
            raise ArchiveError("unknown compression (flags %#x)" % flags)
        out = []
        for i in range(blocks):
            off, n = struct.unpack_from("<2I", d, 24 + 8 * i)
            want = last if i == blocks - 1 else bsize
            out.append(d[off:off + n] if n == want else lz4_block(d[off:off + n], want))
        return b"".join(out)
    except (IndexError, struct.error):
        raise ArchiveError("corrupt compressed data")


def murmur2(f, size):
    """MurmurHash2 of the next `size` bytes of f, once per seed."""
    # shortcut: pure Python, minutes per GB; move to a native helper if whole 2.8.x OBBs get rebuilt often
    m, k32 = 0x5BD1E995, 0xFFFFFFFF
    a, b = ((s ^ size) & k32 for s in SEEDS)
    left = size
    while left:
        d = f.read(min(left, 1 << 20))
        if not d:
            raise ArchiveError("file is shorter than expected")
        left -= len(d)
        whole = len(d) & ~3
        for (k,) in struct.iter_unpack("<I", d[:whole]):
            k = k * m & k32
            k = (k ^ k >> 24) * m & k32
            a = a * m & k32 ^ k
            b = b * m & k32 ^ k
        if whole != len(d):
            if left:
                raise ArchiveError("short read")
            t = int.from_bytes(d[whole:], "little")
            a, b = (a ^ t) * m & k32, (b ^ t) * m & k32
    a, b = (a ^ a >> 13) * m & k32, (b ^ b >> 13) * m & k32
    return a ^ a >> 15, b ^ b >> 15


def murmur2_bytes(d):
    return struct.pack("<2I", *murmur2(io.BytesIO(d), len(d)))


class Zip:
    def __init__(self, f):
        self.f = f
        self.z = zipfile.ZipFile(f)
        self.items = {i.filename: i for i in self.z.infolist() if not i.is_dir()}
        self.sizes = {n: i.file_size for n, i in self.items.items()}

    def open(self, name):
        i = self.items[name]
        if i.compress_type != zipfile.ZIP_STORED or i.flag_bits & 1:
            return io.BytesIO(self.z.read(i))
        self.f.seek(i.header_offset)
        h = self.f.read(30)
        if h[:4] != b"PK\3\4":
            raise ArchiveError("bad zip entry: " + name)
        return window(self.f, i.header_offset + 30 + sum(struct.unpack_from("<2H", h, 26)), i.file_size)


class Vox:
    def __init__(self, f):
        self.f = f
        f.seek(8)
        _, ver, count, nlen, eoff, _, ioff, _, noff = struct.unpack("<9I", f.read(36))
        f.seek(0)
        h = f.read(noff + nlen)
        if ver != 2 or len(h) != noff + nlen:
            raise ArchiveError("unsupported or truncated Voxarch file")
        self.items = {}
        for i in range(count):
            start, = struct.unpack_from("<I", h, ioff + 4 * i)
            name = h[noff + start:h.index(b"\0", noff + start)].decode("utf-8")
            self.items[name] = struct.unpack_from("<4I", h, eoff + 24 * i + 8)
        self.sizes = {n: (raw if flags else stored) for n, (flags, stored, raw, _) in self.items.items()}

    def open(self, name):
        flags, stored, raw, off = self.items[name]
        if not flags:
            return window(self.f, off, stored)
        self.f.seek(off)
        return io.BytesIO(vox_decode(self.f.read(stored), flags, raw))


def open_archive(f, label):
    f.seek(0)
    if f.read(8) == MAGIC:
        return Vox(f)
    try:
        return Zip(f)
    except zipfile.BadZipFile:
        raise ArchiveError("not a zip or Voxarch2 archive: " + label)


def open_path(path):
    """Open a file on disk, or inside (nested) archives. Returns a seekable binary file."""
    parts = path.replace("\\", "/").split("/")
    for i in range(len(parts), 0, -1):
        disk = "/".join(parts[:i])
        if os.path.isfile(disk):
            break
    else:
        raise ArchiveError("no such file: " + path)
    f, rest = open(disk, "rb"), parts[i:]
    while rest:
        arc = open_archive(f, disk)
        for n in range(len(rest), 0, -1):
            name = "/".join(rest[:n])
            if name in arc.items:
                break
        else:
            raise ArchiveError("%s is not in %s" % ("/".join(rest), disk))
        f, rest, disk = arc.open(name), rest[n:], disk + "/" + name
    return f


def walk(arc, recursive, prefix=""):
    """Yield (path, size, open function) for every file."""
    for name, size in arc.sizes.items():
        if recursive and name.lower().endswith(NESTED):
            f = arc.open(name)
            if f.read(8) == MAGIC or zipfile.is_zipfile(f):
                yield from walk(open_archive(f, prefix + name), True, prefix + name + "/")
                continue
        yield prefix + name, size, (lambda n=name: arc.open(n))


def select(archive, patterns, recursive):
    found = False
    for item in walk(open_archive(open_path(archive), archive), recursive):
        if not patterns or any(fnmatch.fnmatch(item[0].lower(), p.lower()) for p in patterns):
            found = True
            yield item
    if patterns and not found:
        raise ArchiveError("nothing matches " + " ".join(patterns))


def safe_join(out, name):
    parts = name.replace("\\", "/").split("/")
    if any(p in ("", ".", "..") or ":" in p for p in parts):
        raise ArchiveError("unsafe file name in archive: %r" % name)
    return os.path.join(out, *parts)


def write_file(dst, src):
    os.makedirs(os.path.dirname(dst), exist_ok=True)
    try:
        with open(dst, "xb") as o:
            shutil.copyfileobj(src, o, 1 << 20)
    except FileExistsError:
        raise ArchiveError("already exists, not overwriting: " + dst)


def extract(archive, out, patterns, recursive):
    count = 0
    for name, _, opener in select(archive, patterns, recursive):
        write_file(safe_join(out, name), opener())
        count += 1
    print("extracted %d files to %s" % (count, out))
    return count


def view(path):
    f = open_path(path)
    d = f.read(4096)
    if b"\0" not in d:
        sys.stdout.buffer.write(d)
        shutil.copyfileobj(f, sys.stdout.buffer)
        return
    print("binary file, first 256 bytes:")
    for i in range(0, min(len(d), 256), 16):
        row = d[i:i + 16]
        print("%04x  %-47s  %s" % (i, row.hex(" "), "".join(chr(c) if 32 <= c < 127 else "." for c in row)))


def write_zip(f, files):
    with zipfile.ZipFile(f, "w", zipfile.ZIP_STORED, allowZip64=False) as z:
        for name, path in files:
            with open(path, "rb") as src, z.open(zipfile.ZipInfo(name), "w") as dst:
                shutil.copyfileobj(src, dst, 1 << 20)


def write_vox(f, files):
    if any("/" in name for name, _ in files):
        raise ArchiveError("Voxarch2 archives have no folders")
    n = len(files)
    names = b"".join(name.encode("utf-8") + b"\0" for name, _ in files)
    index_off = 0x80 + 24 * n
    hash_off = index_off + 4 * n
    copy = 36 * n  # distance from each table to its copy
    names_off = 0x80 + 2 * copy
    rows, name_pos, off = [], 0, names_off + len(names)
    for name, path in files:
        size = os.path.getsize(path)
        with open(path, "rb") as src:
            data_hash = struct.pack("<2I", *murmur2(src, size))
        rows.append((murmur2(io.BytesIO(name.lower().encode("utf-8")), len(name.lower().encode("utf-8"))),
                     size, off, name_pos, data_hash))
        name_pos += len(name.encode("utf-8")) + 1
        off += size
    if off > MAX_SIZE:
        raise ArchiveError("archive would be over 2 GiB")
    rows.sort()
    table = b"".join(struct.pack("<6I", *h, 0, size, 0, o) for h, size, o, _, _ in rows)
    index = b"".join(struct.pack("<I", p) for _, _, _, p, _ in rows)
    hashes = b"".join(r[4] for r in rows)
    f.write(MAGIC + struct.pack("<14I", 0, 2, n, len(names), 0x80, 0x80 + copy, index_off, index_off + copy,
                                names_off, *SEEDS, hash_off, hash_off + copy, 0))
    f.write(murmur2_bytes(table) * 2 + murmur2_bytes(hashes) * 2 + bytes(32))
    f.write((table + index + hashes) * 2 + names)
    for _, path in files:
        with open(path, "rb") as src:
            shutil.copyfileobj(src, f, 1 << 20)


def create(out, dirs, vox):
    files = {}
    for top in dirs:
        if not os.path.isdir(top):
            raise ArchiveError("not a folder: " + top)
        seen = set()
        for folder, _, names in os.walk(top):
            for n in names:
                path = os.path.join(folder, n)
                name = os.path.relpath(path, top).replace(os.sep, "/")
                if name.lower() in seen:  # the game looks names up without case
                    raise ArchiveError("two files differ only by case: " + path)
                seen.add(name.lower())
                files[name.lower()] = (name, path)
    if not files:
        raise ArchiveError("no files to pack")
    if os.path.exists(out):
        raise ArchiveError("already exists, not overwriting: " + out)
    ordered = [files[k] for k in sorted(files)]
    if sum(os.path.getsize(p) for _, p in ordered) > MAX_SIZE:
        raise ArchiveError("archive would be over 2 GiB")
    tmp = out + ".tmp"
    try:
        with open(tmp, "xb") as f:
            (write_vox if vox else write_zip)(f, ordered)
        if os.path.getsize(tmp) > MAX_SIZE:
            raise ArchiveError("archive would be over 2 GiB")
        os.rename(tmp, out)
    finally:
        if os.path.exists(tmp):
            os.remove(tmp)
    print("created %s with %d files" % (out, len(ordered)))


def shaders(archive, out):
    paks, loose = {}, {}
    for name, _, opener in walk(open_archive(open_path(archive), archive), False):
        base = name.rsplit("/", 1)[-1]
        if base.startswith("shaders") and base.endswith(".pak"):
            variant = base[len("shaders"):-len(".pak")].replace("_android", "").strip("_").lower()
            pak = open_archive(opener(), name)
            paks[variant] = {n: pak.open(n).read() for n in pak.items}
        elif base.endswith(".glsl"):
            loose[base] = opener().read()
    base = "" if "" in paks else "high"
    if base not in paks:
        raise ArchiveError("no shader paks in " + archive)
    full = paks.pop(base)
    sets = {"base": full, "loose": loose}
    for variant, files in paks.items():
        if full.keys() - files.keys():
            raise ArchiveError("variant %s lacks files that are in the base set" % variant)
        sets[variant] = {n: d for n, d in files.items() if full.get(n) != d}
    for folder, files in sets.items():
        for name, data in files.items():
            write_file(safe_join(os.path.join(out, folder), name), io.BytesIO(data))
        if files:
            print("%-12s %d files" % (folder, len(files)))


def selftest():
    assert lz4_block(b"\x60PK\3\4\x14\0\1\0\x10x", 11) == b"PK\3\4\x14\0\0\0\0\0x"
    want = {"A.txt": b"one", "b.bin": bytes(range(256)) * 9, "empty": b""}
    with tempfile.TemporaryDirectory() as t:
        def path(*p):
            return os.path.join(t, *p)
        for n, d in want.items():
            write_file(path("in", n), io.BytesIO(d))
        write_file(path("over", "a.txt"), io.BytesIO(b"two"))
        for vox in (False, True):
            arc = path("t%d.g4" % vox)
            create(arc, [path("in")], vox)
            with open(arc, "rb") as f:
                a = open_archive(f, arc)
                assert isinstance(a, Vox) == vox
                assert {n: a.open(n).read() for n in a.items} == want
            create(path("o%d" % vox), [path("in"), path("over")], vox)
            with open_path(path("o%d" % vox) + "/a.txt") as f:
                assert f.read() == b"two"
            write_file(path("nest%d" % vox, "t.g4"), open(arc, "rb"))
            create(path("n%d" % vox), [path("nest%d" % vox)], vox)
            with open_path(path("n%d" % vox) + "/t.g4/b.bin") as f:
                assert f.read() == want["b.bin"]
            assert [i[0] for i in select(path("n%d" % vox), ["*.TXT"], True)] == ["t.g4/A.txt"]
        for bad in ("../x", "/x", "C:/x", "a\\..\\x"):
            try:
                safe_join(t, bad)
            except ArchiveError:
                continue
            raise AssertionError(bad)
        a = f = None
        gc.collect()  # Windows can't delete files that are still open
    print("selftest ok")


def main():
    ap = argparse.ArgumentParser(description=__doc__, formatter_class=argparse.RawDescriptionHelpFormatter)
    sub = ap.add_subparsers(dest="cmd", required=True)
    for cmd in ("list", "extract"):
        p = sub.add_parser(cmd)
        p.add_argument("archive")
        if cmd == "extract":
            p.add_argument("out")
        p.add_argument("patterns", nargs="*")
        p.add_argument("-r", "--recursive", action="store_true")
    sub.add_parser("view").add_argument("path")
    p = sub.add_parser("create")
    p.add_argument("out")
    p.add_argument("dirs", nargs="+")
    p.add_argument("--vox", action="store_true")
    p = sub.add_parser("shaders")
    p.add_argument("archive")
    p.add_argument("out")
    sub.add_parser("selftest")
    # argparse rejects patterns that follow -r, so move the flag to the end
    a = ap.parse_args(sorted(sys.argv[1:], key=lambda x: x in ("-r", "--recursive")))
    try:
        if a.cmd == "list":
            for name, size, _ in select(a.archive, a.patterns, a.recursive):
                print("%12d  %s" % (size, name))
        elif a.cmd == "extract":
            extract(a.archive, a.out, a.patterns, a.recursive)
        elif a.cmd == "view":
            view(a.path)
        elif a.cmd == "create":
            create(a.out, a.dirs, a.vox)
        elif a.cmd == "shaders":
            shaders(a.archive, a.out)
        else:
            selftest()
    except (ArchiveError, zipfile.BadZipFile) as e:
        sys.exit("error: %s" % e)


if __name__ == "__main__":
    main()

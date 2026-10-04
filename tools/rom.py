#!/usr/bin/env python3
"""Validate the supplied USA ROM, extract raw inputs, or verify a rebuilt ROM."""
import argparse
import hashlib
import os
from pathlib import Path
import tempfile

ROOT = Path(__file__).resolve().parent.parent
ROM_NAME = 'baserom.us.z64'
ROM_SHA256 = 'e80af976102089a2f1ed401b74f8082b591a4b350983c3a5647e21064a764813'
ROM_SHA1 = '14dfd0172567b47c819b3e61d1ce13281e0ffed6'
ROM_SIZE = 12582912
BUILT = 'build/starsoldier.us.z64'
# Raw inputs the build links as binary blobs: IPL3, the RSP microcode text and data the
# libultra objects carry, and the asset region after the code image (ROM 0x88BD0 to the end).
ASSETS = {
    'ipl3.bin': (0x40, 0x1000),
    'rspboot_text.textbin.bin': (0x6C300, 0x6C3D0),
    'aspMain_text.textbin.bin': (0x6C3D0, 0x6D1F0),
    'gspF3DLX_NoN_text.textbin.bin': (0x6D1F0, 0x6E620),
    'gspS2DEX_text.textbin.bin': (0x6E620, 0x6FE10),
    'aspMain_data.rodatabin.bin': (0x87D50, 0x88010),
    'gspF3DLX_NoN_data.rodatabin.bin': (0x88010, 0x88810),
    'gspS2DEX_data.rodatabin.bin': (0x88810, 0x88BD0),
    'assets.bin': (0x88BD0, ROM_SIZE),
}


def reference(root=ROOT):
    path = root / ROM_NAME
    try:
        data = path.read_bytes()
    except FileNotFoundError:
        raise ValueError(f'Place your original USA ROM at {path}. It is not downloaded or included in Git.') from None
    if len(data) != ROM_SIZE or hashlib.sha256(data).hexdigest() != ROM_SHA256:
        raise ValueError('Wrong reference ROM: expected the 12,582,912-byte big-endian (.z64) USA ROM, SHA-256 ' + ROM_SHA256)
    return data


def extract(root=ROOT):
    data = reference(root)
    output = root / 'assets'
    output.mkdir(exist_ok=True)
    for name, (start, end) in ASSETS.items():
        path = output / name
        payload = data[start:end]
        if path.is_file() and path.read_bytes() == payload:
            continue
        with tempfile.NamedTemporaryFile(dir=output, delete=False) as tmp:
            tmp.write(payload)
            temporary = Path(tmp.name)
        try:
            os.replace(temporary, path)
        finally:
            temporary.unlink(missing_ok=True)
        print(f'Extracted assets/{name}: {len(payload):,} bytes')


def verify(root=ROOT):
    data = reference(root)
    built = (root / BUILT).read_bytes()
    if built != data:
        if len(built) != len(data):
            raise ValueError(f'ROM MISMATCH: built {len(built):,} bytes, expected {len(data):,}.')
        first = next(i for i in range(len(data)) if built[i] != data[i])
        count = sum(1 for i in range(0, len(data), 4) if built[i:i + 4] != data[i:i + 4])
        raise ValueError(f'ROM MISMATCH: {count} differing words, first at ROM 0x{first:X}.')
    print(f'FULL ROM MATCH: {ROM_SIZE:,} bytes including header; SHA-1 {hashlib.sha1(built).hexdigest()}')


def main():
    parser = argparse.ArgumentParser(description=__doc__)
    parser.add_argument('action', choices=['check', 'extract', 'verify', 'list'])
    args = parser.parse_args()
    try:
        if args.action == 'list':
            print(' '.join('assets/' + name for name in ASSETS))
        elif args.action == 'check':
            reference()
            print('Reference ROM OK')
        elif args.action == 'extract':
            extract()
        else:
            verify()
    except (ValueError, FileNotFoundError) as error:
        raise SystemExit(str(error))


if __name__ == '__main__':
    main()

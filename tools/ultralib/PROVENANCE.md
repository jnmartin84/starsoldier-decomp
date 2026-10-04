# ultralib headers and sources

`include/` is copied unchanged from https://github.com/decompals/ultralib at commit
e24c836796df4bf520ff8b11a5c9d2cea3a66cbd (2026-04-19).

The libultra C in `src/libultra/` comes from the same commit: tools/ulland.py copied each
source from a checkout in `ref/ultralib` (gitignored, needed only to re-run the library tools
tools/ulfarm.py, tools/ulmatch.py and tools/ulland.py). Some copies differ from that commit to
match this ROM (2.0J objects defining BUILD_VERSION as VERSION_J, and the local differences
listed in docs/setup-and-method.md); the build itself needs no checkout.

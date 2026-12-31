# Shared compression code

[lz4](lz4/) and [zstd](zstd/) hold compression implementations. [decompress_unlz4.c](decompress_unlz4.c) is an example of a decompression entry point. Use [Makefile](Makefile) to map selected symbols to objects.

A filesystem chooses how to use these helpers. For a compressed-file issue, check [F2FS](../fs/f2fs/) and the resolved filesystem options alongside the library.

To compare codecs, keep input bytes, block size and build configuration fixed. Report compressed size and elapsed time separately.

[Kernel overview](../README.md) · [Source guide](../Documentation/README.md)

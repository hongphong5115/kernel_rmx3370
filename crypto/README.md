# Kernel Crypto API

Start with [Kconfig](Kconfig) for selectable providers and [Makefile](Makefile) to see which objects the build includes. [api.c](api.c) and [algapi.c](algapi.c) contain the shared API and registration code.

For the ARM64 build, compare the selected options with the [architecture-specific providers](../arch/arm64/crypto/). [testmgr.c](testmgr.c) is the entry point for the in-kernel test manager.

For a failed self-test, include the reported driver name, build revision and first error. Do not attach private keys or application data.

[Kernel overview](../README.md) · [Source guide](../Documentation/README.md)

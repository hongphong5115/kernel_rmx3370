# Virtualization sources

[Makefile](Makefile) routes the generic virtualization build into [kvm](kvm/) and [lib](lib/). Check architecture-specific support alongside these shared sources.

For this port, compare [ARM64 Kconfig](../arch/arm64/Kconfig), the [device defconfig](../arch/arm64/configs/vendor/kona-perf_defconfig) and the resolved `out/.config`.

Source availability alone says nothing about access to virtualization on a given firmware. Include the exact kernel revision and firmware when discussing compatibility.

[Kernel overview](../README.md) · [Source guide](../Documentation/README.md)

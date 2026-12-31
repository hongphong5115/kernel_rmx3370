# From the device config to Image

The RMX3370 build starts in [arm64](arm64/) with [vendor/kona-perf_defconfig](arm64/configs/vendor/kona-perf_defconfig). Kconfig resolves its dependencies into `out/.config` during the build.

Follow [arm64/Makefile](arm64/Makefile) to the [boot targets](arm64/boot/Makefile). The release job takes `out/arch/arm64/boot/Image` from that output tree.

[Device tree sources](arm64/boot/dts/) describe hardware separately. The packaged kernel payload is Image-only. See the [release build](../.github/workflows/build.yml) for the installer it ships with.

[Kernel overview](../README.md) · [Source guide](../Documentation/README.md)

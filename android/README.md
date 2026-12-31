# Android kernel interfaces

[build.config.gki.aarch64](../build.config.gki.aarch64) names the [ABI description](abi_gki_aarch64.xml), the [base symbol list](abi_gki_aarch64) and two additions for [Cuttlefish](abi_gki_aarch64_cuttlefish) and [Qualcomm](abi_gki_aarch64_qcom).

For a symbol review, compare the base list with the applicable device list, then inspect the matching GKI build profile for enforcement settings.

The RMX3370 release uses the [Kona performance config](../arch/arm64/configs/vendor/kona-perf_defconfig). A symbol in these GKI lists alone does not establish that a module will load on that build.

[Kernel overview](../README.md) · [Source guide](../Documentation/README.md)

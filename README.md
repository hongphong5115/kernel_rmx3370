# RMX3370 Kernel

**English** · [Vietnamese](README.vi.md)

<a href="https://github.com/hongphong5115/kernel_rmx3370/releases/latest"><img src="https://img.shields.io/github/v/release/hongphong5115/kernel_rmx3370?label=release&amp;color=2878b5&amp;style=flat-square&amp;labelColor=242935" alt="Release"></a>
<a href="https://github.com/hongphong5115/kernel_rmx3370/actions/workflows/build.yml"><img src="https://img.shields.io/github/actions/workflow/status/hongphong5115/kernel_rmx3370/build.yml?label=build&amp;style=flat-square&amp;labelColor=242935" alt="Kernel build"></a>
<a href="https://github.com/hongphong5115/kernel_rmx3370/actions/workflows/ci.yml"><img src="https://img.shields.io/github/actions/workflow/status/hongphong5115/kernel_rmx3370/ci.yml?branch=main&amp;label=CI&amp;style=flat-square&amp;labelColor=242935" alt="CI"></a>
<a href="https://github.com/hongphong5115/kernel_rmx3370/actions/workflows/codeql.yml"><img src="https://img.shields.io/github/actions/workflow/status/hongphong5115/kernel_rmx3370/codeql.yml?branch=main&amp;label=CodeQL&amp;style=flat-square&amp;labelColor=242935" alt="CodeQL"></a>
<a href="Makefile"><img src="https://img.shields.io/badge/Linux-4.19.157-4c8b6e?logo=linux&amp;logoColor=white&amp;style=flat-square&amp;labelColor=242935" alt="Linux 4.19.157"></a>
<a href="COPYING"><img src="https://img.shields.io/badge/license-GPL--2.0-677484?label=license&amp;style=flat-square&amp;labelColor=242935" alt="GPL v2 with Linux syscall note"></a>

Linux 4.19.157 for the **realme GT Neo 2** (`RMX3370`, `bitra`) running Android 13 and realme UI 4.0.

**[Latest release](https://github.com/hongphong5115/kernel_rmx3370/releases/latest)** · [Documentation](docs/) · [RMX3370 Toolkit](https://github.com/hongphong5115/rmx3370_misc) · [Report a bug](https://github.com/hongphong5115/kernel_rmx3370/issues/new?template=bug_report.yml) · [Request a feature](https://github.com/hongphong5115/kernel_rmx3370/issues/new?template=feature_request.yml)

## What changes on the GT Neo 2?

The last 10% of the manual brightness slider controls high brightness mode. On a USB-PD charger, the phone can choose between a fixed voltage and a PPS profile. The kernel also uses multigenerational LRU for memory reclaim and pairs TCP BBR with fair queuing.

[Device support](#device-support) · [SukiSU Nova](#sukisu-nova) · [Download](#download) · [Installation](#installation) · [Source guide](#source-guide) · [Contributing](#contributing)

<details>
<summary><strong>Features and source files</strong></summary>

| Subsystem | In v1.0.0 |
| --- | --- |
| [Display](techpack/display/) | Samsung E4 panel, manual HBM up to 4095 and SDE local tone mapping disabled |
| [Charging](drivers/power/oplus/) | USB-PD and PPS selection, MP2650 mode switching and SuperDart support |
| [Memory](mm/) | MGLRU, multi-kswapd changes and DAMON reclaim code |
| [Storage](fs/) | F2FS compression, read/write NTFS3, CIFS, SquashFS, ISO9660 and UDF |
| [Networking](net/) | TCP BBR, `fq` and built-in [WireGuard](drivers/net/wireguard/) |
| [Device configuration](arch/arm64/configs/vendor/kona-perf_defconfig) | SukiSU Nova 3.0.0, SUSFS 2.4.0, NoMount protocol 24 and KPM `0xe00` |

Charging power depends on the adapter, cable, battery and temperature. The profile limits in the [release notes](https://github.com/hongphong5115/kernel_rmx3370/releases/tag/v1.0.0) describe what the driver can request.

</details>

## Device support

| | Reference build |
| --- | --- |
| Phone | realme GT Neo 2 · RMX3370 · `bitra` |
| Platform | Qualcomm SM8250 · ARM64 |
| Software | Android 13 · realme UI 4.0 · `RMX3370_13.1.0.1100` |

> [!WARNING]
> Check the model and firmware yourself. The installer skips the device check. It repacks `boot` and can disable Android Verified Boot on three `vbmeta` partitions. Restoring `boot` alone may leave verification disabled. Back up your data and keep matching stock images and a recovery plan before flashing.

## SukiSU Nova

<a href="https://github.com/SukiSU-Nova/SukiSU-Nova"><img align="right" width="136" alt="SukiSU Nova" src="https://raw.githubusercontent.com/SukiSU-Nova/SukiSU-Nova/4d2be92086794b33afad813e7e032dab99a97623/docs/SukiSU-mini.svg"></a>

[SukiSU Nova](https://github.com/SukiSU-Nova/SukiSU-Nova), formerly SukiSU Ultra, provides root management for this build. The v1.0.0 ZIP includes **SukiSU Nova 3.0.0** and the **KPM `0xe00`** patch. The version on the upstream project page may be newer than the one in this ZIP.

Use **SukiSU Manager** to install the kernel. If you also use [NoMount](https://github.com/maxsteeel/nomount), pair this build with its **2.4.1** userspace module.

<br clear="right">

## Download

**[Download the v1.0.0 ZIP](https://github.com/hongphong5115/kernel_rmx3370/releases/download/v1.0.0/kernel_rmx3370-rui4-4.19.157.zip)** · [SHA256SUMS.txt](https://github.com/hongphong5115/kernel_rmx3370/releases/download/v1.0.0/SHA256SUMS.txt) · [Build log](https://github.com/hongphong5115/kernel_rmx3370/actions/runs/53001670285)

Choose `kernel_rmx3370-rui4-4.19.157.zip` for installation. GitHub’s **Source code** archives contain the source tree. Compare the ZIP with its checksum before flashing.

[Verify the download](docs/VERIFY.md) · [Release notes](https://github.com/hongphong5115/kernel_rmx3370/releases/tag/v1.0.0) · [Source at v1.0.0](https://github.com/hongphong5115/kernel_rmx3370/tree/v1.0.0)

## Installation

The [AnyKernel3 installer](https://github.com/hongphong5115/rmx3370_misc/tree/main/anykernel) replaces the kernel Image and keeps your ROM’s ramdisk, DTB and DTBO. If you use TWRP, read the [F2FS recovery notes](https://github.com/hongphong5115/rmx3370_misc#flashing--recovery-notes) first.

1. From Android, open **SukiSU Manager** and set **KPM** to **Kernel**.
2. Select the verified kernel ZIP. Reboot when installation finishes.
3. After the first boot, check that the phone works as expected before adding any [Toolkit modules](https://github.com/hongphong5115/rmx3370_misc#packages).

## Source guide

```sh
git clone --depth 1 https://github.com/hongphong5115/kernel_rmx3370.git
cd kernel_rmx3370
```

The [ARM64 build guide](Documentation/rmx3370/build.md) takes you from `vendor/kona-perf_defconfig` to `out/arch/arm64/boot/Image` with ZyC Clang 10.0.1. For the release ZIP, follow the [packaging workflow](.github/workflows/build.yml). The older `build.sh` script clears `out/` and bundles separate device trees.

[Find a subsystem](Documentation/README.md) · [Configuration constraints](Documentation/rmx3370/build.md#configuration-constraints) · [Build on Windows with WSL](https://github.com/hongphong5115/rmx3370_misc/tree/main/scripts)

## Contributing

[Ask a question](https://github.com/hongphong5115/kernel_rmx3370/discussions/categories/q-a) · [Report a build failure](https://github.com/hongphong5115/kernel_rmx3370/issues/new?template=build_report.yml) · [Search issues](https://github.com/hongphong5115/kernel_rmx3370/issues)

When reporting a regression, include the full firmware version, the kernel ZIP you installed and the last version that worked. If the issue could expose data or allow unauthorized access, [report it privately](https://github.com/hongphong5115/kernel_rmx3370/security/advisories/new).

[Contribution guide](.github/CONTRIBUTING.md) · [Support](.github/SUPPORT.md) · [Code of conduct](.github/CODE_OF_CONDUCT.md) · [Security policy](.github/SECURITY.md)

## Credits & license

This port builds on [ermyltsor’s SM8250 kernel](https://github.com/ermyltsor/android_kernel_realme_sm8250) and the work of the [Linux contributors](CREDITS).

[SukiSU Nova](https://github.com/SukiSU-Nova/SukiSU-Nova) · [SUSFS](https://gitlab.com/simonpunk/susfs4ksu) · [NoMount](https://github.com/maxsteeel/nomount) · [KernelPatch](https://github.com/bmax121/KernelPatch) · [AnyKernel3](https://github.com/osm0sis/AnyKernel3)

See [COPYING](COPYING) for GPL-2.0 and the Linux syscall exception, and [LICENSES](LICENSES/) for individual file terms.

[Upstream projects and notices](THIRD-PARTY-NOTICES.md)

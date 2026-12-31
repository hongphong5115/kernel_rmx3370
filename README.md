<p align="center">
  <a href="https://hongphong5115.github.io/kernel_rmx3370/"><img src="docs/assets/banner.svg" width="100%" alt="RMX3370 Kernel · realme GT Neo 2 · bitra"></a>
</p>

<p align="center">
  <strong>Linux 4.19.157 for the realme GT Neo 2 running realme UI 4.0.</strong><br>
  <a href="https://hongphong5115.github.io/kernel_rmx3370/"><strong>Explore the documentation →</strong></a> &nbsp;·&nbsp; <a href="https://github.com/hongphong5115/kernel_rmx3370/releases/latest">Latest release</a> &nbsp;·&nbsp; <a href="https://github.com/hongphong5115/rmx3370_misc">RMX3370 Toolkit</a>
</p>

<p align="center">
  <a href="https://github.com/hongphong5115/kernel_rmx3370/releases/latest"><img src="https://img.shields.io/github/v/release/hongphong5115/kernel_rmx3370?label=release&amp;color=ffc447&amp;style=flat-square&amp;labelColor=242935" alt="Release"></a>
  <a href="https://github.com/hongphong5115/kernel_rmx3370/actions/workflows/build.yml"><img src="https://img.shields.io/github/actions/workflow/status/hongphong5115/kernel_rmx3370/build.yml?label=build&amp;style=flat-square&amp;labelColor=242935" alt="Kernel build"></a>
  <a href="Makefile"><img src="https://img.shields.io/badge/Linux-4.19.157-9fcaff?logo=linux&amp;logoColor=white&amp;style=flat-square&amp;labelColor=242935" alt="Linux 4.19.157"></a>
  <a href="COPYING"><img src="https://img.shields.io/badge/license-GPL--2.0-ccd5e1?label=license&amp;style=flat-square&amp;labelColor=242935" alt="GPL v2 with Linux syscall note"></a>
</p>

<p align="center">
  <strong>English</strong> · <a href="README.vi.md">Tiếng Việt</a> &nbsp; / &nbsp; <a href="https://github.com/hongphong5115/kernel_rmx3370/issues/new?template=bug_report.yml">Report a bug</a> · <a href="https://github.com/hongphong5115/kernel_rmx3370/issues/new?template=feature_request.yml">Request a feature</a>
</p>


## What changes on the GT Neo 2?

The last tenth of the brightness slider gives you manual access to high brightness mode. On a USB-PD charger, the phone can choose between a fixed voltage and a PPS profile. Behind the scenes, the kernel uses multigenerational LRU to reclaim memory and pairs TCP BBR with fair queuing.

[Device support](#device-support) · [Download](#download) · [Installation](#installation) · [Source guide](#source-guide) · [Contributing](#contributing)

<details>
<summary><strong>See the full feature list and the code behind it</strong></summary>

| Subsystem | In v1.0.0 |
| --- | --- |
| [Display](techpack/display/) | Samsung E4 panel, manual HBM up to 4095 and SDE local tone mapping disabled |
| [Charging](drivers/power/oplus/) | USB-PD and PPS selection, MP2650 mode switching and SuperDart support |
| [Memory](mm/) | MGLRU, multi-kswapd changes and DAMON reclaim code |
| [Storage](fs/) | F2FS compression, read/write NTFS3, CIFS, SquashFS, ISO9660 and UDF |
| [Networking](net/) | TCP BBR, `fq` and built-in [WireGuard](drivers/net/wireguard/) |
| [Device configuration](arch/arm64/configs/vendor/kona-perf_defconfig) | SukiSU-Nova 3.0.0, SUSFS 2.4.0, NoMount 2.4.1 and KPM `0xe00` |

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

## Download

**[Download the v1.0.0 ZIP](https://github.com/hongphong5115/kernel_rmx3370/releases/download/v1.0.0/kernel_rmx3370-rui4-4.19.157.zip)** · [SHA256SUMS.txt](https://github.com/hongphong5115/kernel_rmx3370/releases/download/v1.0.0/SHA256SUMS.txt) · [Build log](https://github.com/hongphong5115/kernel_rmx3370/actions/runs/53001670285)

[Check the ZIP in your browser](https://hongphong5115.github.io/kernel_rmx3370/#verify). The file stays on your device. If the checksum differs, stop and download the package again.

<details>
<summary>Check SHA-256 from a terminal</summary>

Save the ZIP and `SHA256SUMS.txt` in the same folder. On Linux or WSL, run the following command and look for `OK`.

```sh
sha256sum -c SHA256SUMS.txt
```

In PowerShell, compare all 64 characters with the value beside the filename in `SHA256SUMS.txt`.

```powershell
Get-FileHash .\kernel_rmx3370-rui4-4.19.157.zip -Algorithm SHA256
```

</details>

## Installation

The [AnyKernel3 installer](https://github.com/hongphong5115/rmx3370_misc/tree/main/anykernel) replaces the kernel Image and keeps your ROM’s ramdisk, DTB and DTBO. If you use TWRP, read the [F2FS recovery notes](https://github.com/hongphong5115/rmx3370_misc#flashing--recovery-notes) first.

1. From Android, open **SukiSU Manager** and set **KPM** to **Kernel**.
2. Select the verified kernel ZIP. Reboot when installation finishes.
3. If you use NoMount, pair it with the **2.4.1** userspace component. The [Toolkit modules](https://github.com/hongphong5115/rmx3370_misc#packages) are optional.

## Source guide

```sh
git clone --depth 1 https://github.com/hongphong5115/kernel_rmx3370.git
cd kernel_rmx3370
```

The [ARM64 build guide](Documentation/rmx3370/build.md) takes you from `vendor/kona-perf_defconfig` to `out/arch/arm64/boot/Image` with ZyC Clang 10.0.1. For the release ZIP, follow the [packaging workflow](.github/workflows/build.yml). The older `build.sh` script clears `out/` and bundles separate device trees.

[Find a subsystem](Documentation/README.md) · [Configuration constraints](Documentation/rmx3370/build.md#configuration-constraints) · [Build on Windows with WSL](https://github.com/hongphong5115/rmx3370_misc/tree/main/scripts)

## Contributing

When reporting a regression, include the full firmware version, the kernel ZIP you installed and the last version that worked. If the issue involves private data or a security boundary, [report it privately](https://github.com/hongphong5115/kernel_rmx3370/security/advisories/new).

[Contribution guide](.github/CONTRIBUTING.md) · [Support](.github/SUPPORT.md) · [Code of conduct](.github/CODE_OF_CONDUCT.md) · [Security policy](.github/SECURITY.md)

## Credits & license

This port builds on [ermyltsor’s SM8250 tree](https://github.com/ermyltsor/android_kernel_realme_sm8250) and the work of the [Linux contributors](CREDITS).

[SukiSU-Nova](https://github.com/SukiSU-Nova/SukiSU-Nova) · [SUSFS](https://gitlab.com/simonpunk/susfs4ksu) · [NoMount](https://github.com/maxsteeel/nomount) · [KernelPatch](https://github.com/bmax121/KernelPatch) · [AnyKernel3](https://github.com/osm0sis/AnyKernel3)

See [COPYING](COPYING) for GPL-2.0 and the Linux syscall exception, and [LICENSES](LICENSES/) for individual file terms.

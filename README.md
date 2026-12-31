# kernel_rmx3370

[![Release](https://img.shields.io/github/v/release/hongphong5115/kernel_rmx3370?label=Release&logo=github)](https://github.com/hongphong5115/kernel_rmx3370/releases/latest)
[![Build](https://img.shields.io/github/actions/workflow/status/hongphong5115/kernel_rmx3370/build.yml?label=CI%20Build&logo=githubactions)](https://github.com/hongphong5115/kernel_rmx3370/actions/workflows/build.yml)
[![Kernel](https://img.shields.io/badge/Linux-4.19.157-blue?logo=linux)](#)
[![Device](https://img.shields.io/badge/Device-RMX3370%20%2F%20bitra-brightgreen)](#)
[![License: GPL-2.0](https://img.shields.io/badge/License-GPL--2.0-orange?logo=gnu)](COPYING)

Custom Linux `4.19.157` kernel for **Realme GT Neo 2 (`RMX3370` / `SM8250` / `bitra`)** on **Android 13 / Realme UI 4.0 (`RMX3370_13.1.0.1100`)**.

- **Companion Modules & Recovery Toolkit:** [`hongphong5115/rmx3370_misc`](https://github.com/hongphong5115/rmx3370_misc)

---

## Highlights

| Category | Features |
| :--- | :--- |
| **Root & Stealth** | **SukiSU-Nova** (`v3.0.0`, 6/6 extensions, 8/8 features, embedded `KSU_PREINIT` runner), **SUSFS `v2.4.0`**, **NoMount `v2.4.1`** (protocol `24`, Bloom-skip lookup & `readdir` dedupe), **KPM (`kpimg v0xe00`)**, 1:1 stock `/proc/version` banner & `/proc/config.gz` parity, `0` leaked `/proc/kallsyms`, `SELinux Enforcing` |
| **Charging & Power** | Module-free zero-sysfs **MAX Charging**: USB PC `5V/3A` (`4.535V` AICL), smart **USB-PD / PPS** power selector (`Fixed 9V/3A = 27W` vs `PPS 9.4V/3.6A ≈ 33.8W` with `VBUS <= 9.4V` ceiling & live thermal ladder), **MP2650 buck/boost dead-band guard** (auto `5V/3A` Boost handoff when `VBAT >= 4.25V` or `VBUS - 2×VBAT < 500 mV`, bypassed during `mmi_chg=0` Bypass Charging), and `SuperDart 65W` (`RK826`) |
| **Display** | Hard-disabled Qualcomm **SDE hardware LTM** (`CONFIG_SDE_DISABLE_LTM=y`, `-EOPNOTSUPP`, zero ambient-light gamma washout) and unlocked manual **Global HBM `0..4095`** (`90/10` piecewise curve preserving 1:1 Auto-Brightness on `0–90%` and ramping `90–100%` into `2048..4095` on Samsung E4 `AMS662ZS01`) |
| **Memory & I/O** | **MGLRU** (`0x0003`) with per-thread `reclaim_state` & serialized `kshrink_slabd`/`multi-kswapd` fixes, **DAMON Reclaim**, backported **ZSTD `v1.5.2`** & **LZ4 `1.9.x`**, **Paragon NTFS3** (RW + `-EIO` deadlock fix), **CIFS (SMB3)**, `F2FS` compression, `SquashFS`/`ISO9660`/`UDF`/`CUSE` |
| **Network & Idle** | Default TCP **BBR** + native **`fq`** qdisc (`CAKE`/`FQ_CODEL`/`TBF`), built-in **WireGuard** + ARM64 NEON `ChaCha20`/`Poly1305` & `CRC32` CE, `IP_SET`/`TTL`/`HL`, `qcacld-3.0` idle fix + IRQ-safe **`boeffla_wl_blocker`** (`qcom_rx_wakelock`), `WQ_POWER_EFFICIENT_DEFAULT` |
| **Hardware Parity** | Built-in Wi-Fi/Audio/RMNET (`0` runtime `.ko`), stock `SMEM_SENSOR` (`SOURCE_NUM=3`, all 34 SLPI sensors functional across CN/EU/RU/IN), Image-only AnyKernel3 zip with automatic AVB 2.0 `vbmeta*` disable (`flags |= 0x02`) |

---

## Installation

> [!IMPORTANT]
> Releases are distributed as **Image-only AnyKernel3 zips** to preserve your ROM region's stock `dtb`, `dtbo`, and `ramdisk`.

1. Download `kernel_rmx3370-rui4-4.19.157.zip` from [Releases](https://github.com/hongphong5115/kernel_rmx3370/releases/latest) and verify `SHA256SUMS.txt`.
2. **Recommended (Booted Android OS):** Flash directly in **SukiSU Manager** (set KPM to `Theo Kernel`) and reboot.
3. If you use **NoMount**, install the matching **NoMount `v2.4.1`** userspace module.

*(For TWRP F2FS safety and Qualcomm EDL 9008 rescue instructions, see [`rmx3370_misc`](https://github.com/hongphong5115/rmx3370_misc#flashing--recovery-notes).)*

---

## Building from Source

Requires **Ubuntu 22.04/24.04** and **ZyC Clang `10.0.1` + LLD `10.0.1`** (`aarch64-linux-gnu-` / `arm-linux-gnueabi-`).

```bash
export PATH="$HOME/clang-10/bin:$PATH"

make O=out ARCH=arm64 CC=clang LD=ld.lld \
  AR=llvm-ar NM=llvm-nm OBJCOPY=llvm-objcopy OBJDUMP=llvm-objdump STRIP=llvm-strip \
  CROSS_COMPILE=aarch64-linux-gnu- CROSS_COMPILE_ARM32=arm-linux-gnueabi- \
  vendor/kona-perf_defconfig

make O=out ARCH=arm64 CC=clang LD=ld.lld \
  AR=llvm-ar NM=llvm-nm OBJCOPY=llvm-objcopy OBJDUMP=llvm-objdump STRIP=llvm-strip \
  CROSS_COMPILE=aarch64-linux-gnu- CROSS_COMPILE_ARM32=arm-linux-gnueabi- \
  olddefconfig

# Required for KSU_PREINIT static aarch64 nolibc runner.elf
make O=out ARCH=arm64 CC=clang LD=ld.lld headers_install
test -f out/usr/include/linux/unistd.h

export KBUILD_BUILD_VERSION="1"
export KBUILD_BUILD_TIMESTAMP="Mon Oct 14 18:50:16 CST 2024"
export KBUILD_BUILD_USER="root"
export KBUILD_BUILD_HOST="dg02-pool06-kvm9"
export KBUILD_BUILD_COMPILER="clang version 10.0.7 for Android NDK, GNU ld (binutils-2.27-bd24d23f) 2.27.0.20170315"

make -j"$(nproc)" O=out ARCH=arm64 CC=clang LD=ld.lld \
  AR=llvm-ar NM=llvm-nm OBJCOPY=llvm-objcopy OBJDUMP=llvm-objdump STRIP=llvm-strip \
  Image
```

Patch `out/arch/arm64/boot/Image` with `kptools-linux` + `kpimg` (`v0xe00`) from [`SukiSU-Nova/SukiSU_patch`](https://github.com/SukiSU-Nova/SukiSU_patch):

```bash
./kptools-linux -p -i out/arch/arm64/boot/Image -k kpimg -o oImage
./kptools-linux -l -i oImage  # verify patched=true, version=0xe00
```

GitHub Actions (`.github/workflows/build.yml`) automates the full build, KPM patch, SHA-256 verification, and AnyKernel3 packaging on `workflow_dispatch` or `v*` tag push.

---

## Known Constraints (`4.19.157` + Clang 10 + KPM)

The following options are intentionally disabled for early-boot safety:

| Option | Reason |
| :--- | :--- |
| `CONFIG_LTO_NONE=y` | Clang 10 `LTO` / `ThinLTO` with `kpimg` hangs early boot at splash |
| `CONFIG_JUMP_LABEL=n` | `__jump_table` collides with `kpimg`'s `tcp_init_sock` map anchor under `RELR` |
| `CONFIG_SHADOW_CALL_STACK=n` | Conflicts with `kpimg` ARM64 `x18` ABI |
| `CONFIG_RANDOM_TRUST_BOOTLOADER=n` | Conflicts with Qualcomm `early_random.c` seeding before kthreads exist |

---

## Credits & License

- Base kernel source: [`ermyltsor/android_kernel_realme_sm8250`](https://github.com/ermyltsor/android_kernel_realme_sm8250) (`rui4.0`)
- Root, VFS & KPM stack: [SukiSU-Nova](https://github.com/SukiSU-Nova/SukiSU-Nova), [SUSFS](https://gitlab.com/simonpunk/susfs4ksu), [NoMount](https://github.com/maxsteeel/nomount), [KernelPatch](https://github.com/bmax121/KernelPatch), [AnyKernel3](https://github.com/osm0sis/AnyKernel3)
- Licensed under the [GNU General Public License v2.0](COPYING).

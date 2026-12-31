# Building RMX3370 for realme UI 4.0

[Kernel overview](../../README.md) · [Source guide](../README.md) · [Release workflow](../../.github/workflows/build.yml) · [Companion scripts](https://github.com/hongphong5115/rmx3370_misc/tree/main/scripts)

## Choose a build path

| Goal | Start here |
| --- | --- |
| Inspect the published v1.0.0 package | [Release](https://github.com/hongphong5115/kernel_rmx3370/releases/tag/v1.0.0) and [corresponding run](https://github.com/hongphong5115/kernel_rmx3370/actions/runs/53001670285) |
| Compile an ARM64 Image | Follow the local build below |
| Assemble an Image-only archive on Windows and WSL2 | [Toolkit workflow](https://github.com/hongphong5115/rmx3370_misc/tree/main/scripts) |

The [legacy build.sh](../../build.sh) removes the existing `out/` directory and packages separate `dtb` and `dtbo.img` files. It produces a different bundle from the release job.

## Local build

The release job uses Ubuntu 22.04, [ZyC Clang and LLD 10.0.1](https://github.com/ZyCromerZ/Clang/releases/tag/10.0.1-20220724-release) and ARM64 plus ARM32 cross tools. See the workflow for its complete package list and toolchain location. Begin in a clean checkout under Bash with the toolchain extracted to `$HOME/clang-10`.

```bash
set -e
export PATH="$HOME/clang-10/bin:$PATH"
clang --version
ld.lld --version

opts=(O=out ARCH=arm64 CC=clang LD=ld.lld
      AR=llvm-ar NM=llvm-nm OBJCOPY=llvm-objcopy
      OBJDUMP=llvm-objdump STRIP=llvm-strip
      CROSS_COMPILE=aarch64-linux-gnu-
      CROSS_COMPILE_ARM32=arm-linux-gnueabi-)

make "${opts[@]}" vendor/kona-perf_defconfig
make "${opts[@]}" olddefconfig
make O=out ARCH=arm64 CC=clang LD=ld.lld headers_install
test -f out/usr/include/linux/unistd.h
make -j"$(nproc)" "${opts[@]}" Image
test -s out/arch/arm64/boot/Image
sha256sum out/arch/arm64/boot/Image
```

The header installation step supplies UAPI headers for the static `KSU_PREINIT` runner. If it fails, fix the first header error before continuing. The raw Image at this stage has not gone through release packaging.

## How the release job differs

The [workflow](../../.github/workflows/build.yml) also sets build metadata, handles the optional KPM patch for manual builds, checks the pinned patch inputs and packages AnyKernel3. It produces a ZIP and `SHA256SUMS.txt`. Matching release tags enable the patch and publish the assets. Manual builds upload artifacts. A branch push alone does not run that kernel build.

The [toolkit installer notes](https://github.com/hongphong5115/rmx3370_misc/tree/main/anykernel) explain why the ZIP can change boot verification even though Image is the only kernel payload.

## Configuration constraints

The original port notes associate these choices with Linux 4.19.157, Clang 10 and the KPM build. Treat them as device-specific compatibility notes. Check `out/.config` after changing the toolchain.

| Setting | Reported constraint |
| --- | --- |
| `CONFIG_LTO_NONE=y` | LTO and ThinLTO builds stalled during early boot |
| `CONFIG_JUMP_LABEL=n` | The jump table conflicted with a patch anchor under RELR |
| `CONFIG_SHADOW_CALL_STACK=n` | ARM64 register x18 conflicted with the KPM calling convention |
| `CONFIG_RANDOM_TRUST_BOOTLOADER=n` | The vendor’s early random initialization ran before kernel threads were available |

## What to include in a build report

Record `git rev-parse HEAD`, the compiler and linker versions, the configuration delta and the first failing command. Separate compilation results from boot tests. Do not use a release ZIP checksum to validate a locally built raw Image.

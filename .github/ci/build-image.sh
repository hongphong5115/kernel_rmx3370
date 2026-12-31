#!/usr/bin/env bash
# Compile only. The separate release workflow owns KPM, packaging and publication.
set -euo pipefail

opts=(O=out ARCH=arm64 CC=clang LD=ld.lld
      AR=llvm-ar NM=llvm-nm OBJCOPY=llvm-objcopy OBJDUMP=llvm-objdump STRIP=llvm-strip
      CROSS_COMPILE=aarch64-linux-gnu- CROSS_COMPILE_ARM32=arm-linux-gnueabi-)

make "${opts[@]}" vendor/kona-perf_defconfig < /dev/null
make "${opts[@]}" olddefconfig < /dev/null
# The KSU preinit runner needs the generated userspace headers.
make O=out ARCH=arm64 CC=clang LD=ld.lld headers_install < /dev/null
test -s out/usr/include/linux/unistd.h
# Only the CodeQL job supplies an alternate Clang driver.
if (( $# )); then opts+=("CC=$1"); fi
make -j"$(nproc)" "${opts[@]}" Image

image=out/arch/arm64/boot/Image
test -s "$image"
# The arm64 boot protocol places a four-byte magic number at offset 0x38.
if [[ "$(od -An -tx1 -j56 -N4 "$image" | tr -d '[:space:]')" != 41524d64 ]]; then
  echo "Invalid ARM64 Image header" >&2
  exit 1
fi
ls -lh "$image"
sha256sum "$image"

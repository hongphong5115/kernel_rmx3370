# Upstream projects and notices

For the kernel’s terms and syscall exception, read [COPYING](COPYING). Individual files may carry other terms in their SPDX identifiers and notices.

This guide lists the main components used by RMX3370 Kernel. Keep the original notices with each component.

| Project | Where it is used |
| --- | --- |
| [Linux](https://www.kernel.org/) | [Kernel contributors](CREDITS), [COPYING](COPYING) and [license texts](LICENSES/) |
| [SM8250 kernel from ermyltsor](https://github.com/ermyltsor/android_kernel_realme_sm8250) | [Kona configuration](arch/arm64/configs/vendor/kona-perf_defconfig) and vendor drivers |
| [SukiSU Nova](https://github.com/SukiSU-Nova/SukiSU-Nova) | [Kernel integration](drivers/kernelsu/) and [its license](drivers/kernelsu/LICENSE) |
| [SUSFS](https://gitlab.com/simonpunk/susfs4ksu) | [Filesystem integration](fs/susfs.c) and [version header](include/linux/susfs.h) |
| [NoMount](https://github.com/maxsteeel/nomount) | [Driver](fs/nomount/) and [protocol definition](fs/nomount/nomount.h) |

## Build and packaging

The [v1.0.0 workflow](https://github.com/hongphong5115/kernel_rmx3370/blob/v1.0.0/.github/workflows/build.yml) uses [ZyC Clang 10.0.1](https://github.com/ZyCromerZ/Clang/releases/tag/10.0.1-20220724-release), [SukiSU patch tools](https://github.com/SukiSU-Nova/SukiSU_patch/tree/4ee085a39e3c95e44c9cac7af040e83bf926e6fa/kpm) and [AnyKernel3](https://github.com/osm0sis/AnyKernel3/tree/41f04bdb4ee30a44e429c2c1131d5e8bb32b15f1). See [KernelPatch](https://github.com/bmax121/KernelPatch) for the underlying KPM project.

## Artwork

The [SukiSU Nova logo](https://github.com/SukiSU-Nova/SukiSU-Nova/blob/4d2be92086794b33afad813e7e032dab99a97623/docs/SukiSU-mini.svg) appears beside the description of that integration. The artwork comes directly from the upstream documentation.

[Project overview](README.md) · [Documentation](docs/)

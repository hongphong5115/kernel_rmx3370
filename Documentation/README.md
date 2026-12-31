# RMX3370 source guide

[Device overview](../README.md) · [Build and packaging](rmx3370/build.md) · [Linux documentation](index.rst)

For the realme GT Neo 2, begin with the [Kona configuration](../arch/arm64/configs/vendor/kona-perf_defconfig) and the [release workflow](../.github/workflows/build.yml). The tree also contains other platforms. A file’s presence does not establish that a feature is enabled.

## Where to start

| Question | Source paths |
| --- | --- |
| How does the device reach userspace? | [ARM64](../arch/) → [Initial archive](../usr/) → [Early boot](../init/) |
| Where are charging and screen controls? | [Drivers](../drivers/) · [Qualcomm media](../techpack/) · [Audio](../sound/) |
| What happens under memory or storage pressure? | [Reclaim](../mm/) · [Filesystems](../fs/) · [Block layer](../block/) · [Compression](../lib/) |
| Where are scheduling, IPC and networking implemented? | [Tasks](../kernel/) · [IPC](../ipc/) · [Networking](../net/) |
| Which interfaces cross the kernel boundary? | [Headers](../include/) · [Android ABI](../android/) · [Virtualization](../virt/) |
| How does the system load and trust components? | [Firmware](../firmware/) · [Keyrings](../certs/) · [Security](../security/) · [Crypto API](../crypto/) |
| How can I review a change? | [Scripts](../scripts/) · [Tools and tests](../tools/) · [Examples](../samples/) · [Licenses](../LICENSES/) |

## Linux documentation

- [Administration guide](admin-guide/README.rst) and [kernel parameters](admin-guide/kernel-parameters.txt)
- [Kbuild](kbuild/kbuild.txt), [configuration language](kbuild/kconfig-language.txt) and [exporting UAPI headers](kbuild/headers_install.txt)
- [Coding style](process/coding-style.rst), [submitting patches](process/submitting-patches.rst) and [project contributions](../.github/CONTRIBUTING.md)

For a build failure, [report the first error](https://github.com/hongphong5115/kernel_rmx3370/issues/new?template=build_report.yml). For device issues, see [project support](../.github/SUPPORT.md).

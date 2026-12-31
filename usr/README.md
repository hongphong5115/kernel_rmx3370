# Building the initial archive

[Kconfig](Kconfig) specifies initramfs inputs. [Makefile](Makefile) invokes the archive tools, including [gen_initramfs_list.sh](gen_initramfs_list.sh) and [gen_init_cpio.c](gen_init_cpio.c).

At boot, [initramfs.c](../init/initramfs.c) handles unpacking. The Android boot image also has a ramdisk that the release installer takes from the existing boot image.

For exported headers under `out/usr/include`, use the [headers_install guide](../Documentation/kbuild/headers_install.txt). That output has a separate build path.

[Kernel overview](../README.md) · [Source guide](../Documentation/README.md)

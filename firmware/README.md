# Firmware inputs

[Makefile](Makefile) reads `CONFIG_EXTRA_FIRMWARE` and resolves `CONFIG_EXTRA_FIRMWARE_DIR`. A relative path is interpreted from the kernel source tree.

A missing file during compilation belongs to this build path. A firmware request failure after boot belongs to the [runtime firmware loader](../drivers/base/firmware_loader/) and the requesting driver.

In a report, include the requested filename and the first relevant error. Leave proprietary binaries and device dumps out of the issue.

[Kernel overview](../README.md) · [Source guide](../Documentation/README.md)

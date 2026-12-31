# Which header belongs where?

[linux](linux/) contains internal interfaces. [uapi](uapi/) contains headers exposed to userspace. [dt-bindings](dt-bindings/) carries constants shared with device tree sources.

The RMX3370 job runs `headers_install` before building Image. When a userspace include fails, check `out/usr/include/linux/unistd.h` and the [headers installation guide](../Documentation/kbuild/headers_install.txt).

The Android build also tracks generated lists through [kernel_headers.py](../kernel_headers.py) and [Android.bp](../Android.bp). Review the source header before refreshing those lists.

[Kernel overview](../README.md) · [Source guide](../Documentation/README.md)

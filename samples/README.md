# Kernel examples

[Kconfig](Kconfig) and [Makefile](Makefile) show which examples are selectable. Start with [kfifo](kfifo/) for FIFO buffers, [kobject](kobject/) for kernel objects or [trace_events](trace_events/) for trace examples.

Treat each directory as a small example with its own dependencies. Its presence in the source tree does not establish that it ships in the RMX3370 Image.

For regression tests with explicit pass or fail results, see [kernel selftests](../tools/testing/selftests/).

[Kernel overview](../README.md) · [Source guide](../Documentation/README.md)

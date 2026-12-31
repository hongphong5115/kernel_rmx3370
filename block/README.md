# Tracing storage requests

Start at [bio.c](bio.c) for the I/O description and [blk-core.c](blk-core.c) for submission. [blk-mq.c](blk-mq.c) handles the multi-queue path.

For a scheduling question, use [elevator.c](elevator.c) to identify the I/O scheduler. For write throttling, start with [blk-wbt.c](blk-wbt.c) and `CONFIG_BLK_WBT`.

When reporting a stall, include the filesystem, read or write direction, request size and whether the workload was synchronous. Filesystem-specific entry points are in [fs](../fs/).

[Kernel overview](../README.md) · [Source guide](../Documentation/README.md)

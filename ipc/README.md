# Interprocess communication

System V primitives are split between [message queues](msg.c), [semaphores](sem.c) and [shared memory](shm.c). [namespace.c](namespace.c) handles IPC namespace state.

For POSIX message queues, see [mqueue.c](mqueue.c). For Android framework transactions, start at the [Binder driver](../drivers/android/binder.c).

Identify the API used by the caller before opening a report. The relevant kernel configuration and error messages depend on that choice.

[Kernel overview](../README.md) · [Source guide](../Documentation/README.md)

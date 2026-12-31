# Early boot milestones

[main.c](main.c) contains `start_kernel` and the handoff toward userspace. [version.c](version.c) supplies version information. [Kconfig](Kconfig) defines early kernel options.

[initramfs.c](initramfs.c) expands the initial archive. [do_mounts.c](do_mounts.c) handles root mount setup. See [usr](../usr/) for the build-time archive machinery.

When comparing boot logs, identify the last completed stage and the first error. A splash screen alone does not identify the failing subsystem.

[Kernel overview](../README.md) · [Source guide](../Documentation/README.md)

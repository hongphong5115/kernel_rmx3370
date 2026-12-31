# Kernel security interfaces

[security.c](security.c) dispatches Linux Security Module hooks. [selinux](selinux/) contains the SELinux implementation, [integrity](integrity/) covers integrity checks and [keys](keys/) handles kernel keys.

For a normal permissions regression, include the affected operation, ROM build and a minimal redacted denial. Distinguish a policy decision from a boot verification failure.

If the problem could expose data or cross a privilege boundary, follow the [private reporting policy](../.github/SECURITY.md) before posting details.

[Kernel overview](../README.md) · [Source guide](../Documentation/README.md)

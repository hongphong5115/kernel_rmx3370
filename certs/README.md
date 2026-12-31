# Kernel trust stores

[Kconfig](Kconfig) selects the built-in keyring options. [Makefile](Makefile) and [system_certificates.S](system_certificates.S) describe how certificates enter the build. [system_keyring.c](system_keyring.c) handles the kernel side.

For an Android Verified Boot question, start with the [installer in the release workflow](../.github/workflows/build.yml). The partition metadata it writes is separate from the kernel keyring.

Only share the configuration option and the redacted build error in a report. Keep signing keys, passwords and device-specific credentials private.

[Kernel overview](../README.md) · [Source guide](../Documentation/README.md)

# Reviewing a kernel change

Use [diffconfig](diffconfig) to compare two saved `.config` files after resolving dependencies. [config](config) edits a configuration and [kconfig](kconfig/) contains the configuration front ends.

[checkpatch.pl](checkpatch.pl) checks patch style. [get_maintainer.pl](get_maintainer.pl) maps upstream paths to contacts in [MAINTAINERS](../MAINTAINERS). Device-specific questions belong in this project’s [support channels](../.github/SUPPORT.md).

For a missing exported header, see [headers_install.sh](headers_install.sh) and the [UAPI overview](../include/).

[Kernel overview](../README.md) · [Source guide](../Documentation/README.md)

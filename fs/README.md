# Following a file operation

[namei.c](namei.c) covers pathname lookup. [open.c](open.c) and [read_write.c](read_write.c) provide entry points for open and I/O operations. The mount namespace code lives in [namespace.c](namespace.c).

For local storage, start with [F2FS](f2fs/) or the [NTFS3 driver](ntfs3/README.rst). SMB client code lives in [CIFS](cifs/). Compare the driver with the filesystem observed on the affected mount.

Record the filesystem type, operation and first error code. If Android and recovery disagree about an F2FS volume, avoid further writes while checking compatibility.

[Kernel overview](../README.md) · [Source guide](../Documentation/README.md)

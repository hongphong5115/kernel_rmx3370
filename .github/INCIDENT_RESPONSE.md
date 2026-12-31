# Handling a report about RMX3370 Kernel

For a suspected vulnerability, use [private reporting](https://github.com/hongphong5115/kernel_rmx3370/security/advisories/new). This guide covers a report about a published file or a device risk.

## Establish what changed

1. Record the tag, asset name, download URL, time and reported SHA-256. Keep personal data and unpublished findings private.
2. Compare a fresh copy of the asset with the [checksum manifest](../docs/VERIFY.md), the GitHub asset digest and the release notes. A stale line in the notes and a changed binary require different responses.
3. For the kernel ZIP, record the build run and source revision. Compare the packaged installer with the copy in that revision’s workflow. Record which boot or verification partitions could be affected.

## Protect users

If the package or its origin is uncertain, warn users to pause installation of that version. Avoid asking anyone to reproduce a failure that could damage a device or erase data. Keep sensitive details in the [private report](https://github.com/hongphong5115/kernel_rmx3370/security/advisories/new).

## Publish a correction

If only the notes are wrong, correct them and check every link and digest again. For a changed package, document the affected version and publish a clearly identified replacement with a fresh checksum. Explain what users can verify, which firmware was tested and what remains unknown.

[Security policy](SECURITY.md) · [Release checklist](RELEASING.md)

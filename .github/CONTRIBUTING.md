# Contributing to RMX3370 Kernel

Bug reports, documentation corrections and focused patches are welcome in English or Vietnamese. Please read the [code of conduct](CODE_OF_CONDUCT.md) and use [private reporting](SECURITY.md) for security issues.

## Choose a starting point

- [Source guide](../Documentation/README.md) for subsystem entry points.
- [ARM64 build](../Documentation/rmx3370/build.md) for the release toolchain, configuration and output.
- [Kernel coding style](../Documentation/process/coding-style.rst) and [patch submission guidance](../Documentation/process/submitting-patches.rst) for upstream work.

Search [existing issues](https://github.com/hongphong5115/kernel_rmx3370/issues) first. For a larger change, describe the use case and affected device builds in a [feature request](https://github.com/hongphong5115/kernel_rmx3370/issues/new?template=feature_request.yml) before investing in an implementation.

## Prepare a patch

Fork the project, branch from `main` and keep unrelated changes separate. Preserve upstream attribution and the kernel’s [licensing rules](../Documentation/process/license-rules.rst). Exclude private logs, proprietary blobs, signing keys and build products.

```sh
git diff --check
git diff --cached --check
```

For a kernel change, identify the selected config, compiler and affected subsystem. Record whether Image built and which tests actually ran. The [release workflow](workflows/build.yml) runs manually or for matching tags. Do not push release tags just to test a patch.

## Send the pull request

Explain the behavior before and after, link the issue and list the checks you completed. Label anything untested, including hardware. For README or Pages edits, verify relative links, both languages and narrow screens. Update stale filenames and checksums together when documenting a release.

[Get support](SUPPORT.md) · [Return to the project](../README.md)

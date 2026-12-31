# Releasing RMX3370 Kernel

The release tag identifies the RMX3370 package. The Linux version and the versions of bundled components are separate. See [v1.0.0](https://github.com/hongphong5115/kernel_rmx3370/releases/tag/v1.0.0) for an example.

## Before creating a tag

[CI](https://github.com/hongphong5115/kernel_rmx3370/actions/workflows/ci.yml) runs on pull requests to `main`, pushes to `main` and manual runs. Open the run for the **exact commit** you intend to tag. The [tag rule](https://github.com/hongphong5115/kernel_rmx3370/rules/30991807) requires **Documentation**, **Sphinx compatibility** and **Kernel Image** for `v*` tags except those matching `*-rc*`. On another branch, select **Run workflow** in CI and choose that branch before tagging.

CI compiles the ARM64 Image with `vendor/kona-perf_defconfig` and checks the boot header. KPM and AnyKernel3 packaging stay in the [release workflow](workflows/build.yml).

The [Sphinx compatibility check](ci/check_sphinx.py) reads the [Linux documentation requirements](../Documentation/sphinx/requirements.txt) and parses a small reStructuredText page with the pinned Sphinx and Docutils versions. It skips the full HTML theme and the kernel extensions.

The documentation check validates local links, headings, GitHub configuration and the download names and SHA-256 entries in both languages. Keep the guides pointed at the current public release until the new downloads are available.

[CodeQL](https://github.com/hongphong5115/kernel_rmx3370/actions/workflows/codeql.yml) scans the C and C++ files compiled for this ARM64 configuration, Python and GitHub Actions on the same events and once a week. Review the [security results](https://github.com/hongphong5115/kernel_rmx3370/security/code-scanning) separately. [Dependabot](dependabot.yml) proposes weekly updates for actions and the Markdown parser. Review updates to the release workflow and the Clang archive separately. The legacy Sphinx requirements receive security updates only.

For C/C++ analysis, the [CodeQL driver](ci/codeql-clang.sh) omits the explicit GNU EABI argument so the extractor can locate generated headers. CodeQL parses C11 assertions and verifies that it read both the generated kernel configuration and scheduler headers. The required Image build and the release workflow use the original compiler flags.

## Check the build

1. Confirm the target model, firmware and Linux version. Review the [device configuration](../arch/arm64/configs/vendor/kona-perf_defconfig) and the installer embedded in the [release workflow](workflows/build.yml).
2. Use a manual run to check the build before tagging. Record the commit, toolchain, KPM selection and outcome. A successful build alone does not establish that the phone boots.
3. Inspect the ZIP contents, including `Image` and `anykernel.sh`. Check model validation and every partition the installer may write. Compare the installer with the [local packaging copy](https://github.com/hongphong5115/rmx3370_misc/tree/main/anykernel).
4. A push of a matching `v*` tag runs the release job with KPM enabled. The workflow excludes tags matching `*-rc*`. A manual run uploads build artifacts. Review the release on GitHub once the job finishes.

## Write the notes

Use **RMX3370 Kernel vX.Y.Z** as the title. Write the default notes in English. List the model and firmware, then link the ZIP and build log. Put partition changes and recovery requirements before installation steps.

If there are merged pull requests, GitHub’s **Generate release notes** button uses [release.yml](release.yml) to group them. Put compatibility changes first. Summarize the effect on users, link the relevant pull requests and credit actual contributors. Add a comparison link only if an earlier tag exists.

## Verify the published files

- Download the files and `SHA256SUMS.txt` from the release. [Check each file](../docs/VERIFY.md) against the matching line and the digest shown by GitHub.
- Check the filenames, versions and hashes in the notes, README and verification guide. Check both languages. Use a versioned URL for every link that names a specific package.
- Check the download links while signed out. Verify the source tag and confirm which release GitHub marks as latest.
- If a digest differs, stop recommending the affected download and follow the [incident guide](INCIDENT_RESPONSE.md).

[Contributing](CONTRIBUTING.md) · [Published releases](https://github.com/hongphong5115/kernel_rmx3370/releases)

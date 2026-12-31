# Releasing RMX3370 Kernel

The release tag identifies the RMX3370 package. The Linux version and the versions of bundled components are separate. See [v1.0.0](https://github.com/hongphong5115/kernel_rmx3370/releases/tag/v1.0.0) for an example.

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

# RMX3370 Kernel

This is [hongphong5115/kernel_rmx3370](https://github.com/hongphong5115/kernel_rmx3370). The default branch is `main`. The [Toolkit](https://github.com/hongphong5115/rmx3370_misc) owns the NoMount modules, Vector app and host tools.

## Start in the right checkout

- On Windows, use Linux Git inside WSL and clone under the Linux home directory. The tree contains paths such as `drivers/gpu/drm/nouveau/nvkm/subdev/i2c/aux.c` that conflict with Windows device names. Keep the full source on a Linux filesystem.
- Open this repository root as the workspace. Antigravity can use `/rmx3370-github`. For GitHub work, read the [project skill](.agents/skills/rmx3370-github/SKILL.md) and [contribution guide](.github/CONTRIBUTING.md). The guides work without a personal agent profile.
- Verify the working tree, branch, commit and fetch and push destinations. Respect forks and local changes. An audit is read-only. A build request grants no permission to publish or write to a device.

## Work on the kernel

- Trace behavior through the active configuration, source and logs. Separate stock firmware, a custom build and observations from a running phone. A driver in the tree alone cannot establish how the phone loaded it.
- Follow the [ARM64 build guide](Documentation/rmx3370/build.md). The target uses `vendor/kona-perf_defconfig` with ZyC Clang 10.0.1. The legacy `build.sh` can clear `out/`. Keep the CodeQL compiler wrapper confined to analysis.
- Preserve [the release workflow](.github/workflows/build.yml) unless the task explicitly concerns that workflow. A normal CI build checks the ARM64 Image. Packaging, KPM and publication belong to the release workflow. A build does not establish that a device boots.
- Keep the Linux documentation pins during unrelated work. For a proposed dependency change, test the base and proposal with `python3.10 .github/ci/check_sphinx.py`. The [Docutils update](https://github.com/hongphong5115/kernel_rmx3370/pull/1) needs separate review. The parser test covers a small page.

## Before handing off

Use English for public changes. Keep Vietnamese in `README.vi.md` and `docs/vi/`. Preserve [COPYING](COPYING), [license texts](LICENSES/), certificates and upstream attribution. Check the changed behavior and report any gaps.

For releases, match **Documentation**, **Sphinx compatibility** and **Kernel Image** to the exact candidate SHA. Follow the [release checklist](.github/RELEASING.md). Pushing a matching `v*` tag can publish immediately. A manual packaging test must target a branch. Never use a release tag for a test.

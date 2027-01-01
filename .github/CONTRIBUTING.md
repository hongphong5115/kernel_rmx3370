# Contributing to RMX3370 Kernel

Bug reports, documentation corrections and focused patches are welcome. Please read the [code of conduct](CODE_OF_CONDUCT.md) and use [private reporting](SECURITY.md) for security issues.

## Where to start

- [Source guide](../Documentation/README.md) for subsystem entry points.
- [ARM64 build](../Documentation/rmx3370/build.md) for the release toolchain, configuration and output.
- [Kernel coding style](../Documentation/process/coding-style.rst) and [patch submission guidance](../Documentation/process/submitting-patches.rst) for upstream work.

Search [existing issues](https://github.com/hongphong5115/kernel_rmx3370/issues) first. For a larger change, describe the use case and affected device builds in a [feature request](https://github.com/hongphong5115/kernel_rmx3370/issues/new?template=feature_request.yml) before you start coding.

For compiler or packaging errors, [report a build failure](https://github.com/hongphong5115/kernel_rmx3370/issues/new?template=build_report.yml) with the source revision and the first error. [Discussions](https://github.com/hongphong5115/kernel_rmx3370/discussions/categories/q-a) is the place for setup questions.

## Open a fresh clone in Antigravity

Use a Linux filesystem for the kernel. On Windows, run these commands inside a WSL distribution, starting in your Linux home directory. Some kernel filenames are reserved on Windows.

```sh
cd ~
git clone https://github.com/hongphong5115/kernel_rmx3370.git
```

Open `kernel_rmx3370` itself as the project. Antigravity reads [AGENTS.md](../AGENTS.md) and discovers the [repository skill](../.agents/skills/rmx3370-github/SKILL.md) in the clone. Try the following read-only request in a new conversation.

```text
/rmx3370-github Identify the repository and commit. Check the kernel CI results without changing files, starting workflows or publishing anything.
```

If the command is missing, ask the agent to read the two files linked above. Neither a previous chat nor a global agent profile is required. The optional status script needs Python 3.10+ and an authenticated GitHub CLI. You can also use the Actions links below.

## Prepare a patch

Fork the project, branch from `main` and keep unrelated changes separate. Preserve upstream attribution and the kernel’s [licensing rules](../Documentation/process/license-rules.rst). Keep private logs, proprietary files, signing keys and build outputs out of the patch.

```sh
git diff --check
git diff --cached --check
```

For a kernel change, identify the selected config, compiler and affected subsystem. Say whether the build produced `Image` and list the tests you ran. The [release workflow](workflows/build.yml) runs manually or for matching tags. Do not push release tags just to test a patch.

[CI](https://github.com/hongphong5115/kernel_rmx3370/actions/workflows/ci.yml) checks **Documentation**, **Sphinx compatibility** and **Kernel Image** on pull requests. [CodeQL](https://github.com/hongphong5115/kernel_rmx3370/actions/workflows/codeql.yml) reports security findings separately. To check the project guides locally, use Python 3.10 or later in a virtual environment. Stage any new files first so Git can resolve links to them.

```sh
python -m pip install --only-binary=:all: --require-hashes -r .github/ci/requirements.txt
python .github/ci/check_docs.py
```

For changes to the Linux documentation tools, run `python3.10 .github/ci/check_sphinx.py` as well. It installs the two parsers and their dependencies in a temporary directory. A successful parse covers the parser versions only. Check any theme or extension changes separately.

## Send the pull request

Explain the behavior before and after, link the issue and list the checks you completed. Mention anything you could not test, including device behavior. For documentation changes, check links and keep translations in sync. Update stale filenames and checksums together when documenting a release.

[Release checklist](RELEASING.md) · [Get support](SUPPORT.md) · [Return to the project](../README.md)

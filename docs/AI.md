# Using the project with an AI assistant

**English** · [Vietnamese](vi/AI.md)

[AGENTS.md](../AGENTS.md) is the starting point. It explains the target, how to work on a change and which checks to verify. It is plain Markdown and can be read as text. You do not need an old conversation, account settings or a special command to use it.

## Give the assistant the right context

| What the assistant can access | How to start |
| --- | --- |
| A local or remote workspace | Open the folder containing `AGENTS.md`. Start a new session. If the client does not load project instructions automatically, ask it to open the file. |
| Selected files | Attach `AGENTS.md` and the relevant source files or diff. For release work include [the checklist](../.github/RELEASING.md). |
| A browser or mobile chat | Open [AGENTS.md](../AGENTS.md) on GitHub, choose **Raw** and copy the text. A link alone may be inaccessible. |
| Text input or an API only | Provide the guide as project context, followed by the task and relevant excerpts. Include the revision if known. Keep private data and credentials out of prompts. |
| A client with reusable skills | The optional [GitHub workflow guide](../.agents/skills/rmx3370-github/SKILL.md) covers reviews, builds and releases. The same file works as ordinary text. |

Open each RMX3370 project separately. Use the instructions from the revision you are working on. A client cannot inspect your checkout, run a build or publish anything just because it has read a file.

## Try a read-only request

```text
Read AGENTS.md or the attached instructions. Identify the project, branch
and commit you can verify. Name the three required release checks and
explain which actions need permission. If you cannot see the repository,
say what is missing. Do not edit files, run workflows, publish or use a device.
```

For RMX3370 Kernel the checks are **Documentation**, **Sphinx compatibility** and **Kernel Image**. A matching release tag can publish a package. A read-only review must leave tags alone.

## Choose a workspace

| Environment | Recommended setup |
| --- | --- |
| Linux | Clone on a case-sensitive filesystem. Follow the [ARM64 build guide](../Documentation/rmx3370/build.md). |
| Windows | Run Git inside WSL 2, under the Linux home directory. Use a WSL-aware editor or open the Linux folder through the WSL share. Run build commands inside Linux. |
| macOS | For review, use a case-sensitive APFS volume or a Linux VM. Use Linux or GitHub Actions for the documented build. A case-insensitive host directory mounted inside a container can still collide. |
| Remote IDE, container or CI | Use a Linux volume with case-sensitive filenames. In a disposable environment, keep generated files outside tracked source. |

The kernel contains both `xt_MARK.h` and `xt_mark.h`. Windows also reserves names such as `aux.c`. For a full checkout, start in a suitable directory and run the following command.

```sh
git clone https://github.com/hongphong5115/kernel_rmx3370.git
```

If the filesystem cannot hold the source, read the instructions on GitHub or use a bare clone from PowerShell, Bash or zsh. The commands below print the guide and leave the source unexpanded. A bare clone has no working tree for editing or building.

```sh
git clone --bare --depth 1 --filter=blob:none https://github.com/hongphong5115/kernel_rmx3370.git kernel-guide.git
git -C kernel-guide.git --no-pager show HEAD:AGENTS.md
```

## Verify a change

Check [Contributing](../.github/CONTRIBUTING.md) for local tests. To inspect remote checks, open [Actions](https://github.com/hongphong5115/kernel_rmx3370/actions). If Python 3.10+ and an authenticated GitHub CLI are available, you can also run this optional [read-only script](../.agents/skills/rmx3370-github/scripts/preflight.py) from the repository root.

```sh
python3 .agents/skills/rmx3370-github/scripts/preflight.py --repo kernel
```

On Windows, use `py -3` or `python` if that is your installed launcher. The script checks upstream `main`. Add `--expect` followed by a full commit SHA to reject a different tip. Use `--repo both` without `--expect` to review both projects. For another branch, inspect the run for its exact commit.

A scan can finish with open findings. A successful build alone cannot confirm behavior on a phone. Keep shared instructions in `AGENTS.md`. A clone restores tracked files. It does not restore credentials, local tools, signing keys or chat history.

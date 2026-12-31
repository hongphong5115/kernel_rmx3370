#!/usr/bin/env bash
# Install the release toolchain on an ephemeral GitHub-hosted runner.
set -euo pipefail

sudo apt-get -o Acquire::Retries=3 update
sudo apt-get -o Acquire::Retries=3 install -y \
  bc bison build-essential cpio curl flex git kmod libelf-dev \
  libncurses5-dev libssl-dev libtinfo5 libz3-4 python-is-python3 python3 unzip zip

cd "$RUNNER_TEMP"
curl -fsSL --retry 5 --retry-all-errors -o clang-10.tar.gz \
  https://github.com/ZyCromerZ/Clang/releases/download/10.0.1-20220724-release/Clang-10.0.1-20220724.tar.gz
echo "a619d15ca1a891d6915d9aa49cc7ccbbcd443710b622595f0ffdc84c74849201  clang-10.tar.gz" | sha256sum -c -
mkdir -p clang-10
tar -xzf clang-10.tar.gz -C clang-10
rm clang-10.tar.gz
"$RUNNER_TEMP/clang-10/bin/clang" --version
echo "$RUNNER_TEMP/clang-10/bin" >> "$GITHUB_PATH"

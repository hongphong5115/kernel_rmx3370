# Host tools and kernel tests

[perf](perf/) contains profiling tools, [bpf](bpf/) contains BPF utilities and [testing/selftests](testing/selftests/) contains subsystem tests. Begin with the tool’s own build instructions and dependencies.

Host programs and the ARM64 kernel are built for different execution environments. Check the intended architecture and where the executable will run before interpreting a build failure.

For Windows and WSL packaging scripts, see the [companion toolkit](https://github.com/hongphong5115/rmx3370_misc/tree/main/scripts).

[Kernel overview](../README.md) · [Source guide](../Documentation/README.md)

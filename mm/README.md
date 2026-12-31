# Memory pressure and reclaim

[page_alloc.c](page_alloc.c) handles page allocation. [vmscan.c](vmscan.c) is the starting point for reclaim and multigenerational LRU. The device config requests `CONFIG_LRU_GEN` and `CONFIG_LRU_GEN_ENABLED`.

Compare [multi_kswapd](multi_kswapd/) with the [DAMON core](damon/core.c) and [DAMON reclaim](damon/reclaim.c). Check the resolved configuration before assuming a particular policy is running.

An allocation failure and an out-of-memory kill are different events. For the latter, follow [oom_kill.c](oom_kill.c) and include a redacted memory summary from the same workload.

[Kernel overview](../README.md) · [Source guide](../Documentation/README.md)

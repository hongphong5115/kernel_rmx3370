# Congestion control and queuing

[tcp_bbr.c](ipv4/tcp_bbr.c) implements TCP BBR. [sch_fq.c](sched/sch_fq.c) implements the fair queue discipline. The [device config](../arch/arm64/configs/vendor/kona-perf_defconfig) requests `CONFIG_DEFAULT_BBR` and `CONFIG_DEFAULT_FQ`.

The two settings describe different layers. A socket selects congestion control, while an interface has a queue discipline. Runtime configuration can change either.

For comparisons, use the same interface, endpoint, radio conditions and transfer direction. For tunnel issues, start in the [WireGuard driver](../drivers/net/wireguard/).

[Kernel overview](../README.md) · [Source guide](../Documentation/README.md)

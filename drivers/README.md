# Finding a device driver

For charging behavior, start with [Oplus power management](power/oplus/) and [oplus_charger.c](power/oplus/oplus_charger.c). Chip-specific implementations live under [charger_ic](power/oplus/charger_ic/).

For Android IPC, read [Binder](android/binder.c). For network devices, see [net](net/) and [WireGuard](net/wireguard/). Qualcomm display, camera and audio sources live in [techpack](../techpack/).

Before attributing an issue to a driver, check its Kconfig dependencies and the resolved `out/.config`. For a power report, include the adapter, cable, ROM build and observed state without reproducing unsafe conditions.

[Kernel overview](../README.md) · [Source guide](../Documentation/README.md)

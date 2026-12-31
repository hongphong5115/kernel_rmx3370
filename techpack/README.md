# Qualcomm multimedia components

For brightness or color behavior, follow [display](display/) into the [MSM display stack](display/msm/) and [Oplus extensions](display/oplus/). The device configuration includes `CONFIG_SDE_DISABLE_LTM`.

[camera](camera/), [video](video/) and [audio](audio/) have separate build paths. Check [Kbuild](Kbuild) and [Kconfig](Kconfig) to identify which parts enter the device build.

A useful display report distinguishes automatic from manual brightness, gives the approximate slider position and states whether the issue appears in a screenshot or only on the panel.

[Kernel overview](../README.md) · [Source guide](../Documentation/README.md)

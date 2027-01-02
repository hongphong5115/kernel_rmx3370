/* SPDX-License-Identifier: GPL-2.0-only */
#ifndef _LINUX_OPLUS_CUSTOM_CHARGE_H
#define _LINUX_OPLUS_CUSTOM_CHARGE_H

#include <linux/types.h>

/* Active PD negotiation mode reported by policy_engine.c */
#define OPLUS_PD_MODE_NONE	0
#define OPLUS_PD_MODE_FIXED_5V	1
#define OPLUS_PD_MODE_FIXED_9V	2
#define OPLUS_PD_MODE_PPS	3

/* Safe hardware ceilings for RMX3370 (MP2650 + PM8150B + RK826) */
#define OPLUS_FC_USB_MIN_MA		500
#define OPLUS_FC_USB_MAX_MA		3000
#define OPLUS_FC_USB_DEF_MA		3000

#define OPLUS_FC_PD_MIN_MA		500
#define OPLUS_FC_PD_MAX_MA		3600
#define OPLUS_FC_PD_DEF_MA		3600
#define OPLUS_FC_PD_FIXED_MAX_MA	3000
#define OPLUS_FC_PD_PPS_VBUS_MV		9400
#define OPLUS_FC_PD_MAX_VBUS_MV		9400
#define OPLUS_FC_PD_FCC_MAX_MA		3500
/*
 * MP2650 2S buck/boost dead-band protection:
 * 1) Prefer PPS 9.4V initially when its power matches Fixed 9V or >= 2.5A.
 * 2) When Fixed 9V headroom drops below 300 mV on an adapter that also offers
 *    PPS 9.4V, step up to PPS 9.4V (+400 mV headroom) before falling back.
 * 3) Drop to 5V/3A Boost only when MP2650 actually reports Hi-Z/dropout or
 *    headroom collapses below 160 mV (bypassed when mmi_chg == 0 for 9V Bypass).
 */
#define OPLUS_FC_PD_PPS_MIN_PREFER_MA		2500
#define OPLUS_FC_PD_PPS_STEPUP_HEADROOM_MV	300
#define OPLUS_FC_PD_TO_9V_VBATT_MV		4100
#define OPLUS_FC_PD_TO_5V_VBATT_MV		4380
#define OPLUS_FC_PD_MIN_HEADROOM_MV		160

#define OPLUS_FC_SDART_MIN_MA		1000
#define OPLUS_FC_SDART_MAX_MA		6500
#define OPLUS_FC_SDART_STEP_MA		500

/* policy_engine.c exports */
extern int oplus_pdo_select(int vbus_mv, int ibus_ma);
extern int oplus_pdo_select_pps(int vbus_mv, int ibus_ma);
extern void oplus_pdo_stop_pps_keepalive(void);
extern int oplus_pdo_get_active_mode(int *vbus_mv, int *ibus_ma);
extern bool oplus_pdo_has_pps_cap(int vbus_mv);
extern bool oplus_pdo_prefer_pps(int pps_vbus_mv);

/* oplus_charger.c custom charge control exports */
#ifdef CONFIG_OPLUS_CUSTOM_CHARGE_CTRL
static inline int oplus_fc_get_pd_use_pps(void) { return 1; }
extern int oplus_fc_get_pd_effective_current_ma(void);
extern bool oplus_fc_pd_should_force_5v(void);
extern bool oplus_fc_pd_should_force_pps(void);
extern bool oplus_fc_ic_is_deadband_hiz(void);
#else
static inline int oplus_fc_get_pd_use_pps(void) { return 0; }
static inline int oplus_fc_get_pd_effective_current_ma(void) { return 2000; }
static inline bool oplus_fc_pd_should_force_5v(void) { return false; }
static inline bool oplus_fc_pd_should_force_pps(void) { return false; }
static inline bool oplus_fc_ic_is_deadband_hiz(void) { return false; }
#endif

#endif /* _LINUX_OPLUS_CUSTOM_CHARGE_H */

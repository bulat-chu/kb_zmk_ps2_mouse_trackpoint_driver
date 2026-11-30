/*
 * Copyright (c) 2021 The ZMK Contributors
 *
 * SPDX-License-Identifier: MIT
 */

#pragma once

int zmk_mouse_ps2_settings_log();
int zmk_mouse_ps2_settings_reset();

int zmk_mouse_ps2_tp_sensitivity_change(int amount);
int zmk_mouse_ps2_tp_neg_inertia_change(int amount);
int zmk_mouse_ps2_tp_value6_upper_plateau_speed_change(int amount);
int zmk_mouse_ps2_tp_pts_threshold_change(int amount);

/* Power-On-Reset the TrackPoint and re-enable reporting (removes stick drift) */
int zmk_mouse_ps2_restart(void);

/* Toggle the TrackPoint on/off (off = held in reset) */
int zmk_mouse_ps2_toggle(void);

/* Called when the USB host goes to sleep / wakes up (TrackPoint is held in reset while asleep) */
int zmk_mouse_ps2_set_host_asleep(bool asleep);


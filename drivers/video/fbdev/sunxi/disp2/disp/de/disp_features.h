/*
 * Allwinner SoCs display driver.
 *
 * Copyright (C) 2016 Allwinner.
 *
 * This file is licensed under the terms of the GNU General Public
 * License version 2.  This program is licensed "as is" without any
 * warranty of any kind, whether express or implied.
 */

#ifndef _DISP_FEATURES_H_
#define _DISP_FEATURES_H_

/* #include "include.h" */
#if defined(DE_VERSION_V33X) || defined(CONFIG_ARCH_SUN50IW9)
#include "./lowlevel_v33x/de330/de_feat.h"
#include "./lowlevel_v33x/tcon_feat.h"
#else
#error "undefined platform!!!"
#endif

#define DISP_DEVICE_NUM DEVICE_NUM
#define DISP_SCREEN_NUM DE_NUM
#define DISP_WB_NUM DE_NUM

struct disp_features {
	const int num_screens;
	const int *num_channels;
	const int *num_layers;
	const int *is_support_capture;
	const int *supported_output_types;
};

struct disp_feat_init {
	unsigned int chn_cfg_mode;
};

int bsp_disp_feat_get_num_screens(void);
int bsp_disp_feat_get_num_devices(void);
int bsp_disp_feat_get_num_channels(unsigned int disp);
int bsp_disp_feat_get_num_layers(unsigned int screen_id);
int bsp_disp_feat_get_num_layers_by_chn(unsigned int disp, unsigned int chn);
int bsp_disp_feat_is_supported_output_types(unsigned int screen_id,
					    unsigned int output_type);
int bsp_disp_feat_is_support_capture(unsigned int disp);
int bsp_disp_feat_is_support_smbl(unsigned int disp);
int bsp_disp_feat_is_support_enhance(unsigned int disp);
unsigned int bsp_disp_feat_get_num_vdpo(void);
int disp_init_feat(struct disp_feat_init *feat_init);
int disp_exit_feat(void);
int disp_feat_is_using_rcq(unsigned int disp);
int disp_feat_is_using_wb_rcq(unsigned int wb);

#endif

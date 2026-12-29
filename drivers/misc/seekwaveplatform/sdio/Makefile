# SPDX-License-Identifier: GPL-2.0
#
# SeekWave SDIO HAL.  The parent Makefile links these objects into skw_sdio.o.

ccflags-y += -I$(srctree)/drivers/misc/seekwaveplatform/skwutil

ifeq ($(CONFIG_SKW_BT),m)
	ccflags-y += -DCONFIG_BT_SEEKWAVE
endif

ifneq ($(skw_extra_flags),)
	ccflags-y += $(skw_extra_flags)
endif

obj-$(CONFIG_SKW_SDIOHAL) += skw_sdio.o
skw_sdio-y := skw_sdio_main.o
skw_sdio-y += skw_sdio_rx.o
skw_sdio-y += skw_sdio_debugfs.o
skw_sdio-y += skw_sdio_log.o

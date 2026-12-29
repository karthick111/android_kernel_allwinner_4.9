# SPDX-License-Identifier: GPL-2.0
#
# SeekWave platform helper objects are linked into skw_sdio/skw_usb by the
# parent Makefile.  Keep this file for the standalone helper object target.

ccflags-y += -I$(srctree)/drivers/misc/seekwaveplatform/skwutil

ifneq ($(skw_extra_flags),)
	ccflags-y += $(skw_extra_flags)
endif

obj-$(CONFIG_SKW_BSP_UCOM) += skw_bootcoms.o
skw_bootcoms-objs += \
	skw_boot.o \
	skw_user_com.o \
	skw_log_to_file.o

# SPDX-License-Identifier: GPL-2.0
#
# SeekWave USB HAL.  The parent Makefile links these objects into skw_usb.o.

ccflags-y += -I$(srctree)/drivers/misc/seekwaveplatform/skwutil

ifeq ($(CONFIG_SKW_BT),m)
	ccflags-y += -DCONFIG_BT_SEEKWAVE
endif

ifneq ($(skw_extra_flags),)
	ccflags-y += $(skw_extra_flags)
endif

obj-$(CONFIG_SKW_USB) += skw_usb.o
skw_usb-y += skw_usb_io.o
skw_usb-y += skw_usb_debugfs.o
skw_usb-y += skw_usb_log.o

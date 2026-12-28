# SPDX-License-Identifier: GPL-2.0
#
# SeekWave platform drivers
#

ccflags-y += -I$(src)/skwutil
ccflags-y += -I$(src)/usb
ccflags-y += -I$(src)/sdio

ccflags-y += -DCONFIG_SV6160_LITE_FPGA
ccflags-$(CONFIG_SEEKWAVE_PLD_RELEASE) += -DCONFIG_SEEKWAVE_PLD_RELEASE

obj-$(CONFIG_SKW_SDIOHAL) += skw_sdio.o
skw_sdio-y := sdio/skw_sdio_main.o
skw_sdio-y += sdio/skw_sdio_rx.o
skw_sdio-y += sdio/skw_sdio_debugfs.o
skw_sdio-y += sdio/skw_sdio_log.o
skw_sdio-y += skwutil/skw_user_com.o
skw_sdio-y += skwutil/skw_log_to_file.o
skw_sdio-y += skwutil/skw_boot.o

obj-$(CONFIG_SKW_USB) += skw_usb.o
skw_usb-y := usb/skw_usb_io.o
skw_usb-y += usb/skw_usb_debugfs.o
skw_usb-y += usb/skw_usb_log.o
skw_usb-y += skwutil/skw_user_com.o
skw_usb-y += skwutil/skw_log_to_file.o
skw_usb-y += skwutil/skw_boot.o

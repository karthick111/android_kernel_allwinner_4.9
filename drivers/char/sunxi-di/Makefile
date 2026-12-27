obj-$(CONFIG_SUNXI_DI) += deinterlace.o

ifeq ($(CONFIG_ARCH_SUN50IW9P1),y)
sub_dir = drv_div3x
endif

ifneq ($(sub_dir),)
-include $(obj)/$(sub_dir)/Makefile
deinterlace-y += $(sunxi_di)
endif

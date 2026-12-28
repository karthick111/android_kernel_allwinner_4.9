dtb-$(CONFIG_ARCH_SUN50IW9P1) += $(if $(wildcard $(srctree)/$(src)/board.dts),board.dtb,sun50iw9p1-soc.dtb)
dtb-$(CONFIG_ARCH_SUN50IW9P1) += sun50iw9p1-x9.dtb
$(obj)/sun50iw9p1-x9.dtb: DTC_FLAGS += -@

always		:= $(dtb-y)
subdir-y	:= $(dts-dirs)
clean-files	:= *.dtb

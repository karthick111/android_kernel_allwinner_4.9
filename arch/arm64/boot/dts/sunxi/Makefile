dtb-$(CONFIG_ARCH_SUN50IW9P1) += $(if $(wildcard $(srctree)/$(src)/board.dts),board.dtb,sun50iw9p1-soc.dtb)

always		:= $(dtb-y)
subdir-y	:= $(dts-dirs)
clean-files	:= *.dtb

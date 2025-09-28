# Main code build rules

src-y += sched.c command.c basecmd.c debugcmds.c fan_check.c
src-$(CONFIG_HAVE_GPIO) += initial_pins.c gpiocmds.c stepper.c endstop.c \
    trsync.c z_align_compile.c z_upsafe_compile.c remap_io_compile.c
src-$(CONFIG_HAVE_PRTOUCH) += prtouch_v3_compile.c
src-$(CONFIG_HAVE_GPIO_ADC) += adccmds.c
src-$(CONFIG_HAVE_GPIO_SPI) += spicmds.c thermocouple.c
src-$(CONFIG_HAVE_GPIO_I2C) += i2ccmds.c 
src-$(CONFIG_HAVE_GPIO_HARD_PWM) += pwmcmds.c
bb-src-$(CONFIG_HAVE_GPIO_SPI) := spi_software.c  sensor_bulk.c sensor_lis2dw.c #sensor_qma6100p.csensor_adxl345.c 
#	sensor_angle.c
bb-src-$(CONFIG_HAVE_GPIO_I2C) += sensor_mpu9250.c i2_software.c
src-$(CONFIG_HAVE_GPIO_BITBANGING) += $(bb-src-y) tmcuart.c neopixel.c pulse_counter.c buttons.c
#	lcd_st7920.c lcd_hd44780.c 

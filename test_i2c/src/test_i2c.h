#ifndef TEST_I2C_H
#define TEST_I2C_H

#define true 1
#define false 0

/*
 * dev_i2c.c
 */
struct cat_i2c_init_setting
{
	void *i2c;
	int pin_scl;
	int pin_sda;
};

int cat_i2c_init(struct cat_i2c_init_setting *setting);

/*
 * task_i2c.c
 */
void i2c_task(void *para);

#include "dev_i2c_disp_ssd1306.h"

#endif

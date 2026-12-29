/*
 * SSD1306 128x64 display
 */
#include <FreeRTOS.h>
#include <task.h>
#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include "pico/stdlib.h"
#include "test_i2c.h"

#include "ssd1306.h"
#include "hardware/i2c.h"

static uint8_t i2c_addr = 0x3C;
static void *i2c_dev;
ssd1306_t disp;

int DEV_DISP_SSD1306_Init(struct cat_i2c_init_setting *setting)
{
	i2c_dev = setting->i2c;

    disp.external_vcc=false;
    ssd1306_init(&disp, 128, 64, i2c_addr, i2c_dev);
    ssd1306_clear(&disp);

    printf("display init\n");
	return 0;
}

int DEV_DISP_SSD1306_DrawString(uint32_t x, uint32_t y, uint32_t scale, const char *s)
{
	ssd1306_draw_string(&disp, x, y, scale, s);
	return 0;
}

int DEV_DISP_SSD1306_Show(void)
{
	ssd1306_show(&disp);
	return 0;
}

int DEV_DISP_SSD1306_Clear(void)
{
	ssd1306_clear(&disp);
	return 0;
}

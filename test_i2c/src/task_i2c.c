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

void i2c_task(void *para)
{
	char buf[20];
	int cnt = 0;

	struct cat_i2c_init_setting *i2c_setting = (struct cat_i2c_init_setting *)para;

	DEV_DISP_SSD1306_Init(i2c_setting);

    while (1) {
		sprintf(buf, "Hello %d", cnt++);
		if (cnt == 20)
			cnt = 0;

		DEV_DISP_SSD1306_DrawString(8, 24, 2, buf);
		DEV_DISP_SSD1306_Show();
		sleep_ms(1000);
		DEV_DISP_SSD1306_Clear();
    }
}

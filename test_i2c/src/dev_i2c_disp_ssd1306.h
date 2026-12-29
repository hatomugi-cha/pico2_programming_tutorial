#ifndef DEV_I2C_DISP_SSD1306_H
#define DEV_I2C_DISP_SSD1306_H

// SSD1306 128x64 display
#define DISP_W 128
#define DISP_H 64

int DEV_DISP_SSD1306_Init(struct cat_i2c_init_setting *setting);
int DEV_DISP_SSD1306_DrawString(uint32_t x, uint32_t y, uint32_t scale, const char *s);
int DEV_DISP_SSD1306_Show(void);
int DEV_DISP_SSD1306_Clear(void);

#endif

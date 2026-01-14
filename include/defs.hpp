#pragma once
#define SER Serial2

// i2c Board-related
#define BATT_CTRL_ADDR 0x36
#define OLED_DISP_ADDR 0x7a
#define SEG7_DISP_ADDR 0x70
#define ENCO_ROW1_ADDR 0x49
#define ENCO_ROW2_ADDR 0x4A

// Display-related
#define OLED_DATA_LEN 6*128
#define SEG7_DATA_LEN 128
#define OFFX 0
#define OFFY 16

// Other

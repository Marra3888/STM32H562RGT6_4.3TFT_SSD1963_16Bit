/*
 * ssd1963_text.h
 *
 *  Created on: Feb 18, 2026
 *      Author: Zver
 */

#pragma once
#ifdef __cplusplus
extern "C" {
#endif

#include "main.h"
#include <stdint.h>

//#define COLOR_BLACK    0x0000
//#define COLOR_BLUE     0x001F
//#define COLOR_RED      0xF800
//#define COLOR_GREEN    0x07E0
//#define COLOR_CYAN     0x07FF
//#define COLOR_MAGENTA  0xF81F
//#define COLOR_YELLOW   0xFFE0
//#define COLOR_WHITE    0xFFFF

// --- Цвета (RGB565) ---
#define COLOR_BLACK   0x0000
#define COLOR_BLUE    0x001F
#define COLOR_RED     0xF800
#define COLOR_GREEN   0x07E0
#define COLOR_CYAN    0x07FF
#define COLOR_MAGENTA 0xF81F
#define COLOR_YELLOW  0xFFE0
#define COLOR_WHITE   0xFFFF
#define COLOR_SILVER	0xC618
#define COLOR_GRAY		0x8410
#define COLOR_MAROON	0x8000
#define COLOR_OLIVE	0x8400
#define COLOR_LIME		0x07E0
#define COLOR_AQUA		0x07FF
#define COLOR_TEAL		0x0410
#define COLOR_NAVY		0x0010
#define COLOR_FUCHSIA	0xF81F
#define COLOR_PURPLE	0x8010
#define COLOR_WHITE_NEUTRAL  0xCFFF  // RGB565(230,255,255)

// Если на максимальной скорости "сыпется" — поставьте 1..5
#ifndef SSD1963_WR_PULSE_NOPS
#define SSD1963_WR_PULSE_NOPS  0
#endif

typedef enum {
  SSD1963_PANEL_480x272 = 0,
} ssd1963_panel_t;

void     SSD1963_InitPanel(ssd1963_panel_t panel);

uint16_t SSD1963_Width(void);
uint16_t SSD1963_Height(void);

void     SSD1963_SetBacklight(uint8_t duty);

// окно и поток пикселей
void     SSD1963_SetAddrWindow(uint16_t x1,uint16_t y1,uint16_t x2,uint16_t y2);
void     SSD1963_BeginPixels(void);
void     SSD1963_EndPixels(void);
void     SSD1963_WritePixel565_Stream(uint16_t color565);
void     SSD1963_WritePixels565(const uint16_t *data, uint32_t count); // максимально быстро (разные пиксели)

// высокоуровневое
void     SSD1963_FillScreen(uint16_t color565);
void     SSD1963_DrawBitmap565(uint16_t x, uint16_t y, uint16_t w, uint16_t h, const uint16_t *data);

// текст 5x7
void     SSD1963_DrawChar5x7(uint16_t x, uint16_t y, char c, uint16_t fg, uint16_t bg);
void     SSD1963_DrawString5x7(uint16_t x, uint16_t y, const char *s, uint16_t fg, uint16_t bg);

// ===== UTFT-like positioning =====
#ifndef LEFT
  #define LEFT   0
#endif
#ifndef RIGHT
  #define RIGHT  9999
#endif
#ifndef CENTER
  #define CENTER 9998
#endif

// ===== UTFT fonts (должны быть определены где-то в проекте) =====
// Вариант 1 (рекомендую): сделать SmallFont.c / BigFont.c с const uint8_t массивами.
// Вариант 2: вставить массивы прямо в конец ssd1963.c (см. ниже).
extern const uint8_t SmallFont[];
extern const uint8_t BigFont[];

// ===== High-level API (без myGLCD) =====
void LCD_InitLCD(void);

void LCD_setFont(const uint8_t *font);

void LCD_setColor(uint8_t r, uint8_t g, uint8_t b);
void LCD_setBackColor(uint8_t r, uint8_t g, uint8_t b);

void LCD_clrScr(void);
void LCD_fillScr(uint8_t r, uint8_t g, uint8_t b);

void LCD_drawPixel(int x, int y);
void LCD_drawLine(int x1, int y1, int x2, int y2);

void LCD_drawRect(int x1, int y1, int x2, int y2);
void LCD_fillRect(int x1, int y1, int x2, int y2);

void LCD_drawRoundRect(int x1, int y1, int x2, int y2);
void LCD_fillRoundRect(int x1, int y1, int x2, int y2);

void LCD_drawCircle(int x, int y, int r);
void LCD_fillCircle(int x, int y, int r);

void LCD_print(const char *s, int x, int y);
void LCD_printNumI(int32_t v, int x, int y);

int random(int max);

#ifdef __cplusplus
}
#endif

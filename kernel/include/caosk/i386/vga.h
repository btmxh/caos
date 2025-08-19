#pragma once

#include <types.h>

#define CAOSK_VGA_WIDTH 80
#define CAOSK_VGA_HEIGHT 25
#define CAOSK_VGA_MEMORY 0xB8000

typedef enum {
  CAOSK_VGA_COLOR_BLACK = 0,
  CAOSK_VGA_COLOR_BLUE = 1,
  CAOSK_VGA_COLOR_GREEN = 2,
  CAOSK_VGA_COLOR_CYAN = 3,
  CAOSK_VGA_COLOR_RED = 4,
  CAOSK_VGA_COLOR_MAGENTA = 5,
  CAOSK_VGA_COLOR_BROWN = 6,
  CAOSK_VGA_COLOR_LIGHT_GREY = 7,
  CAOSK_VGA_COLOR_DARK_GREY = 8,
  CAOSK_VGA_COLOR_LIGHT_BLUE = 9,
  CAOSK_VGA_COLOR_LIGHT_GREEN = 10,
  CAOSK_VGA_COLOR_LIGHT_CYAN = 11,
  CAOSK_VGA_COLOR_LIGHT_RED = 12,
  CAOSK_VGA_COLOR_LIGHT_MAGENTA = 13,
  CAOSK_VGA_COLOR_LIGHT_BROWN = 14,
  CAOSK_VGA_COLOR_WHITE = 15,
} caosk_vga_color_t;

typedef u8 caosk_vga_entry_color_t;
typedef u16 caosk_vga_entry_t;

caosk_vga_entry_color_t caosk_vga_entry_color(caosk_vga_color_t fg,
                                              caosk_vga_color_t bg);
caosk_vga_entry_t caosk_vga_entry(unsigned char uc, caosk_vga_color_t color);
void caosk_vga_put_entry(i8 x, i8 y, caosk_vga_entry_t entry);

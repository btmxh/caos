#pragma once

#include <caosk/i386/vga.h>

typedef struct {
  i8 row, column;
  caosk_vga_entry_color_t color;
} caosk_tty_t;

void caosk_tty_init(caosk_tty_t *tty);
void caosk_tty_clear(caosk_tty_t *tty);
void caosk_tty_putchar(caosk_tty_t *tty, char c);
void caosk_tty_puts(caosk_tty_t *tty, const char *str);

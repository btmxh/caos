#include <caosk/i386/vga.h>
#include <caosk/tty.h>

void caosk_tty_init(caosk_tty_t *tty) {
  tty->row = tty->column = 0;
  tty->color =
      caosk_vga_entry_color(CAOSK_VGA_COLOR_LIGHT_GREY, CAOSK_VGA_COLOR_BLACK);
}

void caosk_tty_clear(caosk_tty_t *tty) {
  for (i8 y = 0; y < CAOSK_VGA_HEIGHT; ++y) {
    for (i8 x = 0; x < CAOSK_VGA_WIDTH; ++x) {
      caosk_vga_put_entry(x, y, caosk_vga_entry(' ', tty->color));
    }
  }
}

static void caosk_tty_newline(caosk_tty_t *tty) {
  tty->column = 0;
  if (++tty->row == CAOSK_VGA_HEIGHT) {
    tty->row = 0; // Wrap around to the top
  }
}

void caosk_tty_putchar(caosk_tty_t *tty, char c) {
  if (c == '\n') {
    caosk_tty_newline(tty);
    return;
  }

  caosk_vga_put_entry(tty->column, tty->row, caosk_vga_entry(c, tty->color));
  if (++tty->column == CAOSK_VGA_WIDTH) {
    caosk_tty_newline(tty);
  }
}

void caosk_tty_puts(caosk_tty_t *tty, const char *str) {
  while (*str) {
    caosk_tty_putchar(tty, *str++);
  }
}

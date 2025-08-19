#include <caosk/i386/vga.h>

caosk_vga_entry_color_t caosk_vga_entry_color(caosk_vga_color_t fg,
                                              caosk_vga_color_t bg) {
  return fg | bg << 4;
}

caosk_vga_entry_t caosk_vga_entry(unsigned char uc, caosk_vga_color_t color) {
  return (u16)uc | (u16)color << 8;
}

void caosk_vga_put_entry(i8 x, i8 y, caosk_vga_entry_t entry) {
  u16 *vga_buffer = (u16 *)CAOSK_VGA_MEMORY;
  vga_buffer[y * CAOSK_VGA_WIDTH + x] = entry;
}

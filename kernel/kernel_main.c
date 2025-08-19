#include <caosk/tty.h>

void kernel_main(void) {
  caosk_tty_t tty;
  caosk_tty_init(&tty);
  caosk_tty_clear(&tty);
  caosk_tty_puts(&tty, "Hello, World!\nHello, World!");
}

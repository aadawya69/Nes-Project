#include "neslib.h"

void main(void) {
  const unsigned char palette[] = { 0x0F, 0x06, 0x16, 0x26 }; // greenish
  ppu_off();
  pal_bg(palette);
  scroll(0, 0);
  ppu_on_all();  // turn on background + sprites

  while (1) {
    ppu_wait_frame();
  }
}
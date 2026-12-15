/* KAMENU.EXE 00406bc8 FUN_00406bc8 | reconstructed */

void FUN_00406bc8(void)

{
  if ((DAT_0040da18 == 1) || ((DAT_0040da18 == 0 && (DAT_0040c9c8 == 1)))) {
    FUN_00406c01(0xfc);
    if (DAT_0040db64 != (code *)0x0) {
      (*DAT_0040db64)();
    }
    FUN_00406c01(0xff);
  }
  return;
}


/* AUTORUN.EXE 0040ab30 FUN_0040ab30 | reconstructed */

void FUN_0040ab30(void)

{
  if ((DAT_004140a4 == 1) || ((DAT_004140a4 == 0 && (DAT_00412fe4 == 1)))) {
    FUN_0040ab69(0xfc);
    if (DAT_004141f0 != (code *)0x0) {
      (*DAT_004141f0)();
    }
    FUN_0040ab69(0xff);
  }
  return;
}


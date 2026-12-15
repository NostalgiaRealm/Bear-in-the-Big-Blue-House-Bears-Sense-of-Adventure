/* KADETECT.DLL 10004ef1 FUN_10004ef1 | reconstructed */

void FUN_10004ef1(void)

{
  if ((DAT_1000cb14 == 1) || ((DAT_1000cb14 == 0 && (DAT_1000cb18 == 1)))) {
    FUN_10004f2a(0xfc);
    if (DAT_1000cc68 != (code *)0x0) {
      (*DAT_1000cc68)();
    }
    FUN_10004f2a(0xff);
  }
  return;
}


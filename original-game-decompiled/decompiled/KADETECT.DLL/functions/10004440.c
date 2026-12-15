/* KADETECT.DLL 10004440 FUN_10004440 | reconstructed */

void FUN_10004440(void)

{
  FUN_100062ba();
  if (DAT_1000a120 != 0xffffffff) {
    TlsFree(DAT_1000a120);
    DAT_1000a120 = 0xffffffff;
  }
  return;
}


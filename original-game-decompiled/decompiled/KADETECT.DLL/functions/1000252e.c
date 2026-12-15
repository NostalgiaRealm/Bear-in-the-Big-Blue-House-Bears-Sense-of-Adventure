/* KADETECT.DLL 1000252e FUN_1000252e | reconstructed */

void FUN_1000252e(void)

{
  if ((DAT_1000ce70 & 1) == 0) {
    DAT_1000ce70 = DAT_1000ce70 | 1;
  }
  FUN_10002558();
  if ((DAT_1000ce71 & 1) == 0) {
    DAT_1000ce71 = DAT_1000ce71 | 1;
  }
  FUN_10002564();
  return;
}


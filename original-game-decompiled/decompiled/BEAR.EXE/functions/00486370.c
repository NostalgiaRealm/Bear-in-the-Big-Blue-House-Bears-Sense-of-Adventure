/* BEAR.EXE 00486370 FUN_00486370 | reconstructed */

undefined4 FUN_00486370(int param_1)

{
  bool bVar1;
  
  if (param_1 == DAT_004d1cd8) {
    return 1;
  }
  if (param_1 != DAT_004d2c88) {
    if (param_1 == DAT_004d1c88) {
LAB_004863b8:
      bVar1 = true;
    }
    else {
      if ((param_1 == DAT_004d1c40) || (param_1 == DAT_004d1c44)) {
        bVar1 = true;
      }
      else {
        bVar1 = false;
      }
      if (bVar1) goto LAB_004863b8;
      bVar1 = false;
    }
    if (!bVar1) {
      bVar1 = false;
      goto LAB_004863ca;
    }
  }
  bVar1 = true;
LAB_004863ca:
  if (bVar1) {
    return 1;
  }
  return 0;
}


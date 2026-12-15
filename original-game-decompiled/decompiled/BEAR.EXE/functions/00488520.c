/* BEAR.EXE 00488520 FUN_00488520 | reconstructed */

undefined4 FUN_00488520(int param_1)

{
  bool bVar1;
  
  if (param_1 == DAT_004d1ce8) {
    return 1;
  }
  if (param_1 != DAT_004d2c88) {
    if (param_1 == DAT_004d1c88) {
LAB_00488568:
      bVar1 = true;
    }
    else {
      if ((param_1 == DAT_004d1c40) || (param_1 == DAT_004d1c44)) {
        bVar1 = true;
      }
      else {
        bVar1 = false;
      }
      if (bVar1) goto LAB_00488568;
      bVar1 = false;
    }
    if (!bVar1) {
      bVar1 = false;
      goto LAB_0048857a;
    }
  }
  bVar1 = true;
LAB_0048857a:
  if (bVar1) {
    return 1;
  }
  return 0;
}


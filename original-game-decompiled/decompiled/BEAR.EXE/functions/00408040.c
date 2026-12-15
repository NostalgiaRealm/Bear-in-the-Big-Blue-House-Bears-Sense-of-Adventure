/* BEAR.EXE 00408040 FUN_00408040 | reconstructed */

undefined4 FUN_00408040(int param_1)

{
  bool bVar1;
  
  if (param_1 == DAT_004d1c2c) {
    return 1;
  }
  if (param_1 != DAT_004d1c28) {
    if (param_1 == DAT_004d1c08) {
LAB_0040809d:
      bVar1 = true;
    }
    else {
      if (param_1 == DAT_004d1c3c) {
LAB_00408090:
        bVar1 = true;
      }
      else {
        if ((param_1 == DAT_004d1c40) || (param_1 == DAT_004d1c44)) {
          bVar1 = true;
        }
        else {
          bVar1 = false;
        }
        if (bVar1) goto LAB_00408090;
        bVar1 = false;
      }
      if (bVar1) goto LAB_0040809d;
      bVar1 = false;
    }
    if (!bVar1) {
      bVar1 = false;
      goto LAB_004080af;
    }
  }
  bVar1 = true;
LAB_004080af:
  if (bVar1) {
    return 1;
  }
  return 0;
}


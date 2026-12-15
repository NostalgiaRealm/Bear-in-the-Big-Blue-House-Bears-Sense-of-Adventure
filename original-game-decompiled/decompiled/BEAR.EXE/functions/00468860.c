/* BEAR.EXE 00468860 FUN_00468860 | reconstructed */

undefined4 FUN_00468860(int param_1)

{
  bool bVar1;
  
  if (param_1 == DAT_004cf818) {
    return 1;
  }
  if (param_1 != DAT_004cf824) {
    if (param_1 == DAT_004d1c50) {
LAB_004688bd:
      bVar1 = true;
    }
    else {
      if (param_1 == DAT_004d1c3c) {
LAB_004688b0:
        bVar1 = true;
      }
      else {
        if ((param_1 == DAT_004d1c40) || (param_1 == DAT_004d1c44)) {
          bVar1 = true;
        }
        else {
          bVar1 = false;
        }
        if (bVar1) goto LAB_004688b0;
        bVar1 = false;
      }
      if (bVar1) goto LAB_004688bd;
      bVar1 = false;
    }
    if (!bVar1) {
      bVar1 = false;
      goto LAB_004688cf;
    }
  }
  bVar1 = true;
LAB_004688cf:
  if (bVar1) {
    return 1;
  }
  return 0;
}


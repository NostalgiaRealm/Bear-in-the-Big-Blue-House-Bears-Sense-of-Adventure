/* BEAR.EXE 00402ab0 FUN_00402ab0 | reconstructed */

undefined4 FUN_00402ab0(int param_1)

{
  bool bVar1;
  
  if (param_1 == DAT_004cf678) {
    return 1;
  }
  if (param_1 != DAT_004cf824) {
    if (param_1 == DAT_004d1c50) {
LAB_00402b0d:
      bVar1 = true;
    }
    else {
      if (param_1 == DAT_004d1c3c) {
LAB_00402b00:
        bVar1 = true;
      }
      else {
        if ((param_1 == DAT_004d1c40) || (param_1 == DAT_004d1c44)) {
          bVar1 = true;
        }
        else {
          bVar1 = false;
        }
        if (bVar1) goto LAB_00402b00;
        bVar1 = false;
      }
      if (bVar1) goto LAB_00402b0d;
      bVar1 = false;
    }
    if (!bVar1) {
      bVar1 = false;
      goto LAB_00402b1f;
    }
  }
  bVar1 = true;
LAB_00402b1f:
  if (bVar1) {
    return 1;
  }
  return 0;
}


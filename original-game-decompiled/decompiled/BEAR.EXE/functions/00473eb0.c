/* BEAR.EXE 00473eb0 FUN_00473eb0 | reconstructed */

undefined4 FUN_00473eb0(int param_1)

{
  bool bVar1;
  
  if (param_1 == DAT_004d1acc) {
    return 1;
  }
  if (param_1 != DAT_004cf824) {
    if (param_1 == DAT_004d1c50) {
LAB_00473f0d:
      bVar1 = true;
    }
    else {
      if (param_1 == DAT_004d1c3c) {
LAB_00473f00:
        bVar1 = true;
      }
      else {
        if ((param_1 == DAT_004d1c40) || (param_1 == DAT_004d1c44)) {
          bVar1 = true;
        }
        else {
          bVar1 = false;
        }
        if (bVar1) goto LAB_00473f00;
        bVar1 = false;
      }
      if (bVar1) goto LAB_00473f0d;
      bVar1 = false;
    }
    if (!bVar1) {
      bVar1 = false;
      goto LAB_00473f1f;
    }
  }
  bVar1 = true;
LAB_00473f1f:
  if (bVar1) {
    return 1;
  }
  return 0;
}


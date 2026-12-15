/* BEAR.EXE 00483a70 FUN_00483a70 | reconstructed */

undefined4 FUN_00483a70(int param_1)

{
  bool bVar1;
  
  if (param_1 == DAT_004d1cbc) {
    return 1;
  }
  if (param_1 != DAT_004cf824) {
    if (param_1 == DAT_004d1c50) {
LAB_00483acd:
      bVar1 = true;
    }
    else {
      if (param_1 == DAT_004d1c3c) {
LAB_00483ac0:
        bVar1 = true;
      }
      else {
        if ((param_1 == DAT_004d1c40) || (param_1 == DAT_004d1c44)) {
          bVar1 = true;
        }
        else {
          bVar1 = false;
        }
        if (bVar1) goto LAB_00483ac0;
        bVar1 = false;
      }
      if (bVar1) goto LAB_00483acd;
      bVar1 = false;
    }
    if (!bVar1) {
      bVar1 = false;
      goto LAB_00483adf;
    }
  }
  bVar1 = true;
LAB_00483adf:
  if (bVar1) {
    return 1;
  }
  return 0;
}


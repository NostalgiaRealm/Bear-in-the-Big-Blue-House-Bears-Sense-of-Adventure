/* BEAR.EXE 00469d30 FUN_00469d30 | reconstructed */

undefined4 FUN_00469d30(int param_1)

{
  bool bVar1;
  
  if (param_1 == DAT_004cf814) {
    return 1;
  }
  if (param_1 != DAT_004cf824) {
    if (param_1 == DAT_004d1c50) {
LAB_00469d8d:
      bVar1 = true;
    }
    else {
      if (param_1 == DAT_004d1c3c) {
LAB_00469d80:
        bVar1 = true;
      }
      else {
        if ((param_1 == DAT_004d1c40) || (param_1 == DAT_004d1c44)) {
          bVar1 = true;
        }
        else {
          bVar1 = false;
        }
        if (bVar1) goto LAB_00469d80;
        bVar1 = false;
      }
      if (bVar1) goto LAB_00469d8d;
      bVar1 = false;
    }
    if (!bVar1) {
      bVar1 = false;
      goto LAB_00469d9f;
    }
  }
  bVar1 = true;
LAB_00469d9f:
  if (bVar1) {
    return 1;
  }
  return 0;
}


/* BEAR.EXE 00468410 FUN_00468410 | reconstructed */

undefined4 FUN_00468410(int param_1)

{
  bool bVar1;
  
  if (param_1 == DAT_004d1c00) {
    return 1;
  }
  if (param_1 != DAT_004d1c20) {
    if (param_1 == DAT_004d1c08) {
LAB_0046846d:
      bVar1 = true;
    }
    else {
      if (param_1 == DAT_004d1c3c) {
LAB_00468460:
        bVar1 = true;
      }
      else {
        if ((param_1 == DAT_004d1c40) || (param_1 == DAT_004d1c44)) {
          bVar1 = true;
        }
        else {
          bVar1 = false;
        }
        if (bVar1) goto LAB_00468460;
        bVar1 = false;
      }
      if (bVar1) goto LAB_0046846d;
      bVar1 = false;
    }
    if (!bVar1) {
      bVar1 = false;
      goto LAB_0046847f;
    }
  }
  bVar1 = true;
LAB_0046847f:
  if (bVar1) {
    return 1;
  }
  return 0;
}


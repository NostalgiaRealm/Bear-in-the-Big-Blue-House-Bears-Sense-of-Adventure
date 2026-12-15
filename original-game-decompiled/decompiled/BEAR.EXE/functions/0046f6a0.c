/* BEAR.EXE 0046f6a0 FUN_0046f6a0 | reconstructed */

undefined4 FUN_0046f6a0(int param_1)

{
  bool bVar1;
  
  if (param_1 == DAT_004d1bf0) {
    return 1;
  }
  if (param_1 != DAT_004d1c28) {
    if (param_1 == DAT_004d1c08) {
LAB_0046f6fd:
      bVar1 = true;
    }
    else {
      if (param_1 == DAT_004d1c3c) {
LAB_0046f6f0:
        bVar1 = true;
      }
      else {
        if ((param_1 == DAT_004d1c40) || (param_1 == DAT_004d1c44)) {
          bVar1 = true;
        }
        else {
          bVar1 = false;
        }
        if (bVar1) goto LAB_0046f6f0;
        bVar1 = false;
      }
      if (bVar1) goto LAB_0046f6fd;
      bVar1 = false;
    }
    if (!bVar1) {
      bVar1 = false;
      goto LAB_0046f70f;
    }
  }
  bVar1 = true;
LAB_0046f70f:
  if (bVar1) {
    return 1;
  }
  return 0;
}


/* BEAR.EXE 004681d0 FUN_004681d0 | reconstructed */

undefined4 FUN_004681d0(int param_1)

{
  bool bVar1;
  
  if (param_1 == DAT_004d1c20) {
    return 1;
  }
  if (param_1 != DAT_004d1c08) {
    if (param_1 == DAT_004d1c3c) {
LAB_00468218:
      bVar1 = true;
    }
    else {
      if ((param_1 == DAT_004d1c40) || (param_1 == DAT_004d1c44)) {
        bVar1 = true;
      }
      else {
        bVar1 = false;
      }
      if (bVar1) goto LAB_00468218;
      bVar1 = false;
    }
    if (!bVar1) {
      bVar1 = false;
      goto LAB_0046822a;
    }
  }
  bVar1 = true;
LAB_0046822a:
  if (bVar1) {
    return 1;
  }
  return 0;
}


/* BEAR.EXE 00463090 FUN_00463090 | reconstructed */

undefined4 FUN_00463090(int param_1)

{
  bool bVar1;
  
  if (param_1 == DAT_004d1bfc) {
    return 1;
  }
  if (param_1 != DAT_004d1c28) {
    if (param_1 == DAT_004d1c08) {
LAB_004630ed:
      bVar1 = true;
    }
    else {
      if (param_1 == DAT_004d1c3c) {
LAB_004630e0:
        bVar1 = true;
      }
      else {
        if ((param_1 == DAT_004d1c40) || (param_1 == DAT_004d1c44)) {
          bVar1 = true;
        }
        else {
          bVar1 = false;
        }
        if (bVar1) goto LAB_004630e0;
        bVar1 = false;
      }
      if (bVar1) goto LAB_004630ed;
      bVar1 = false;
    }
    if (!bVar1) {
      bVar1 = false;
      goto LAB_004630ff;
    }
  }
  bVar1 = true;
LAB_004630ff:
  if (bVar1) {
    return 1;
  }
  return 0;
}


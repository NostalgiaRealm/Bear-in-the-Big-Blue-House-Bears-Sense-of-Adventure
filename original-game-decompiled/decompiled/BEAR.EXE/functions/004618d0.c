/* BEAR.EXE 004618d0 FUN_004618d0 | reconstructed */

undefined4 FUN_004618d0(int param_1)

{
  bool bVar1;
  
  if (param_1 == DAT_004d1bf4) {
    return 1;
  }
  if (param_1 != DAT_004d1c28) {
    if (param_1 == DAT_004d1c08) {
LAB_0046192d:
      bVar1 = true;
    }
    else {
      if (param_1 == DAT_004d1c3c) {
LAB_00461920:
        bVar1 = true;
      }
      else {
        if ((param_1 == DAT_004d1c40) || (param_1 == DAT_004d1c44)) {
          bVar1 = true;
        }
        else {
          bVar1 = false;
        }
        if (bVar1) goto LAB_00461920;
        bVar1 = false;
      }
      if (bVar1) goto LAB_0046192d;
      bVar1 = false;
    }
    if (!bVar1) {
      bVar1 = false;
      goto LAB_0046193f;
    }
  }
  bVar1 = true;
LAB_0046193f:
  if (bVar1) {
    return 1;
  }
  return 0;
}


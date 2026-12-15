/* BEAR.EXE 00471090 FUN_00471090 | reconstructed */

undefined4 FUN_00471090(int param_1)

{
  bool bVar1;
  
  if (param_1 == DAT_004d1be4) {
    return 1;
  }
  if (param_1 != DAT_004d1c08) {
    if (param_1 == DAT_004d1c3c) {
LAB_004710d8:
      bVar1 = true;
    }
    else {
      if ((param_1 == DAT_004d1c40) || (param_1 == DAT_004d1c44)) {
        bVar1 = true;
      }
      else {
        bVar1 = false;
      }
      if (bVar1) goto LAB_004710d8;
      bVar1 = false;
    }
    if (!bVar1) {
      bVar1 = false;
      goto LAB_004710ea;
    }
  }
  bVar1 = true;
LAB_004710ea:
  if (bVar1) {
    return 1;
  }
  return 0;
}


/* BEAR.EXE 0046b550 FUN_0046b550 | reconstructed */

undefined4 FUN_0046b550(int param_1)

{
  bool bVar1;
  
  if (param_1 == DAT_004d1bec) {
    return 1;
  }
  if (param_1 != DAT_004d1c28) {
    if (param_1 == DAT_004d1c08) {
LAB_0046b5ad:
      bVar1 = true;
    }
    else {
      if (param_1 == DAT_004d1c3c) {
LAB_0046b5a0:
        bVar1 = true;
      }
      else {
        if ((param_1 == DAT_004d1c40) || (param_1 == DAT_004d1c44)) {
          bVar1 = true;
        }
        else {
          bVar1 = false;
        }
        if (bVar1) goto LAB_0046b5a0;
        bVar1 = false;
      }
      if (bVar1) goto LAB_0046b5ad;
      bVar1 = false;
    }
    if (!bVar1) {
      bVar1 = false;
      goto LAB_0046b5bf;
    }
  }
  bVar1 = true;
LAB_0046b5bf:
  if (bVar1) {
    return 1;
  }
  return 0;
}


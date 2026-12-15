/* BEAR.EXE 0046d1a0 FUN_0046d1a0 | reconstructed */

undefined4 FUN_0046d1a0(int param_1)

{
  bool bVar1;
  
  if (param_1 == DAT_004cf838) {
    return 1;
  }
  if (param_1 != DAT_004d1c3c) {
    if ((param_1 == DAT_004d1c40) || (param_1 == DAT_004d1c44)) {
      bVar1 = true;
    }
    else {
      bVar1 = false;
    }
    if (!bVar1) {
      bVar1 = false;
      goto LAB_0046d1e5;
    }
  }
  bVar1 = true;
LAB_0046d1e5:
  if (bVar1) {
    return 1;
  }
  return 0;
}


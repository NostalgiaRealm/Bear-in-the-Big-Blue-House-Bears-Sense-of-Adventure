/* BEAR.EXE 0046dc70 FUN_0046dc70 | reconstructed */

undefined4 FUN_0046dc70(int param_1)

{
  bool bVar1;
  
  if (param_1 == DAT_004d2c80) {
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
      goto LAB_0046dcb5;
    }
  }
  bVar1 = true;
LAB_0046dcb5:
  if (bVar1) {
    return 1;
  }
  return 0;
}


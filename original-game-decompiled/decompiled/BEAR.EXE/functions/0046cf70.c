/* BEAR.EXE 0046cf70 FUN_0046cf70 | reconstructed */

undefined4 FUN_0046cf70(int param_1)

{
  bool bVar1;
  
  if (param_1 == DAT_004cf834) {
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
      goto LAB_0046cfb5;
    }
  }
  bVar1 = true;
LAB_0046cfb5:
  if (bVar1) {
    return 1;
  }
  return 0;
}


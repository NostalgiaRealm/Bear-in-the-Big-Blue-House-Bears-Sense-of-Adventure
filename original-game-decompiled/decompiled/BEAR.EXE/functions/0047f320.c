/* BEAR.EXE 0047f320 FUN_0047f320 | reconstructed */

undefined4 FUN_0047f320(int param_1)

{
  bool bVar1;
  
  if (param_1 == DAT_004d1ca4) {
    return 1;
  }
  if (param_1 != DAT_004d1c88) {
    if ((param_1 == DAT_004d1c40) || (param_1 == DAT_004d1c44)) {
      bVar1 = true;
    }
    else {
      bVar1 = false;
    }
    if (!bVar1) {
      bVar1 = false;
      goto LAB_0047f365;
    }
  }
  bVar1 = true;
LAB_0047f365:
  if (bVar1) {
    return 1;
  }
  return 0;
}


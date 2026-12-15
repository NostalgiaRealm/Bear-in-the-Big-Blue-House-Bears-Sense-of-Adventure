/* BEAR.EXE 00493970 FUN_00493970 | reconstructed */

undefined4 FUN_00493970(int param_1)

{
  bool bVar1;
  
  if (param_1 == DAT_004d2c78) {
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
      goto LAB_004939b5;
    }
  }
  bVar1 = true;
LAB_004939b5:
  if (bVar1) {
    return 1;
  }
  return 0;
}


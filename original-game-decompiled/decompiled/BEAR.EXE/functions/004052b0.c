/* BEAR.EXE 004052b0 FUN_004052b0 | reconstructed */

undefined4 FUN_004052b0(int param_1)

{
  bool bVar1;
  
  if (param_1 == DAT_004d1c94) {
    return 1;
  }
  if (param_1 != DAT_004d1c4c) {
    if ((param_1 == DAT_004d1c40) || (param_1 == DAT_004d1c44)) {
      bVar1 = true;
    }
    else {
      bVar1 = false;
    }
    if (!bVar1) {
      bVar1 = false;
      goto LAB_004052f5;
    }
  }
  bVar1 = true;
LAB_004052f5:
  if (bVar1) {
    return 1;
  }
  return 0;
}


/* BEAR.EXE 00402330 FUN_00402330 | reconstructed */

undefined4 FUN_00402330(int param_1)

{
  bool bVar1;
  
  if (param_1 == DAT_004d1c50) {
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
      goto LAB_00402375;
    }
  }
  bVar1 = true;
LAB_00402375:
  if (bVar1) {
    return 1;
  }
  return 0;
}


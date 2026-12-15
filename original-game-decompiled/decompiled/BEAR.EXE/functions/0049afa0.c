/* BEAR.EXE 0049afa0 FUN_0049afa0 | reconstructed */

undefined4 FUN_0049afa0(int param_1)

{
  bool bVar1;
  
  if (param_1 == DAT_004d2e38) {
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
      goto LAB_0049afe5;
    }
  }
  bVar1 = true;
LAB_0049afe5:
  if (bVar1) {
    return 1;
  }
  return 0;
}


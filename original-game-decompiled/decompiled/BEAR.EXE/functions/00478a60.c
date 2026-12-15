/* BEAR.EXE 00478a60 FUN_00478a60 | reconstructed */

undefined4 FUN_00478a60(int param_1)

{
  bool bVar1;
  
  if (param_1 == DAT_004d1bf8) {
    return 1;
  }
  if (param_1 != DAT_004d1c08) {
    if (param_1 == DAT_004d1c3c) {
LAB_00478aa8:
      bVar1 = true;
    }
    else {
      if ((param_1 == DAT_004d1c40) || (param_1 == DAT_004d1c44)) {
        bVar1 = true;
      }
      else {
        bVar1 = false;
      }
      if (bVar1) goto LAB_00478aa8;
      bVar1 = false;
    }
    if (!bVar1) {
      bVar1 = false;
      goto LAB_00478aba;
    }
  }
  bVar1 = true;
LAB_00478aba:
  if (bVar1) {
    return 1;
  }
  return 0;
}


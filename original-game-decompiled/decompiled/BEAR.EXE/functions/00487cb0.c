/* BEAR.EXE 00487cb0 FUN_00487cb0 | reconstructed */

undefined4 FUN_00487cb0(int param_1)

{
  bool bVar1;
  
  if (param_1 == DAT_004d1ce4) {
    return 1;
  }
  if (param_1 != DAT_004d2c88) {
    if (param_1 == DAT_004d1c88) {
LAB_00487cf8:
      bVar1 = true;
    }
    else {
      if ((param_1 == DAT_004d1c40) || (param_1 == DAT_004d1c44)) {
        bVar1 = true;
      }
      else {
        bVar1 = false;
      }
      if (bVar1) goto LAB_00487cf8;
      bVar1 = false;
    }
    if (!bVar1) {
      bVar1 = false;
      goto LAB_00487d0a;
    }
  }
  bVar1 = true;
LAB_00487d0a:
  if (bVar1) {
    return 1;
  }
  return 0;
}


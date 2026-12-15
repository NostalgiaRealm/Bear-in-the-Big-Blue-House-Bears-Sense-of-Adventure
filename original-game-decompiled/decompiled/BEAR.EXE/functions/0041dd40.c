/* BEAR.EXE 0041dd40 FUN_0041dd40 | reconstructed */

undefined4 FUN_0041dd40(int param_1)

{
  bool bVar1;
  
  if (param_1 == DAT_004d1c0c) {
    return 1;
  }
  if (param_1 != DAT_004d1c20) {
    if (param_1 == DAT_004d1c08) {
LAB_0041dd9d:
      bVar1 = true;
    }
    else {
      if (param_1 == DAT_004d1c3c) {
LAB_0041dd90:
        bVar1 = true;
      }
      else {
        if ((param_1 == DAT_004d1c40) || (param_1 == DAT_004d1c44)) {
          bVar1 = true;
        }
        else {
          bVar1 = false;
        }
        if (bVar1) goto LAB_0041dd90;
        bVar1 = false;
      }
      if (bVar1) goto LAB_0041dd9d;
      bVar1 = false;
    }
    if (!bVar1) {
      bVar1 = false;
      goto LAB_0041ddaf;
    }
  }
  bVar1 = true;
LAB_0041ddaf:
  if (bVar1) {
    return 1;
  }
  return 0;
}


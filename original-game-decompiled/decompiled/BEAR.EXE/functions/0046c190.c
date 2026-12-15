/* BEAR.EXE 0046c190 FUN_0046c190 | reconstructed */

undefined4 FUN_0046c190(int param_1)

{
  bool bVar1;
  
  if (param_1 == DAT_004cf800) {
    return 1;
  }
  if (param_1 != DAT_004cf824) {
    if (param_1 == DAT_004d1c50) {
LAB_0046c1ed:
      bVar1 = true;
    }
    else {
      if (param_1 == DAT_004d1c3c) {
LAB_0046c1e0:
        bVar1 = true;
      }
      else {
        if ((param_1 == DAT_004d1c40) || (param_1 == DAT_004d1c44)) {
          bVar1 = true;
        }
        else {
          bVar1 = false;
        }
        if (bVar1) goto LAB_0046c1e0;
        bVar1 = false;
      }
      if (bVar1) goto LAB_0046c1ed;
      bVar1 = false;
    }
    if (!bVar1) {
      bVar1 = false;
      goto LAB_0046c1ff;
    }
  }
  bVar1 = true;
LAB_0046c1ff:
  if (bVar1) {
    return 1;
  }
  return 0;
}


/* BEAR.EXE 004680c0 FUN_004680c0 | reconstructed */

undefined4 FUN_004680c0(int param_1)

{
  bool bVar1;
  
  if (param_1 == DAT_004d1c04) {
    return 1;
  }
  if (param_1 != DAT_004d1c20) {
    if (param_1 == DAT_004d1c08) {
LAB_0046811d:
      bVar1 = true;
    }
    else {
      if (param_1 == DAT_004d1c3c) {
LAB_00468110:
        bVar1 = true;
      }
      else {
        if ((param_1 == DAT_004d1c40) || (param_1 == DAT_004d1c44)) {
          bVar1 = true;
        }
        else {
          bVar1 = false;
        }
        if (bVar1) goto LAB_00468110;
        bVar1 = false;
      }
      if (bVar1) goto LAB_0046811d;
      bVar1 = false;
    }
    if (!bVar1) {
      bVar1 = false;
      goto LAB_0046812f;
    }
  }
  bVar1 = true;
LAB_0046812f:
  if (bVar1) {
    return 1;
  }
  return 0;
}


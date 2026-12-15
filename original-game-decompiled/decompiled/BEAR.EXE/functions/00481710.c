/* BEAR.EXE 00481710 FUN_00481710 | reconstructed */

undefined4 FUN_00481710(int param_1)

{
  bool bVar1;
  
  if (param_1 == DAT_004d1cc0) {
    return 1;
  }
  if (param_1 != DAT_004cf824) {
    if (param_1 == DAT_004d1c50) {
LAB_0048176d:
      bVar1 = true;
    }
    else {
      if (param_1 == DAT_004d1c3c) {
LAB_00481760:
        bVar1 = true;
      }
      else {
        if ((param_1 == DAT_004d1c40) || (param_1 == DAT_004d1c44)) {
          bVar1 = true;
        }
        else {
          bVar1 = false;
        }
        if (bVar1) goto LAB_00481760;
        bVar1 = false;
      }
      if (bVar1) goto LAB_0048176d;
      bVar1 = false;
    }
    if (!bVar1) {
      bVar1 = false;
      goto LAB_0048177f;
    }
  }
  bVar1 = true;
LAB_0048177f:
  if (bVar1) {
    return 1;
  }
  return 0;
}


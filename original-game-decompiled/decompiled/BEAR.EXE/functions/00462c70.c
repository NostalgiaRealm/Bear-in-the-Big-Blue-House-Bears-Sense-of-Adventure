/* BEAR.EXE 00462c70 FUN_00462c70 | reconstructed */

undefined4 FUN_00462c70(int param_1)

{
  bool bVar1;
  
  if (param_1 == DAT_004d1c14) {
    return 1;
  }
  if (param_1 != DAT_004d1c28) {
    if (param_1 == DAT_004d1c08) {
LAB_00462ccd:
      bVar1 = true;
    }
    else {
      if (param_1 == DAT_004d1c3c) {
LAB_00462cc0:
        bVar1 = true;
      }
      else {
        if ((param_1 == DAT_004d1c40) || (param_1 == DAT_004d1c44)) {
          bVar1 = true;
        }
        else {
          bVar1 = false;
        }
        if (bVar1) goto LAB_00462cc0;
        bVar1 = false;
      }
      if (bVar1) goto LAB_00462ccd;
      bVar1 = false;
    }
    if (!bVar1) {
      bVar1 = false;
      goto LAB_00462cdf;
    }
  }
  bVar1 = true;
LAB_00462cdf:
  if (bVar1) {
    return 1;
  }
  return 0;
}


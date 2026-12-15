/* BEAR.EXE 00405370 FUN_00405370 | reconstructed */

undefined4 FUN_00405370(int param_1)

{
  bool bVar1;
  
  if (param_1 == DAT_004cf808) {
    return 1;
  }
  if (param_1 != DAT_004cf824) {
    if (param_1 == DAT_004d1c50) {
LAB_004053cd:
      bVar1 = true;
    }
    else {
      if (param_1 == DAT_004d1c3c) {
LAB_004053c0:
        bVar1 = true;
      }
      else {
        if ((param_1 == DAT_004d1c40) || (param_1 == DAT_004d1c44)) {
          bVar1 = true;
        }
        else {
          bVar1 = false;
        }
        if (bVar1) goto LAB_004053c0;
        bVar1 = false;
      }
      if (bVar1) goto LAB_004053cd;
      bVar1 = false;
    }
    if (!bVar1) {
      bVar1 = false;
      goto LAB_004053df;
    }
  }
  bVar1 = true;
LAB_004053df:
  if (bVar1) {
    return 1;
  }
  return 0;
}


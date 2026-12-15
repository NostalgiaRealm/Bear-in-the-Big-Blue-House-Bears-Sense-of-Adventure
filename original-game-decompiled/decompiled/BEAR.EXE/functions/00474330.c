/* BEAR.EXE 00474330 FUN_00474330 | reconstructed */

undefined4 FUN_00474330(int param_1)

{
  bool bVar1;
  
  if (param_1 == DAT_004d1aa4) {
    return 1;
  }
  if (param_1 != DAT_004cf818) {
    if (param_1 == DAT_004cf824) {
LAB_004743a2:
      bVar1 = true;
    }
    else {
      if (param_1 == DAT_004d1c50) {
LAB_00474395:
        bVar1 = true;
      }
      else {
        if (param_1 == DAT_004d1c3c) {
LAB_00474388:
          bVar1 = true;
        }
        else {
          if ((param_1 == DAT_004d1c40) || (param_1 == DAT_004d1c44)) {
            bVar1 = true;
          }
          else {
            bVar1 = false;
          }
          if (bVar1) goto LAB_00474388;
          bVar1 = false;
        }
        if (bVar1) goto LAB_00474395;
        bVar1 = false;
      }
      if (bVar1) goto LAB_004743a2;
      bVar1 = false;
    }
    if (!bVar1) {
      bVar1 = false;
      goto LAB_004743b4;
    }
  }
  bVar1 = true;
LAB_004743b4:
  if (bVar1) {
    return 1;
  }
  return 0;
}


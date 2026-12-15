/* BEAR.EXE 00402560 FUN_00402560 | reconstructed */

undefined4 FUN_00402560(int param_1)

{
  bool bVar1;
  
  if (param_1 == DAT_004cf67c) {
    return 1;
  }
  if (param_1 != DAT_004d1aa4) {
    if (param_1 == DAT_004cf818) {
LAB_004025eb:
      bVar1 = true;
    }
    else {
      if (param_1 == DAT_004cf824) {
LAB_004025de:
        bVar1 = true;
      }
      else {
        if (param_1 == DAT_004d1c50) {
LAB_004025d1:
          bVar1 = true;
        }
        else {
          if (param_1 == DAT_004d1c3c) {
LAB_004025c4:
            bVar1 = true;
          }
          else {
            if ((param_1 == DAT_004d1c40) || (param_1 == DAT_004d1c44)) {
              bVar1 = true;
            }
            else {
              bVar1 = false;
            }
            if (bVar1) goto LAB_004025c4;
            bVar1 = false;
          }
          if (bVar1) goto LAB_004025d1;
          bVar1 = false;
        }
        if (bVar1) goto LAB_004025de;
        bVar1 = false;
      }
      if (bVar1) goto LAB_004025eb;
      bVar1 = false;
    }
    if (!bVar1) {
      bVar1 = false;
      goto LAB_004025fd;
    }
  }
  bVar1 = true;
LAB_004025fd:
  if (bVar1) {
    return 1;
  }
  return 0;
}


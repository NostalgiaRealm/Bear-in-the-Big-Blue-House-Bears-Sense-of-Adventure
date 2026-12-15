/* BEAR.EXE 00410390 FUN_00410390 | reconstructed */

undefined4 FUN_00410390(int param_1)

{
  bool bVar1;
  
  if (param_1 == DAT_004cf6c8) {
    return 1;
  }
  if (param_1 != DAT_004cf67c) {
    if (param_1 == DAT_004d1aa4) {
LAB_00410434:
      bVar1 = true;
    }
    else {
      if (param_1 == DAT_004cf818) {
LAB_00410427:
        bVar1 = true;
      }
      else {
        if (param_1 == DAT_004cf824) {
LAB_0041041a:
          bVar1 = true;
        }
        else {
          if (param_1 == DAT_004d1c50) {
LAB_0041040d:
            bVar1 = true;
          }
          else {
            if (param_1 == DAT_004d1c3c) {
LAB_00410400:
              bVar1 = true;
            }
            else {
              if ((param_1 == DAT_004d1c40) || (param_1 == DAT_004d1c44)) {
                bVar1 = true;
              }
              else {
                bVar1 = false;
              }
              if (bVar1) goto LAB_00410400;
              bVar1 = false;
            }
            if (bVar1) goto LAB_0041040d;
            bVar1 = false;
          }
          if (bVar1) goto LAB_0041041a;
          bVar1 = false;
        }
        if (bVar1) goto LAB_00410427;
        bVar1 = false;
      }
      if (bVar1) goto LAB_00410434;
      bVar1 = false;
    }
    if (!bVar1) {
      bVar1 = false;
      goto LAB_00410446;
    }
  }
  bVar1 = true;
LAB_00410446:
  if (bVar1) {
    return 1;
  }
  return 0;
}


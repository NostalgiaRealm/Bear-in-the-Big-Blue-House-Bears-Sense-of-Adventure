/* BEAR.EXE 00427060 FUN_00427060 | reconstructed */

undefined4 FUN_00427060(int param_1)

{
  bool bVar1;
  
  if (param_1 == DAT_004cf768) {
    return 1;
  }
  if (param_1 != DAT_004cf684) {
    if (param_1 == DAT_004cf67c) {
LAB_00427116:
      bVar1 = true;
    }
    else {
      if (param_1 == DAT_004d1aa4) {
LAB_00427109:
        bVar1 = true;
      }
      else {
        if (param_1 == DAT_004cf818) {
LAB_004270fc:
          bVar1 = true;
        }
        else {
          if (param_1 == DAT_004cf824) {
LAB_004270ef:
            bVar1 = true;
          }
          else {
            if (param_1 == DAT_004d1c50) {
LAB_004270e2:
              bVar1 = true;
            }
            else {
              if (param_1 == DAT_004d1c3c) {
LAB_004270d5:
                bVar1 = true;
              }
              else {
                if ((param_1 == DAT_004d1c40) || (bVar1 = FUN_00401340(param_1), bVar1)) {
                  bVar1 = true;
                }
                else {
                  bVar1 = false;
                }
                if (bVar1) goto LAB_004270d5;
                bVar1 = false;
              }
              if (bVar1) goto LAB_004270e2;
              bVar1 = false;
            }
            if (bVar1) goto LAB_004270ef;
            bVar1 = false;
          }
          if (bVar1) goto LAB_004270fc;
          bVar1 = false;
        }
        if (bVar1) goto LAB_00427109;
        bVar1 = false;
      }
      if (bVar1) goto LAB_00427116;
      bVar1 = false;
    }
    if (!bVar1) {
      bVar1 = false;
      goto LAB_00427128;
    }
  }
  bVar1 = true;
LAB_00427128:
  if (bVar1) {
    return 1;
  }
  return 0;
}


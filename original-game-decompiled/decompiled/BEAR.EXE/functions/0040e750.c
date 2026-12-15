/* BEAR.EXE 0040e750 FUN_0040e750 | reconstructed */

undefined4 FUN_0040e750(int param_1)

{
  bool bVar1;
  
  if (param_1 == DAT_004cf6bc) {
    return 1;
  }
  if (param_1 != DAT_004cf670) {
    if (param_1 == DAT_004cf67c) {
LAB_0040e806:
      bVar1 = true;
    }
    else {
      if (param_1 == DAT_004d1aa4) {
LAB_0040e7f9:
        bVar1 = true;
      }
      else {
        if (param_1 == DAT_004cf818) {
LAB_0040e7ec:
          bVar1 = true;
        }
        else {
          if (param_1 == DAT_004cf824) {
LAB_0040e7df:
            bVar1 = true;
          }
          else {
            if (param_1 == DAT_004d1c50) {
LAB_0040e7d2:
              bVar1 = true;
            }
            else {
              if (param_1 == DAT_004d1c3c) {
LAB_0040e7c5:
                bVar1 = true;
              }
              else {
                if ((param_1 == DAT_004d1c40) || (bVar1 = FUN_00401340(param_1), bVar1)) {
                  bVar1 = true;
                }
                else {
                  bVar1 = false;
                }
                if (bVar1) goto LAB_0040e7c5;
                bVar1 = false;
              }
              if (bVar1) goto LAB_0040e7d2;
              bVar1 = false;
            }
            if (bVar1) goto LAB_0040e7df;
            bVar1 = false;
          }
          if (bVar1) goto LAB_0040e7ec;
          bVar1 = false;
        }
        if (bVar1) goto LAB_0040e7f9;
        bVar1 = false;
      }
      if (bVar1) goto LAB_0040e806;
      bVar1 = false;
    }
    if (!bVar1) {
      bVar1 = false;
      goto LAB_0040e818;
    }
  }
  bVar1 = true;
LAB_0040e818:
  if (bVar1) {
    return 1;
  }
  return 0;
}


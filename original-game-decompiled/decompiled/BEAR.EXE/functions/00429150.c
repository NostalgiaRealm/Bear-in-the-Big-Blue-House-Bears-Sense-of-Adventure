/* BEAR.EXE 00429150 FUN_00429150 | reconstructed */

undefined4 FUN_00429150(int param_1)

{
  bool bVar1;
  
  if (param_1 == DAT_004cf778) {
    return 1;
  }
  if (param_1 != DAT_004cf684) {
    if (param_1 == DAT_004cf67c) {
LAB_00429206:
      bVar1 = true;
    }
    else {
      if (param_1 == DAT_004d1aa4) {
LAB_004291f9:
        bVar1 = true;
      }
      else {
        if (param_1 == DAT_004cf818) {
LAB_004291ec:
          bVar1 = true;
        }
        else {
          if (param_1 == DAT_004cf824) {
LAB_004291df:
            bVar1 = true;
          }
          else {
            if (param_1 == DAT_004d1c50) {
LAB_004291d2:
              bVar1 = true;
            }
            else {
              if (param_1 == DAT_004d1c3c) {
LAB_004291c5:
                bVar1 = true;
              }
              else {
                if ((param_1 == DAT_004d1c40) || (bVar1 = FUN_00401340(param_1), bVar1)) {
                  bVar1 = true;
                }
                else {
                  bVar1 = false;
                }
                if (bVar1) goto LAB_004291c5;
                bVar1 = false;
              }
              if (bVar1) goto LAB_004291d2;
              bVar1 = false;
            }
            if (bVar1) goto LAB_004291df;
            bVar1 = false;
          }
          if (bVar1) goto LAB_004291ec;
          bVar1 = false;
        }
        if (bVar1) goto LAB_004291f9;
        bVar1 = false;
      }
      if (bVar1) goto LAB_00429206;
      bVar1 = false;
    }
    if (!bVar1) {
      bVar1 = false;
      goto LAB_00429218;
    }
  }
  bVar1 = true;
LAB_00429218:
  if (bVar1) {
    return 1;
  }
  return 0;
}


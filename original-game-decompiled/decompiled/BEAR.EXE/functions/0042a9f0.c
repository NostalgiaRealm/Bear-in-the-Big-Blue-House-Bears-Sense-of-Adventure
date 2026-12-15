/* BEAR.EXE 0042a9f0 FUN_0042a9f0 | reconstructed */

undefined4 FUN_0042a9f0(int param_1)

{
  bool bVar1;
  
  if (param_1 == DAT_004cf77c) {
    return 1;
  }
  if (param_1 != DAT_004cf670) {
    if (param_1 == DAT_004cf67c) {
LAB_0042aaa6:
      bVar1 = true;
    }
    else {
      if (param_1 == DAT_004d1aa4) {
LAB_0042aa99:
        bVar1 = true;
      }
      else {
        if (param_1 == DAT_004cf818) {
LAB_0042aa8c:
          bVar1 = true;
        }
        else {
          if (param_1 == DAT_004cf824) {
LAB_0042aa7f:
            bVar1 = true;
          }
          else {
            if (param_1 == DAT_004d1c50) {
LAB_0042aa72:
              bVar1 = true;
            }
            else {
              if (param_1 == DAT_004d1c3c) {
LAB_0042aa65:
                bVar1 = true;
              }
              else {
                if ((param_1 == DAT_004d1c40) || (bVar1 = FUN_00401340(param_1), bVar1)) {
                  bVar1 = true;
                }
                else {
                  bVar1 = false;
                }
                if (bVar1) goto LAB_0042aa65;
                bVar1 = false;
              }
              if (bVar1) goto LAB_0042aa72;
              bVar1 = false;
            }
            if (bVar1) goto LAB_0042aa7f;
            bVar1 = false;
          }
          if (bVar1) goto LAB_0042aa8c;
          bVar1 = false;
        }
        if (bVar1) goto LAB_0042aa99;
        bVar1 = false;
      }
      if (bVar1) goto LAB_0042aaa6;
      bVar1 = false;
    }
    if (!bVar1) {
      bVar1 = false;
      goto LAB_0042aab8;
    }
  }
  bVar1 = true;
LAB_0042aab8:
  if (bVar1) {
    return 1;
  }
  return 0;
}


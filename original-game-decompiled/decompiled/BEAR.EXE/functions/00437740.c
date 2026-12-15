/* BEAR.EXE 00437740 FUN_00437740 | reconstructed */

undefined4 FUN_00437740(int param_1)

{
  bool bVar1;
  
  if (param_1 == DAT_004cf7a8) {
    return 1;
  }
  if (param_1 != DAT_004cf680) {
    if (param_1 == DAT_004cf67c) {
LAB_004377f6:
      bVar1 = true;
    }
    else {
      if (param_1 == DAT_004d1aa4) {
LAB_004377e9:
        bVar1 = true;
      }
      else {
        if (param_1 == DAT_004cf818) {
LAB_004377dc:
          bVar1 = true;
        }
        else {
          if (param_1 == DAT_004cf824) {
LAB_004377cf:
            bVar1 = true;
          }
          else {
            if (param_1 == DAT_004d1c50) {
LAB_004377c2:
              bVar1 = true;
            }
            else {
              if (param_1 == DAT_004d1c3c) {
LAB_004377b5:
                bVar1 = true;
              }
              else {
                if ((param_1 == DAT_004d1c40) || (bVar1 = FUN_00401340(param_1), bVar1)) {
                  bVar1 = true;
                }
                else {
                  bVar1 = false;
                }
                if (bVar1) goto LAB_004377b5;
                bVar1 = false;
              }
              if (bVar1) goto LAB_004377c2;
              bVar1 = false;
            }
            if (bVar1) goto LAB_004377cf;
            bVar1 = false;
          }
          if (bVar1) goto LAB_004377dc;
          bVar1 = false;
        }
        if (bVar1) goto LAB_004377e9;
        bVar1 = false;
      }
      if (bVar1) goto LAB_004377f6;
      bVar1 = false;
    }
    if (!bVar1) {
      bVar1 = false;
      goto LAB_00437808;
    }
  }
  bVar1 = true;
LAB_00437808:
  if (bVar1) {
    return 1;
  }
  return 0;
}


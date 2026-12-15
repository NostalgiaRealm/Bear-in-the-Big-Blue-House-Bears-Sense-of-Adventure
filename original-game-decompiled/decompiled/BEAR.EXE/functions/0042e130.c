/* BEAR.EXE 0042e130 FUN_0042e130 | reconstructed */

undefined4 FUN_0042e130(int param_1)

{
  bool bVar1;
  
  if (param_1 == DAT_004cf78c) {
    return 1;
  }
  if (param_1 != DAT_004cf680) {
    if (param_1 == DAT_004cf67c) {
LAB_0042e1e6:
      bVar1 = true;
    }
    else {
      if (param_1 == DAT_004d1aa4) {
LAB_0042e1d9:
        bVar1 = true;
      }
      else {
        if (param_1 == DAT_004cf818) {
LAB_0042e1cc:
          bVar1 = true;
        }
        else {
          if (param_1 == DAT_004cf824) {
LAB_0042e1bf:
            bVar1 = true;
          }
          else {
            if (param_1 == DAT_004d1c50) {
LAB_0042e1b2:
              bVar1 = true;
            }
            else {
              if (param_1 == DAT_004d1c3c) {
LAB_0042e1a5:
                bVar1 = true;
              }
              else {
                if ((param_1 == DAT_004d1c40) || (bVar1 = FUN_00401340(param_1), bVar1)) {
                  bVar1 = true;
                }
                else {
                  bVar1 = false;
                }
                if (bVar1) goto LAB_0042e1a5;
                bVar1 = false;
              }
              if (bVar1) goto LAB_0042e1b2;
              bVar1 = false;
            }
            if (bVar1) goto LAB_0042e1bf;
            bVar1 = false;
          }
          if (bVar1) goto LAB_0042e1cc;
          bVar1 = false;
        }
        if (bVar1) goto LAB_0042e1d9;
        bVar1 = false;
      }
      if (bVar1) goto LAB_0042e1e6;
      bVar1 = false;
    }
    if (!bVar1) {
      bVar1 = false;
      goto LAB_0042e1f8;
    }
  }
  bVar1 = true;
LAB_0042e1f8:
  if (bVar1) {
    return 1;
  }
  return 0;
}


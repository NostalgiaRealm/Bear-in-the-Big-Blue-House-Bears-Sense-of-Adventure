/* BEAR.EXE 00417130 FUN_00417130 | reconstructed */

undefined4 FUN_00417130(int param_1)

{
  bool bVar1;
  
  if (param_1 == DAT_004cf6fc) {
    return 1;
  }
  if (param_1 != DAT_004cf684) {
    if (param_1 == DAT_004cf67c) {
LAB_004171e6:
      bVar1 = true;
    }
    else {
      if (param_1 == DAT_004d1aa4) {
LAB_004171d9:
        bVar1 = true;
      }
      else {
        if (param_1 == DAT_004cf818) {
LAB_004171cc:
          bVar1 = true;
        }
        else {
          if (param_1 == DAT_004cf824) {
LAB_004171bf:
            bVar1 = true;
          }
          else {
            if (param_1 == DAT_004d1c50) {
LAB_004171b2:
              bVar1 = true;
            }
            else {
              if (param_1 == DAT_004d1c3c) {
LAB_004171a5:
                bVar1 = true;
              }
              else {
                if ((param_1 == DAT_004d1c40) || (bVar1 = FUN_00401340(param_1), bVar1)) {
                  bVar1 = true;
                }
                else {
                  bVar1 = false;
                }
                if (bVar1) goto LAB_004171a5;
                bVar1 = false;
              }
              if (bVar1) goto LAB_004171b2;
              bVar1 = false;
            }
            if (bVar1) goto LAB_004171bf;
            bVar1 = false;
          }
          if (bVar1) goto LAB_004171cc;
          bVar1 = false;
        }
        if (bVar1) goto LAB_004171d9;
        bVar1 = false;
      }
      if (bVar1) goto LAB_004171e6;
      bVar1 = false;
    }
    if (!bVar1) {
      bVar1 = false;
      goto LAB_004171f8;
    }
  }
  bVar1 = true;
LAB_004171f8:
  if (bVar1) {
    return 1;
  }
  return 0;
}


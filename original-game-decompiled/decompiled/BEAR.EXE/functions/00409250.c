/* BEAR.EXE 00409250 FUN_00409250 | reconstructed */

undefined4 FUN_00409250(int param_1)

{
  bool bVar1;
  
  if (param_1 == DAT_004cf6a8) {
    return 1;
  }
  if (param_1 != DAT_004cf680) {
    if (param_1 == DAT_004cf67c) {
LAB_00409306:
      bVar1 = true;
    }
    else {
      if (param_1 == DAT_004d1aa4) {
LAB_004092f9:
        bVar1 = true;
      }
      else {
        if (param_1 == DAT_004cf818) {
LAB_004092ec:
          bVar1 = true;
        }
        else {
          if (param_1 == DAT_004cf824) {
LAB_004092df:
            bVar1 = true;
          }
          else {
            if (param_1 == DAT_004d1c50) {
LAB_004092d2:
              bVar1 = true;
            }
            else {
              if (param_1 == DAT_004d1c3c) {
LAB_004092c5:
                bVar1 = true;
              }
              else {
                if ((param_1 == DAT_004d1c40) || (bVar1 = FUN_00401340(param_1), bVar1)) {
                  bVar1 = true;
                }
                else {
                  bVar1 = false;
                }
                if (bVar1) goto LAB_004092c5;
                bVar1 = false;
              }
              if (bVar1) goto LAB_004092d2;
              bVar1 = false;
            }
            if (bVar1) goto LAB_004092df;
            bVar1 = false;
          }
          if (bVar1) goto LAB_004092ec;
          bVar1 = false;
        }
        if (bVar1) goto LAB_004092f9;
        bVar1 = false;
      }
      if (bVar1) goto LAB_00409306;
      bVar1 = false;
    }
    if (!bVar1) {
      bVar1 = false;
      goto LAB_00409318;
    }
  }
  bVar1 = true;
LAB_00409318:
  if (bVar1) {
    return 1;
  }
  return 0;
}


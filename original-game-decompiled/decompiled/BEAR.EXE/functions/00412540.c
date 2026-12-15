/* BEAR.EXE 00412540 FUN_00412540 | reconstructed */

undefined4 FUN_00412540(int param_1)

{
  bool bVar1;
  
  if (param_1 == DAT_004cf6dc) {
    return 1;
  }
  if (param_1 != DAT_004cf67c) {
    if (param_1 == DAT_004d1aa4) {
LAB_004125e4:
      bVar1 = true;
    }
    else {
      if (param_1 == DAT_004cf818) {
LAB_004125d7:
        bVar1 = true;
      }
      else {
        if (param_1 == DAT_004cf824) {
LAB_004125ca:
          bVar1 = true;
        }
        else {
          if (param_1 == DAT_004d1c50) {
LAB_004125bd:
            bVar1 = true;
          }
          else {
            if (param_1 == DAT_004d1c3c) {
LAB_004125b0:
              bVar1 = true;
            }
            else {
              if ((param_1 == DAT_004d1c40) || (param_1 == DAT_004d1c44)) {
                bVar1 = true;
              }
              else {
                bVar1 = false;
              }
              if (bVar1) goto LAB_004125b0;
              bVar1 = false;
            }
            if (bVar1) goto LAB_004125bd;
            bVar1 = false;
          }
          if (bVar1) goto LAB_004125ca;
          bVar1 = false;
        }
        if (bVar1) goto LAB_004125d7;
        bVar1 = false;
      }
      if (bVar1) goto LAB_004125e4;
      bVar1 = false;
    }
    if (!bVar1) {
      bVar1 = false;
      goto LAB_004125f6;
    }
  }
  bVar1 = true;
LAB_004125f6:
  if (bVar1) {
    return 1;
  }
  return 0;
}


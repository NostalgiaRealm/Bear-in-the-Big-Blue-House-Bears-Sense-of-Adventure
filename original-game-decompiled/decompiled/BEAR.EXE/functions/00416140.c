/* BEAR.EXE 00416140 FUN_00416140 | reconstructed */

undefined4 FUN_00416140(int param_1)

{
  bool bVar1;
  
  if (param_1 == DAT_004cf6f4) {
    return 1;
  }
  if (param_1 != DAT_004cf67c) {
    if (param_1 == DAT_004d1aa4) {
LAB_004161e4:
      bVar1 = true;
    }
    else {
      if (param_1 == DAT_004cf818) {
LAB_004161d7:
        bVar1 = true;
      }
      else {
        if (param_1 == DAT_004cf824) {
LAB_004161ca:
          bVar1 = true;
        }
        else {
          if (param_1 == DAT_004d1c50) {
LAB_004161bd:
            bVar1 = true;
          }
          else {
            if (param_1 == DAT_004d1c3c) {
LAB_004161b0:
              bVar1 = true;
            }
            else {
              if ((param_1 == DAT_004d1c40) || (param_1 == DAT_004d1c44)) {
                bVar1 = true;
              }
              else {
                bVar1 = false;
              }
              if (bVar1) goto LAB_004161b0;
              bVar1 = false;
            }
            if (bVar1) goto LAB_004161bd;
            bVar1 = false;
          }
          if (bVar1) goto LAB_004161ca;
          bVar1 = false;
        }
        if (bVar1) goto LAB_004161d7;
        bVar1 = false;
      }
      if (bVar1) goto LAB_004161e4;
      bVar1 = false;
    }
    if (!bVar1) {
      bVar1 = false;
      goto LAB_004161f6;
    }
  }
  bVar1 = true;
LAB_004161f6:
  if (bVar1) {
    return 1;
  }
  return 0;
}


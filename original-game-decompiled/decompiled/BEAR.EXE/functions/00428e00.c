/* BEAR.EXE 00428e00 FUN_00428e00 | reconstructed */

undefined4 FUN_00428e00(int param_1)

{
  bool bVar1;
  
  if (param_1 == DAT_004cf774) {
    return 1;
  }
  if (param_1 != DAT_004cf67c) {
    if (param_1 == DAT_004d1aa4) {
LAB_00428ea4:
      bVar1 = true;
    }
    else {
      if (param_1 == DAT_004cf818) {
LAB_00428e97:
        bVar1 = true;
      }
      else {
        if (param_1 == DAT_004cf824) {
LAB_00428e8a:
          bVar1 = true;
        }
        else {
          if (param_1 == DAT_004d1c50) {
LAB_00428e7d:
            bVar1 = true;
          }
          else {
            if (param_1 == DAT_004d1c3c) {
LAB_00428e70:
              bVar1 = true;
            }
            else {
              if ((param_1 == DAT_004d1c40) || (param_1 == DAT_004d1c44)) {
                bVar1 = true;
              }
              else {
                bVar1 = false;
              }
              if (bVar1) goto LAB_00428e70;
              bVar1 = false;
            }
            if (bVar1) goto LAB_00428e7d;
            bVar1 = false;
          }
          if (bVar1) goto LAB_00428e8a;
          bVar1 = false;
        }
        if (bVar1) goto LAB_00428e97;
        bVar1 = false;
      }
      if (bVar1) goto LAB_00428ea4;
      bVar1 = false;
    }
    if (!bVar1) {
      bVar1 = false;
      goto LAB_00428eb6;
    }
  }
  bVar1 = true;
LAB_00428eb6:
  if (bVar1) {
    return 1;
  }
  return 0;
}


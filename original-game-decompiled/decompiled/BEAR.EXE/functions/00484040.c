/* BEAR.EXE 00484040 FUN_00484040 | reconstructed */

undefined4 FUN_00484040(int param_1)

{
  bool bVar1;
  
  if (param_1 == DAT_004d1cb8) {
    return 1;
  }
  if (param_1 != DAT_004cf81c) {
    if (param_1 == DAT_004cf804) {
LAB_004840e4:
      bVar1 = true;
    }
    else {
      if (param_1 == DAT_004cf818) {
LAB_004840d7:
        bVar1 = true;
      }
      else {
        if (param_1 == DAT_004cf824) {
LAB_004840ca:
          bVar1 = true;
        }
        else {
          if (param_1 == DAT_004d1c50) {
LAB_004840bd:
            bVar1 = true;
          }
          else {
            if (param_1 == DAT_004d1c3c) {
LAB_004840b0:
              bVar1 = true;
            }
            else {
              if ((param_1 == DAT_004d1c40) || (param_1 == DAT_004d1c44)) {
                bVar1 = true;
              }
              else {
                bVar1 = false;
              }
              if (bVar1) goto LAB_004840b0;
              bVar1 = false;
            }
            if (bVar1) goto LAB_004840bd;
            bVar1 = false;
          }
          if (bVar1) goto LAB_004840ca;
          bVar1 = false;
        }
        if (bVar1) goto LAB_004840d7;
        bVar1 = false;
      }
      if (bVar1) goto LAB_004840e4;
      bVar1 = false;
    }
    if (!bVar1) {
      bVar1 = false;
      goto LAB_004840f6;
    }
  }
  bVar1 = true;
LAB_004840f6:
  if (bVar1) {
    return 1;
  }
  return 0;
}


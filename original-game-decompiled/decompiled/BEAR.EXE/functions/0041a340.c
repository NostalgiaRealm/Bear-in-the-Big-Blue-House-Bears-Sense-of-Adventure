/* BEAR.EXE 0041a340 FUN_0041a340 | reconstructed */

undefined4 FUN_0041a340(int param_1)

{
  bool bVar1;
  
  if (param_1 == DAT_004cf71c) {
    return 1;
  }
  if (param_1 != DAT_004cf67c) {
    if (param_1 == DAT_004d1aa4) {
LAB_0041a3e4:
      bVar1 = true;
    }
    else {
      if (param_1 == DAT_004cf818) {
LAB_0041a3d7:
        bVar1 = true;
      }
      else {
        if (param_1 == DAT_004cf824) {
LAB_0041a3ca:
          bVar1 = true;
        }
        else {
          if (param_1 == DAT_004d1c50) {
LAB_0041a3bd:
            bVar1 = true;
          }
          else {
            if (param_1 == DAT_004d1c3c) {
LAB_0041a3b0:
              bVar1 = true;
            }
            else {
              if ((param_1 == DAT_004d1c40) || (param_1 == DAT_004d1c44)) {
                bVar1 = true;
              }
              else {
                bVar1 = false;
              }
              if (bVar1) goto LAB_0041a3b0;
              bVar1 = false;
            }
            if (bVar1) goto LAB_0041a3bd;
            bVar1 = false;
          }
          if (bVar1) goto LAB_0041a3ca;
          bVar1 = false;
        }
        if (bVar1) goto LAB_0041a3d7;
        bVar1 = false;
      }
      if (bVar1) goto LAB_0041a3e4;
      bVar1 = false;
    }
    if (!bVar1) {
      bVar1 = false;
      goto LAB_0041a3f6;
    }
  }
  bVar1 = true;
LAB_0041a3f6:
  if (bVar1) {
    return 1;
  }
  return 0;
}


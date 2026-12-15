/* BEAR.EXE 004381d0 FUN_004381d0 | reconstructed */

undefined4 FUN_004381d0(int param_1)

{
  bool bVar1;
  
  if (param_1 == DAT_004cf7b0) {
    return 1;
  }
  if (param_1 != DAT_004cf67c) {
    if (param_1 == DAT_004d1aa4) {
LAB_00438274:
      bVar1 = true;
    }
    else {
      if (param_1 == DAT_004cf818) {
LAB_00438267:
        bVar1 = true;
      }
      else {
        if (param_1 == DAT_004cf824) {
LAB_0043825a:
          bVar1 = true;
        }
        else {
          if (param_1 == DAT_004d1c50) {
LAB_0043824d:
            bVar1 = true;
          }
          else {
            if (param_1 == DAT_004d1c3c) {
LAB_00438240:
              bVar1 = true;
            }
            else {
              if ((param_1 == DAT_004d1c40) || (param_1 == DAT_004d1c44)) {
                bVar1 = true;
              }
              else {
                bVar1 = false;
              }
              if (bVar1) goto LAB_00438240;
              bVar1 = false;
            }
            if (bVar1) goto LAB_0043824d;
            bVar1 = false;
          }
          if (bVar1) goto LAB_0043825a;
          bVar1 = false;
        }
        if (bVar1) goto LAB_00438267;
        bVar1 = false;
      }
      if (bVar1) goto LAB_00438274;
      bVar1 = false;
    }
    if (!bVar1) {
      bVar1 = false;
      goto LAB_00438286;
    }
  }
  bVar1 = true;
LAB_00438286:
  if (bVar1) {
    return 1;
  }
  return 0;
}


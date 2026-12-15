/* BEAR.EXE 0040c450 FUN_0040c450 | reconstructed */

undefined4 FUN_0040c450(int param_1)

{
  bool bVar1;
  
  if (param_1 == DAT_004cf6b8) {
    return 1;
  }
  if (param_1 != DAT_004cf684) {
    if (param_1 == DAT_004cf67c) {
LAB_0040c506:
      bVar1 = true;
    }
    else {
      if (param_1 == DAT_004d1aa4) {
LAB_0040c4f9:
        bVar1 = true;
      }
      else {
        if (param_1 == DAT_004cf818) {
LAB_0040c4ec:
          bVar1 = true;
        }
        else {
          if (param_1 == DAT_004cf824) {
LAB_0040c4df:
            bVar1 = true;
          }
          else {
            if (param_1 == DAT_004d1c50) {
LAB_0040c4d2:
              bVar1 = true;
            }
            else {
              if (param_1 == DAT_004d1c3c) {
LAB_0040c4c5:
                bVar1 = true;
              }
              else {
                if ((param_1 == DAT_004d1c40) || (bVar1 = FUN_00401340(param_1), bVar1)) {
                  bVar1 = true;
                }
                else {
                  bVar1 = false;
                }
                if (bVar1) goto LAB_0040c4c5;
                bVar1 = false;
              }
              if (bVar1) goto LAB_0040c4d2;
              bVar1 = false;
            }
            if (bVar1) goto LAB_0040c4df;
            bVar1 = false;
          }
          if (bVar1) goto LAB_0040c4ec;
          bVar1 = false;
        }
        if (bVar1) goto LAB_0040c4f9;
        bVar1 = false;
      }
      if (bVar1) goto LAB_0040c506;
      bVar1 = false;
    }
    if (!bVar1) {
      bVar1 = false;
      goto LAB_0040c518;
    }
  }
  bVar1 = true;
LAB_0040c518:
  if (bVar1) {
    return 1;
  }
  return 0;
}


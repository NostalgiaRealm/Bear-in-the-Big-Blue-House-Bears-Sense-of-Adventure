/* BEAR.EXE 0041fb80 FUN_0041fb80 | reconstructed */

undefined4 FUN_0041fb80(int param_1)

{
  bool bVar1;
  
  if (param_1 == DAT_004cf740) {
    return 1;
  }
  if (param_1 != DAT_004cf680) {
    if (param_1 == DAT_004cf67c) {
LAB_0041fc36:
      bVar1 = true;
    }
    else {
      if (param_1 == DAT_004d1aa4) {
LAB_0041fc29:
        bVar1 = true;
      }
      else {
        if (param_1 == DAT_004cf818) {
LAB_0041fc1c:
          bVar1 = true;
        }
        else {
          if (param_1 == DAT_004cf824) {
LAB_0041fc0f:
            bVar1 = true;
          }
          else {
            if (param_1 == DAT_004d1c50) {
LAB_0041fc02:
              bVar1 = true;
            }
            else {
              if (param_1 == DAT_004d1c3c) {
LAB_0041fbf5:
                bVar1 = true;
              }
              else {
                if ((param_1 == DAT_004d1c40) || (bVar1 = FUN_00401340(param_1), bVar1)) {
                  bVar1 = true;
                }
                else {
                  bVar1 = false;
                }
                if (bVar1) goto LAB_0041fbf5;
                bVar1 = false;
              }
              if (bVar1) goto LAB_0041fc02;
              bVar1 = false;
            }
            if (bVar1) goto LAB_0041fc0f;
            bVar1 = false;
          }
          if (bVar1) goto LAB_0041fc1c;
          bVar1 = false;
        }
        if (bVar1) goto LAB_0041fc29;
        bVar1 = false;
      }
      if (bVar1) goto LAB_0041fc36;
      bVar1 = false;
    }
    if (!bVar1) {
      bVar1 = false;
      goto LAB_0041fc48;
    }
  }
  bVar1 = true;
LAB_0041fc48:
  if (bVar1) {
    return 1;
  }
  return 0;
}


/* BEAR.EXE 00480f70 FUN_00480f70 | reconstructed */

undefined4 FUN_00480f70(int param_1)

{
  bool bVar1;
  
  if (param_1 == DAT_004d1cac) {
    return 1;
  }
  if (param_1 != DAT_004cf81c) {
    if (param_1 == DAT_004cf804) {
LAB_00481014:
      bVar1 = true;
    }
    else {
      if (param_1 == DAT_004cf818) {
LAB_00481007:
        bVar1 = true;
      }
      else {
        if (param_1 == DAT_004cf824) {
LAB_00480ffa:
          bVar1 = true;
        }
        else {
          if (param_1 == DAT_004d1c50) {
LAB_00480fed:
            bVar1 = true;
          }
          else {
            if (param_1 == DAT_004d1c3c) {
LAB_00480fe0:
              bVar1 = true;
            }
            else {
              if ((param_1 == DAT_004d1c40) || (param_1 == DAT_004d1c44)) {
                bVar1 = true;
              }
              else {
                bVar1 = false;
              }
              if (bVar1) goto LAB_00480fe0;
              bVar1 = false;
            }
            if (bVar1) goto LAB_00480fed;
            bVar1 = false;
          }
          if (bVar1) goto LAB_00480ffa;
          bVar1 = false;
        }
        if (bVar1) goto LAB_00481007;
        bVar1 = false;
      }
      if (bVar1) goto LAB_00481014;
      bVar1 = false;
    }
    if (!bVar1) {
      bVar1 = false;
      goto LAB_00481026;
    }
  }
  bVar1 = true;
LAB_00481026:
  if (bVar1) {
    return 1;
  }
  return 0;
}


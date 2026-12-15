/* BEAR.EXE 00465760 FUN_00465760 | reconstructed */

undefined4 FUN_00465760(int param_1)

{
  bool bVar1;
  
  if (param_1 == DAT_004d1ac0) {
    return 1;
  }
  if (param_1 != DAT_004d1ca8) {
    if (param_1 == DAT_004cf804) {
LAB_00465804:
      bVar1 = true;
    }
    else {
      if (param_1 == DAT_004cf818) {
LAB_004657f7:
        bVar1 = true;
      }
      else {
        if (param_1 == DAT_004cf824) {
LAB_004657ea:
          bVar1 = true;
        }
        else {
          if (param_1 == DAT_004d1c50) {
LAB_004657dd:
            bVar1 = true;
          }
          else {
            if (param_1 == DAT_004d1c3c) {
LAB_004657d0:
              bVar1 = true;
            }
            else {
              if ((param_1 == DAT_004d1c40) || (param_1 == DAT_004d1c44)) {
                bVar1 = true;
              }
              else {
                bVar1 = false;
              }
              if (bVar1) goto LAB_004657d0;
              bVar1 = false;
            }
            if (bVar1) goto LAB_004657dd;
            bVar1 = false;
          }
          if (bVar1) goto LAB_004657ea;
          bVar1 = false;
        }
        if (bVar1) goto LAB_004657f7;
        bVar1 = false;
      }
      if (bVar1) goto LAB_00465804;
      bVar1 = false;
    }
    if (!bVar1) {
      bVar1 = false;
      goto LAB_00465816;
    }
  }
  bVar1 = true;
LAB_00465816:
  if (bVar1) {
    return 1;
  }
  return 0;
}


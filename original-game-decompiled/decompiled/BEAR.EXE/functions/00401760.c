/* BEAR.EXE 00401760 FUN_00401760 | reconstructed */

undefined4 FUN_00401760(int param_1)

{
  bool bVar1;
  
  if (param_1 == DAT_004cf7f8) {
    return 1;
  }
  if (param_1 != DAT_004cf81c) {
    if (param_1 == DAT_004cf804) {
LAB_00401804:
      bVar1 = true;
    }
    else {
      if (param_1 == DAT_004cf818) {
LAB_004017f7:
        bVar1 = true;
      }
      else {
        if (param_1 == DAT_004cf824) {
LAB_004017ea:
          bVar1 = true;
        }
        else {
          if (param_1 == DAT_004d1c50) {
LAB_004017dd:
            bVar1 = true;
          }
          else {
            if (param_1 == DAT_004d1c3c) {
LAB_004017d0:
              bVar1 = true;
            }
            else {
              if ((param_1 == DAT_004d1c40) || (param_1 == DAT_004d1c44)) {
                bVar1 = true;
              }
              else {
                bVar1 = false;
              }
              if (bVar1) goto LAB_004017d0;
              bVar1 = false;
            }
            if (bVar1) goto LAB_004017dd;
            bVar1 = false;
          }
          if (bVar1) goto LAB_004017ea;
          bVar1 = false;
        }
        if (bVar1) goto LAB_004017f7;
        bVar1 = false;
      }
      if (bVar1) goto LAB_00401804;
      bVar1 = false;
    }
    if (!bVar1) {
      bVar1 = false;
      goto LAB_00401816;
    }
  }
  bVar1 = true;
LAB_00401816:
  if (bVar1) {
    return 1;
  }
  return 0;
}


/* BEAR.EXE 00438410 FUN_00438410 | reconstructed */

undefined4 FUN_00438410(int param_1)

{
  bool bVar1;
  
  if (param_1 == DAT_004cf7b4) {
    return 1;
  }
  if (param_1 != DAT_004d1aa4) {
    if (param_1 == DAT_004cf818) {
LAB_0043849b:
      bVar1 = true;
    }
    else {
      if (param_1 == DAT_004cf824) {
LAB_0043848e:
        bVar1 = true;
      }
      else {
        if (param_1 == DAT_004d1c50) {
LAB_00438481:
          bVar1 = true;
        }
        else {
          if (param_1 == DAT_004d1c3c) {
LAB_00438474:
            bVar1 = true;
          }
          else {
            if ((param_1 == DAT_004d1c40) || (param_1 == DAT_004d1c44)) {
              bVar1 = true;
            }
            else {
              bVar1 = false;
            }
            if (bVar1) goto LAB_00438474;
            bVar1 = false;
          }
          if (bVar1) goto LAB_00438481;
          bVar1 = false;
        }
        if (bVar1) goto LAB_0043848e;
        bVar1 = false;
      }
      if (bVar1) goto LAB_0043849b;
      bVar1 = false;
    }
    if (!bVar1) {
      bVar1 = false;
      goto LAB_004384ad;
    }
  }
  bVar1 = true;
LAB_004384ad:
  if (bVar1) {
    return 1;
  }
  return 0;
}


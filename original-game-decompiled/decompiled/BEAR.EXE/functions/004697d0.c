/* BEAR.EXE 004697d0 FUN_004697d0 | reconstructed */

undefined4 FUN_004697d0(int param_1)

{
  bool bVar1;
  
  if (param_1 == DAT_004cf804) {
    return 1;
  }
  if (param_1 != DAT_004cf818) {
    if (param_1 == DAT_004cf824) {
LAB_00469842:
      bVar1 = true;
    }
    else {
      if (param_1 == DAT_004d1c50) {
LAB_00469835:
        bVar1 = true;
      }
      else {
        if (param_1 == DAT_004d1c3c) {
LAB_00469828:
          bVar1 = true;
        }
        else {
          if ((param_1 == DAT_004d1c40) || (param_1 == DAT_004d1c44)) {
            bVar1 = true;
          }
          else {
            bVar1 = false;
          }
          if (bVar1) goto LAB_00469828;
          bVar1 = false;
        }
        if (bVar1) goto LAB_00469835;
        bVar1 = false;
      }
      if (bVar1) goto LAB_00469842;
      bVar1 = false;
    }
    if (!bVar1) {
      bVar1 = false;
      goto LAB_00469854;
    }
  }
  bVar1 = true;
LAB_00469854:
  if (bVar1) {
    return 1;
  }
  return 0;
}


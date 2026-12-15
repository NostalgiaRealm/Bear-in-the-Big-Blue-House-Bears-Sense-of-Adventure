/* BEAR.EXE 00411c40 FUN_00411c40 | reconstructed */

undefined4 FUN_00411c40(int param_1)

{
  bool bVar1;
  
  if (param_1 == DAT_004cf6cc) {
    return 1;
  }
  if (param_1 != DAT_004cf67c) {
    if (param_1 == DAT_004d1aa4) {
LAB_00411ce4:
      bVar1 = true;
    }
    else {
      if (param_1 == DAT_004cf818) {
LAB_00411cd7:
        bVar1 = true;
      }
      else {
        if (param_1 == DAT_004cf824) {
LAB_00411cca:
          bVar1 = true;
        }
        else {
          if (param_1 == DAT_004d1c50) {
LAB_00411cbd:
            bVar1 = true;
          }
          else {
            if (param_1 == DAT_004d1c3c) {
LAB_00411cb0:
              bVar1 = true;
            }
            else {
              if ((param_1 == DAT_004d1c40) || (param_1 == DAT_004d1c44)) {
                bVar1 = true;
              }
              else {
                bVar1 = false;
              }
              if (bVar1) goto LAB_00411cb0;
              bVar1 = false;
            }
            if (bVar1) goto LAB_00411cbd;
            bVar1 = false;
          }
          if (bVar1) goto LAB_00411cca;
          bVar1 = false;
        }
        if (bVar1) goto LAB_00411cd7;
        bVar1 = false;
      }
      if (bVar1) goto LAB_00411ce4;
      bVar1 = false;
    }
    if (!bVar1) {
      bVar1 = false;
      goto LAB_00411cf6;
    }
  }
  bVar1 = true;
LAB_00411cf6:
  if (bVar1) {
    return 1;
  }
  return 0;
}


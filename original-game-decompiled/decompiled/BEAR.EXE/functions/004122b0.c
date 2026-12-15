/* BEAR.EXE 004122b0 FUN_004122b0 | reconstructed */

undefined4 FUN_004122b0(int param_1)

{
  bool bVar1;
  
  if (param_1 == DAT_004cf6d8) {
    return 1;
  }
  if (param_1 != DAT_004cf684) {
    if (param_1 == DAT_004cf67c) {
LAB_00412366:
      bVar1 = true;
    }
    else {
      if (param_1 == DAT_004d1aa4) {
LAB_00412359:
        bVar1 = true;
      }
      else {
        if (param_1 == DAT_004cf818) {
LAB_0041234c:
          bVar1 = true;
        }
        else {
          if (param_1 == DAT_004cf824) {
LAB_0041233f:
            bVar1 = true;
          }
          else {
            if (param_1 == DAT_004d1c50) {
LAB_00412332:
              bVar1 = true;
            }
            else {
              if (param_1 == DAT_004d1c3c) {
LAB_00412325:
                bVar1 = true;
              }
              else {
                if ((param_1 == DAT_004d1c40) || (bVar1 = FUN_00401340(param_1), bVar1)) {
                  bVar1 = true;
                }
                else {
                  bVar1 = false;
                }
                if (bVar1) goto LAB_00412325;
                bVar1 = false;
              }
              if (bVar1) goto LAB_00412332;
              bVar1 = false;
            }
            if (bVar1) goto LAB_0041233f;
            bVar1 = false;
          }
          if (bVar1) goto LAB_0041234c;
          bVar1 = false;
        }
        if (bVar1) goto LAB_00412359;
        bVar1 = false;
      }
      if (bVar1) goto LAB_00412366;
      bVar1 = false;
    }
    if (!bVar1) {
      bVar1 = false;
      goto LAB_00412378;
    }
  }
  bVar1 = true;
LAB_00412378:
  if (bVar1) {
    return 1;
  }
  return 0;
}


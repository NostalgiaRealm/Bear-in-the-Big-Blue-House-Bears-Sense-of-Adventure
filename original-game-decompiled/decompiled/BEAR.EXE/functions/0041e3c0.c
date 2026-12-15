/* BEAR.EXE 0041e3c0 FUN_0041e3c0 | reconstructed */

undefined4 FUN_0041e3c0(int param_1)

{
  bool bVar1;
  
  if (param_1 == DAT_004cf738) {
    return 1;
  }
  if (param_1 != DAT_004cf684) {
    if (param_1 == DAT_004cf67c) {
LAB_0041e476:
      bVar1 = true;
    }
    else {
      if (param_1 == DAT_004d1aa4) {
LAB_0041e469:
        bVar1 = true;
      }
      else {
        if (param_1 == DAT_004cf818) {
LAB_0041e45c:
          bVar1 = true;
        }
        else {
          if (param_1 == DAT_004cf824) {
LAB_0041e44f:
            bVar1 = true;
          }
          else {
            if (param_1 == DAT_004d1c50) {
LAB_0041e442:
              bVar1 = true;
            }
            else {
              if (param_1 == DAT_004d1c3c) {
LAB_0041e435:
                bVar1 = true;
              }
              else {
                if ((param_1 == DAT_004d1c40) || (bVar1 = FUN_00401340(param_1), bVar1)) {
                  bVar1 = true;
                }
                else {
                  bVar1 = false;
                }
                if (bVar1) goto LAB_0041e435;
                bVar1 = false;
              }
              if (bVar1) goto LAB_0041e442;
              bVar1 = false;
            }
            if (bVar1) goto LAB_0041e44f;
            bVar1 = false;
          }
          if (bVar1) goto LAB_0041e45c;
          bVar1 = false;
        }
        if (bVar1) goto LAB_0041e469;
        bVar1 = false;
      }
      if (bVar1) goto LAB_0041e476;
      bVar1 = false;
    }
    if (!bVar1) {
      bVar1 = false;
      goto LAB_0041e488;
    }
  }
  bVar1 = true;
LAB_0041e488:
  if (bVar1) {
    return 1;
  }
  return 0;
}


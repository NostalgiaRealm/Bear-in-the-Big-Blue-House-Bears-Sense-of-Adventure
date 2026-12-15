/* BEAR.EXE 0041e020 FUN_0041e020 | reconstructed */

undefined4 FUN_0041e020(int param_1)

{
  bool bVar1;
  
  if (param_1 == DAT_004cf730) {
    return 1;
  }
  if (param_1 != DAT_004cf67c) {
    if (param_1 == DAT_004d1aa4) {
LAB_0041e0c4:
      bVar1 = true;
    }
    else {
      if (param_1 == DAT_004cf818) {
LAB_0041e0b7:
        bVar1 = true;
      }
      else {
        if (param_1 == DAT_004cf824) {
LAB_0041e0aa:
          bVar1 = true;
        }
        else {
          if (param_1 == DAT_004d1c50) {
LAB_0041e09d:
            bVar1 = true;
          }
          else {
            if (param_1 == DAT_004d1c3c) {
LAB_0041e090:
              bVar1 = true;
            }
            else {
              if ((param_1 == DAT_004d1c40) || (param_1 == DAT_004d1c44)) {
                bVar1 = true;
              }
              else {
                bVar1 = false;
              }
              if (bVar1) goto LAB_0041e090;
              bVar1 = false;
            }
            if (bVar1) goto LAB_0041e09d;
            bVar1 = false;
          }
          if (bVar1) goto LAB_0041e0aa;
          bVar1 = false;
        }
        if (bVar1) goto LAB_0041e0b7;
        bVar1 = false;
      }
      if (bVar1) goto LAB_0041e0c4;
      bVar1 = false;
    }
    if (!bVar1) {
      bVar1 = false;
      goto LAB_0041e0d6;
    }
  }
  bVar1 = true;
LAB_0041e0d6:
  if (bVar1) {
    return 1;
  }
  return 0;
}


/* BEAR.EXE 00421a60 FUN_00421a60 | reconstructed */

undefined4 FUN_00421a60(int param_1)

{
  bool bVar1;
  
  if (param_1 == DAT_004cf74c) {
    return 1;
  }
  if (param_1 != DAT_004cf670) {
    if (param_1 == DAT_004cf67c) {
LAB_00421b16:
      bVar1 = true;
    }
    else {
      if (param_1 == DAT_004d1aa4) {
LAB_00421b09:
        bVar1 = true;
      }
      else {
        if (param_1 == DAT_004cf818) {
LAB_00421afc:
          bVar1 = true;
        }
        else {
          if (param_1 == DAT_004cf824) {
LAB_00421aef:
            bVar1 = true;
          }
          else {
            if (param_1 == DAT_004d1c50) {
LAB_00421ae2:
              bVar1 = true;
            }
            else {
              if (param_1 == DAT_004d1c3c) {
LAB_00421ad5:
                bVar1 = true;
              }
              else {
                if ((param_1 == DAT_004d1c40) || (bVar1 = FUN_00401340(param_1), bVar1)) {
                  bVar1 = true;
                }
                else {
                  bVar1 = false;
                }
                if (bVar1) goto LAB_00421ad5;
                bVar1 = false;
              }
              if (bVar1) goto LAB_00421ae2;
              bVar1 = false;
            }
            if (bVar1) goto LAB_00421aef;
            bVar1 = false;
          }
          if (bVar1) goto LAB_00421afc;
          bVar1 = false;
        }
        if (bVar1) goto LAB_00421b09;
        bVar1 = false;
      }
      if (bVar1) goto LAB_00421b16;
      bVar1 = false;
    }
    if (!bVar1) {
      bVar1 = false;
      goto LAB_00421b28;
    }
  }
  bVar1 = true;
LAB_00421b28:
  if (bVar1) {
    return 1;
  }
  return 0;
}


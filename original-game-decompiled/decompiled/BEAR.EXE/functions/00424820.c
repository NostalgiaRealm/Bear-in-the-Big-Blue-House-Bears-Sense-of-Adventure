/* BEAR.EXE 00424820 FUN_00424820 | reconstructed */

undefined4 FUN_00424820(int param_1)

{
  bool bVar1;
  
  if (param_1 == DAT_004cf75c) {
    return 1;
  }
  if (param_1 != DAT_004cf67c) {
    if (param_1 == DAT_004d1aa4) {
LAB_004248c4:
      bVar1 = true;
    }
    else {
      if (param_1 == DAT_004cf818) {
LAB_004248b7:
        bVar1 = true;
      }
      else {
        if (param_1 == DAT_004cf824) {
LAB_004248aa:
          bVar1 = true;
        }
        else {
          if (param_1 == DAT_004d1c50) {
LAB_0042489d:
            bVar1 = true;
          }
          else {
            if (param_1 == DAT_004d1c3c) {
LAB_00424890:
              bVar1 = true;
            }
            else {
              if ((param_1 == DAT_004d1c40) || (param_1 == DAT_004d1c44)) {
                bVar1 = true;
              }
              else {
                bVar1 = false;
              }
              if (bVar1) goto LAB_00424890;
              bVar1 = false;
            }
            if (bVar1) goto LAB_0042489d;
            bVar1 = false;
          }
          if (bVar1) goto LAB_004248aa;
          bVar1 = false;
        }
        if (bVar1) goto LAB_004248b7;
        bVar1 = false;
      }
      if (bVar1) goto LAB_004248c4;
      bVar1 = false;
    }
    if (!bVar1) {
      bVar1 = false;
      goto LAB_004248d6;
    }
  }
  bVar1 = true;
LAB_004248d6:
  if (bVar1) {
    return 1;
  }
  return 0;
}


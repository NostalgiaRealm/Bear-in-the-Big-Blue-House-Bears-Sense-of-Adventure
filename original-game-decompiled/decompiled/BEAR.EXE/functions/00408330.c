/* BEAR.EXE 00408330 FUN_00408330 | reconstructed */

undefined4 FUN_00408330(int param_1)

{
  bool bVar1;
  
  if (param_1 == DAT_004cf690) {
    return 1;
  }
  if (param_1 != DAT_004d1aa4) {
    if (param_1 == DAT_004cf818) {
LAB_004083bb:
      bVar1 = true;
    }
    else {
      if (param_1 == DAT_004cf824) {
LAB_004083ae:
        bVar1 = true;
      }
      else {
        if (param_1 == DAT_004d1c50) {
LAB_004083a1:
          bVar1 = true;
        }
        else {
          if (param_1 == DAT_004d1c3c) {
LAB_00408394:
            bVar1 = true;
          }
          else {
            if ((param_1 == DAT_004d1c40) || (param_1 == DAT_004d1c44)) {
              bVar1 = true;
            }
            else {
              bVar1 = false;
            }
            if (bVar1) goto LAB_00408394;
            bVar1 = false;
          }
          if (bVar1) goto LAB_004083a1;
          bVar1 = false;
        }
        if (bVar1) goto LAB_004083ae;
        bVar1 = false;
      }
      if (bVar1) goto LAB_004083bb;
      bVar1 = false;
    }
    if (!bVar1) {
      bVar1 = false;
      goto LAB_004083cd;
    }
  }
  bVar1 = true;
LAB_004083cd:
  if (bVar1) {
    return 1;
  }
  return 0;
}


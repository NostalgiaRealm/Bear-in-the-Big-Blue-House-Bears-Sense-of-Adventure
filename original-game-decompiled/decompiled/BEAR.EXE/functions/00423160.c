/* BEAR.EXE 00423160 FUN_00423160 | reconstructed */

undefined4 FUN_00423160(int param_1)

{
  bool bVar1;
  
  if (param_1 == DAT_004cf754) {
    return 1;
  }
  if (param_1 != DAT_004cf680) {
    if (param_1 == DAT_004cf67c) {
LAB_00423216:
      bVar1 = true;
    }
    else {
      if (param_1 == DAT_004d1aa4) {
LAB_00423209:
        bVar1 = true;
      }
      else {
        if (param_1 == DAT_004cf818) {
LAB_004231fc:
          bVar1 = true;
        }
        else {
          if (param_1 == DAT_004cf824) {
LAB_004231ef:
            bVar1 = true;
          }
          else {
            if (param_1 == DAT_004d1c50) {
LAB_004231e2:
              bVar1 = true;
            }
            else {
              if (param_1 == DAT_004d1c3c) {
LAB_004231d5:
                bVar1 = true;
              }
              else {
                if ((param_1 == DAT_004d1c40) || (bVar1 = FUN_00401340(param_1), bVar1)) {
                  bVar1 = true;
                }
                else {
                  bVar1 = false;
                }
                if (bVar1) goto LAB_004231d5;
                bVar1 = false;
              }
              if (bVar1) goto LAB_004231e2;
              bVar1 = false;
            }
            if (bVar1) goto LAB_004231ef;
            bVar1 = false;
          }
          if (bVar1) goto LAB_004231fc;
          bVar1 = false;
        }
        if (bVar1) goto LAB_00423209;
        bVar1 = false;
      }
      if (bVar1) goto LAB_00423216;
      bVar1 = false;
    }
    if (!bVar1) {
      bVar1 = false;
      goto LAB_00423228;
    }
  }
  bVar1 = true;
LAB_00423228:
  if (bVar1) {
    return 1;
  }
  return 0;
}


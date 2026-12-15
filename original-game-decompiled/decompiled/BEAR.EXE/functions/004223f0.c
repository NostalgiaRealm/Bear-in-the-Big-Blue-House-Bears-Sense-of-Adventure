/* BEAR.EXE 004223f0 FUN_004223f0 | reconstructed */

undefined4 FUN_004223f0(int param_1)

{
  bool bVar1;
  
  if (param_1 == DAT_004cf750) {
    return 1;
  }
  if (param_1 != DAT_004cf67c) {
    if (param_1 == DAT_004d1aa4) {
LAB_00422494:
      bVar1 = true;
    }
    else {
      if (param_1 == DAT_004cf818) {
LAB_00422487:
        bVar1 = true;
      }
      else {
        if (param_1 == DAT_004cf824) {
LAB_0042247a:
          bVar1 = true;
        }
        else {
          if (param_1 == DAT_004d1c50) {
LAB_0042246d:
            bVar1 = true;
          }
          else {
            if (param_1 == DAT_004d1c3c) {
LAB_00422460:
              bVar1 = true;
            }
            else {
              if ((param_1 == DAT_004d1c40) || (param_1 == DAT_004d1c44)) {
                bVar1 = true;
              }
              else {
                bVar1 = false;
              }
              if (bVar1) goto LAB_00422460;
              bVar1 = false;
            }
            if (bVar1) goto LAB_0042246d;
            bVar1 = false;
          }
          if (bVar1) goto LAB_0042247a;
          bVar1 = false;
        }
        if (bVar1) goto LAB_00422487;
        bVar1 = false;
      }
      if (bVar1) goto LAB_00422494;
      bVar1 = false;
    }
    if (!bVar1) {
      bVar1 = false;
      goto LAB_004224a6;
    }
  }
  bVar1 = true;
LAB_004224a6:
  if (bVar1) {
    return 1;
  }
  return 0;
}


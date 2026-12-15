/* BEAR.EXE 0041ab00 FUN_0041ab00 | reconstructed */

undefined4 FUN_0041ab00(int param_1)

{
  bool bVar1;
  
  if (param_1 == DAT_004cf728) {
    return 1;
  }
  if (param_1 != DAT_004cf67c) {
    if (param_1 == DAT_004d1aa4) {
LAB_0041aba4:
      bVar1 = true;
    }
    else {
      if (param_1 == DAT_004cf818) {
LAB_0041ab97:
        bVar1 = true;
      }
      else {
        if (param_1 == DAT_004cf824) {
LAB_0041ab8a:
          bVar1 = true;
        }
        else {
          if (param_1 == DAT_004d1c50) {
LAB_0041ab7d:
            bVar1 = true;
          }
          else {
            if (param_1 == DAT_004d1c3c) {
LAB_0041ab70:
              bVar1 = true;
            }
            else {
              if ((param_1 == DAT_004d1c40) || (param_1 == DAT_004d1c44)) {
                bVar1 = true;
              }
              else {
                bVar1 = false;
              }
              if (bVar1) goto LAB_0041ab70;
              bVar1 = false;
            }
            if (bVar1) goto LAB_0041ab7d;
            bVar1 = false;
          }
          if (bVar1) goto LAB_0041ab8a;
          bVar1 = false;
        }
        if (bVar1) goto LAB_0041ab97;
        bVar1 = false;
      }
      if (bVar1) goto LAB_0041aba4;
      bVar1 = false;
    }
    if (!bVar1) {
      bVar1 = false;
      goto LAB_0041abb6;
    }
  }
  bVar1 = true;
LAB_0041abb6:
  if (bVar1) {
    return 1;
  }
  return 0;
}


/* BEAR.EXE 00436270 FUN_00436270 | reconstructed */

undefined4 FUN_00436270(int param_1)

{
  bool bVar1;
  
  if (param_1 == DAT_004cf79c) {
    return 1;
  }
  if (param_1 != DAT_004cf670) {
    if (param_1 == DAT_004cf67c) {
LAB_00436326:
      bVar1 = true;
    }
    else {
      if (param_1 == DAT_004d1aa4) {
LAB_00436319:
        bVar1 = true;
      }
      else {
        if (param_1 == DAT_004cf818) {
LAB_0043630c:
          bVar1 = true;
        }
        else {
          if (param_1 == DAT_004cf824) {
LAB_004362ff:
            bVar1 = true;
          }
          else {
            if (param_1 == DAT_004d1c50) {
LAB_004362f2:
              bVar1 = true;
            }
            else {
              if (param_1 == DAT_004d1c3c) {
LAB_004362e5:
                bVar1 = true;
              }
              else {
                if ((param_1 == DAT_004d1c40) || (bVar1 = FUN_00401340(param_1), bVar1)) {
                  bVar1 = true;
                }
                else {
                  bVar1 = false;
                }
                if (bVar1) goto LAB_004362e5;
                bVar1 = false;
              }
              if (bVar1) goto LAB_004362f2;
              bVar1 = false;
            }
            if (bVar1) goto LAB_004362ff;
            bVar1 = false;
          }
          if (bVar1) goto LAB_0043630c;
          bVar1 = false;
        }
        if (bVar1) goto LAB_00436319;
        bVar1 = false;
      }
      if (bVar1) goto LAB_00436326;
      bVar1 = false;
    }
    if (!bVar1) {
      bVar1 = false;
      goto LAB_00436338;
    }
  }
  bVar1 = true;
LAB_00436338:
  if (bVar1) {
    return 1;
  }
  return 0;
}


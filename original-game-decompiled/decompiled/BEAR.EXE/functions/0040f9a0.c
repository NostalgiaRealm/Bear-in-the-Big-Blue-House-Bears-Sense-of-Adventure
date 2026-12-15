/* BEAR.EXE 0040f9a0 FUN_0040f9a0 | reconstructed */

undefined4 FUN_0040f9a0(int param_1)

{
  bool bVar1;
  
  if (param_1 == DAT_004cf6c0) {
    return 1;
  }
  if (param_1 != DAT_004cf680) {
    if (param_1 == DAT_004cf67c) {
LAB_0040fa56:
      bVar1 = true;
    }
    else {
      if (param_1 == DAT_004d1aa4) {
LAB_0040fa49:
        bVar1 = true;
      }
      else {
        if (param_1 == DAT_004cf818) {
LAB_0040fa3c:
          bVar1 = true;
        }
        else {
          if (param_1 == DAT_004cf824) {
LAB_0040fa2f:
            bVar1 = true;
          }
          else {
            if (param_1 == DAT_004d1c50) {
LAB_0040fa22:
              bVar1 = true;
            }
            else {
              if (param_1 == DAT_004d1c3c) {
LAB_0040fa15:
                bVar1 = true;
              }
              else {
                if ((param_1 == DAT_004d1c40) || (bVar1 = FUN_00401340(param_1), bVar1)) {
                  bVar1 = true;
                }
                else {
                  bVar1 = false;
                }
                if (bVar1) goto LAB_0040fa15;
                bVar1 = false;
              }
              if (bVar1) goto LAB_0040fa22;
              bVar1 = false;
            }
            if (bVar1) goto LAB_0040fa2f;
            bVar1 = false;
          }
          if (bVar1) goto LAB_0040fa3c;
          bVar1 = false;
        }
        if (bVar1) goto LAB_0040fa49;
        bVar1 = false;
      }
      if (bVar1) goto LAB_0040fa56;
      bVar1 = false;
    }
    if (!bVar1) {
      bVar1 = false;
      goto LAB_0040fa68;
    }
  }
  bVar1 = true;
LAB_0040fa68:
  if (bVar1) {
    return 1;
  }
  return 0;
}


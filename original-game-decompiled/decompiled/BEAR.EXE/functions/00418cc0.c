/* BEAR.EXE 00418cc0 FUN_00418cc0 | reconstructed */

undefined4 FUN_00418cc0(int param_1)

{
  bool bVar1;
  
  if (param_1 == DAT_004cf708) {
    return 1;
  }
  if (param_1 != DAT_004cf680) {
    if (param_1 == DAT_004cf67c) {
LAB_00418d76:
      bVar1 = true;
    }
    else {
      if (param_1 == DAT_004d1aa4) {
LAB_00418d69:
        bVar1 = true;
      }
      else {
        if (param_1 == DAT_004cf818) {
LAB_00418d5c:
          bVar1 = true;
        }
        else {
          if (param_1 == DAT_004cf824) {
LAB_00418d4f:
            bVar1 = true;
          }
          else {
            if (param_1 == DAT_004d1c50) {
LAB_00418d42:
              bVar1 = true;
            }
            else {
              if (param_1 == DAT_004d1c3c) {
LAB_00418d35:
                bVar1 = true;
              }
              else {
                if ((param_1 == DAT_004d1c40) || (bVar1 = FUN_00401340(param_1), bVar1)) {
                  bVar1 = true;
                }
                else {
                  bVar1 = false;
                }
                if (bVar1) goto LAB_00418d35;
                bVar1 = false;
              }
              if (bVar1) goto LAB_00418d42;
              bVar1 = false;
            }
            if (bVar1) goto LAB_00418d4f;
            bVar1 = false;
          }
          if (bVar1) goto LAB_00418d5c;
          bVar1 = false;
        }
        if (bVar1) goto LAB_00418d69;
        bVar1 = false;
      }
      if (bVar1) goto LAB_00418d76;
      bVar1 = false;
    }
    if (!bVar1) {
      bVar1 = false;
      goto LAB_00418d88;
    }
  }
  bVar1 = true;
LAB_00418d88:
  if (bVar1) {
    return 1;
  }
  return 0;
}


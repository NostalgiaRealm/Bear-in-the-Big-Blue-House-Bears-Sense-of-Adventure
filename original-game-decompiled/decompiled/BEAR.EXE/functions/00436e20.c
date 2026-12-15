/* BEAR.EXE 00436e20 FUN_00436e20 | reconstructed */

undefined4 FUN_00436e20(int param_1)

{
  bool bVar1;
  
  if (param_1 == DAT_004cf7a4) {
    return 1;
  }
  if (param_1 != DAT_004cf680) {
    if (param_1 == DAT_004cf67c) {
LAB_00436ed6:
      bVar1 = true;
    }
    else {
      if (param_1 == DAT_004d1aa4) {
LAB_00436ec9:
        bVar1 = true;
      }
      else {
        if (param_1 == DAT_004cf818) {
LAB_00436ebc:
          bVar1 = true;
        }
        else {
          if (param_1 == DAT_004cf824) {
LAB_00436eaf:
            bVar1 = true;
          }
          else {
            if (param_1 == DAT_004d1c50) {
LAB_00436ea2:
              bVar1 = true;
            }
            else {
              if (param_1 == DAT_004d1c3c) {
LAB_00436e95:
                bVar1 = true;
              }
              else {
                if ((param_1 == DAT_004d1c40) || (bVar1 = FUN_00401340(param_1), bVar1)) {
                  bVar1 = true;
                }
                else {
                  bVar1 = false;
                }
                if (bVar1) goto LAB_00436e95;
                bVar1 = false;
              }
              if (bVar1) goto LAB_00436ea2;
              bVar1 = false;
            }
            if (bVar1) goto LAB_00436eaf;
            bVar1 = false;
          }
          if (bVar1) goto LAB_00436ebc;
          bVar1 = false;
        }
        if (bVar1) goto LAB_00436ec9;
        bVar1 = false;
      }
      if (bVar1) goto LAB_00436ed6;
      bVar1 = false;
    }
    if (!bVar1) {
      bVar1 = false;
      goto LAB_00436ee8;
    }
  }
  bVar1 = true;
LAB_00436ee8:
  if (bVar1) {
    return 1;
  }
  return 0;
}


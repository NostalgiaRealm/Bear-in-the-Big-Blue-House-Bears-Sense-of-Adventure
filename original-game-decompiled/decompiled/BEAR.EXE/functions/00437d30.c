/* BEAR.EXE 00437d30 FUN_00437d30 | reconstructed */

undefined4 FUN_00437d30(int param_1)

{
  bool bVar1;
  
  if (param_1 == DAT_004cf7ac) {
    return 1;
  }
  if (param_1 != DAT_004cf670) {
    if (param_1 == DAT_004cf67c) {
LAB_00437de6:
      bVar1 = true;
    }
    else {
      if (param_1 == DAT_004d1aa4) {
LAB_00437dd9:
        bVar1 = true;
      }
      else {
        if (param_1 == DAT_004cf818) {
LAB_00437dcc:
          bVar1 = true;
        }
        else {
          if (param_1 == DAT_004cf824) {
LAB_00437dbf:
            bVar1 = true;
          }
          else {
            if (param_1 == DAT_004d1c50) {
LAB_00437db2:
              bVar1 = true;
            }
            else {
              if (param_1 == DAT_004d1c3c) {
LAB_00437da5:
                bVar1 = true;
              }
              else {
                if ((param_1 == DAT_004d1c40) || (bVar1 = FUN_00401340(param_1), bVar1)) {
                  bVar1 = true;
                }
                else {
                  bVar1 = false;
                }
                if (bVar1) goto LAB_00437da5;
                bVar1 = false;
              }
              if (bVar1) goto LAB_00437db2;
              bVar1 = false;
            }
            if (bVar1) goto LAB_00437dbf;
            bVar1 = false;
          }
          if (bVar1) goto LAB_00437dcc;
          bVar1 = false;
        }
        if (bVar1) goto LAB_00437dd9;
        bVar1 = false;
      }
      if (bVar1) goto LAB_00437de6;
      bVar1 = false;
    }
    if (!bVar1) {
      bVar1 = false;
      goto LAB_00437df8;
    }
  }
  bVar1 = true;
LAB_00437df8:
  if (bVar1) {
    return 1;
  }
  return 0;
}


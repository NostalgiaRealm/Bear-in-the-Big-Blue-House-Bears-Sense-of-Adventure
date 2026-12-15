/* BEAR.EXE 0042c070 FUN_0042c070 | reconstructed */

undefined4 FUN_0042c070(int param_1)

{
  bool bVar1;
  
  if (param_1 == DAT_004cf784) {
    return 1;
  }
  if (param_1 != DAT_004cf67c) {
    if (param_1 == DAT_004d1aa4) {
LAB_0042c114:
      bVar1 = true;
    }
    else {
      if (param_1 == DAT_004cf818) {
LAB_0042c107:
        bVar1 = true;
      }
      else {
        if (param_1 == DAT_004cf824) {
LAB_0042c0fa:
          bVar1 = true;
        }
        else {
          if (param_1 == DAT_004d1c50) {
LAB_0042c0ed:
            bVar1 = true;
          }
          else {
            if (param_1 == DAT_004d1c3c) {
LAB_0042c0e0:
              bVar1 = true;
            }
            else {
              if ((param_1 == DAT_004d1c40) || (param_1 == DAT_004d1c44)) {
                bVar1 = true;
              }
              else {
                bVar1 = false;
              }
              if (bVar1) goto LAB_0042c0e0;
              bVar1 = false;
            }
            if (bVar1) goto LAB_0042c0ed;
            bVar1 = false;
          }
          if (bVar1) goto LAB_0042c0fa;
          bVar1 = false;
        }
        if (bVar1) goto LAB_0042c107;
        bVar1 = false;
      }
      if (bVar1) goto LAB_0042c114;
      bVar1 = false;
    }
    if (!bVar1) {
      bVar1 = false;
      goto LAB_0042c126;
    }
  }
  bVar1 = true;
LAB_0042c126:
  if (bVar1) {
    return 1;
  }
  return 0;
}


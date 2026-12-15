/* BEAR.EXE 0045edc0 FUN_0045edc0 | reconstructed */

undefined4 FUN_0045edc0(int param_1)

{
  bool bVar1;
  
  if (param_1 == DAT_004cf7d8) {
    return 1;
  }
  if (param_1 != DAT_004cf67c) {
    if (param_1 == DAT_004d1aa4) {
LAB_0045ee64:
      bVar1 = true;
    }
    else {
      if (param_1 == DAT_004cf818) {
LAB_0045ee57:
        bVar1 = true;
      }
      else {
        if (param_1 == DAT_004cf824) {
LAB_0045ee4a:
          bVar1 = true;
        }
        else {
          if (param_1 == DAT_004d1c50) {
LAB_0045ee3d:
            bVar1 = true;
          }
          else {
            if (param_1 == DAT_004d1c3c) {
LAB_0045ee30:
              bVar1 = true;
            }
            else {
              if ((param_1 == DAT_004d1c40) || (param_1 == DAT_004d1c44)) {
                bVar1 = true;
              }
              else {
                bVar1 = false;
              }
              if (bVar1) goto LAB_0045ee30;
              bVar1 = false;
            }
            if (bVar1) goto LAB_0045ee3d;
            bVar1 = false;
          }
          if (bVar1) goto LAB_0045ee4a;
          bVar1 = false;
        }
        if (bVar1) goto LAB_0045ee57;
        bVar1 = false;
      }
      if (bVar1) goto LAB_0045ee64;
      bVar1 = false;
    }
    if (!bVar1) {
      bVar1 = false;
      goto LAB_0045ee76;
    }
  }
  bVar1 = true;
LAB_0045ee76:
  if (bVar1) {
    return 1;
  }
  return 0;
}


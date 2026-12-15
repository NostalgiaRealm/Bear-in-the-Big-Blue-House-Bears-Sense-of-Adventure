/* BEAR.EXE 00435310 FUN_00435310 | reconstructed */

undefined4 FUN_00435310(int param_1)

{
  bool bVar1;
  
  if (param_1 == DAT_004cf790) {
    return 1;
  }
  if (param_1 != DAT_004cf67c) {
    if (param_1 == DAT_004d1aa4) {
LAB_004353b4:
      bVar1 = true;
    }
    else {
      if (param_1 == DAT_004cf818) {
LAB_004353a7:
        bVar1 = true;
      }
      else {
        if (param_1 == DAT_004cf824) {
LAB_0043539a:
          bVar1 = true;
        }
        else {
          if (param_1 == DAT_004d1c50) {
LAB_0043538d:
            bVar1 = true;
          }
          else {
            if (param_1 == DAT_004d1c3c) {
LAB_00435380:
              bVar1 = true;
            }
            else {
              if ((param_1 == DAT_004d1c40) || (param_1 == DAT_004d1c44)) {
                bVar1 = true;
              }
              else {
                bVar1 = false;
              }
              if (bVar1) goto LAB_00435380;
              bVar1 = false;
            }
            if (bVar1) goto LAB_0043538d;
            bVar1 = false;
          }
          if (bVar1) goto LAB_0043539a;
          bVar1 = false;
        }
        if (bVar1) goto LAB_004353a7;
        bVar1 = false;
      }
      if (bVar1) goto LAB_004353b4;
      bVar1 = false;
    }
    if (!bVar1) {
      bVar1 = false;
      goto LAB_004353c6;
    }
  }
  bVar1 = true;
LAB_004353c6:
  if (bVar1) {
    return 1;
  }
  return 0;
}


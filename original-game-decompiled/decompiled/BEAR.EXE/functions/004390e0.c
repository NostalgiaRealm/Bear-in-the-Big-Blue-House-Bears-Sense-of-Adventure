/* BEAR.EXE 004390e0 FUN_004390e0 | reconstructed */

undefined4 FUN_004390e0(int param_1)

{
  bool bVar1;
  
  if (param_1 == DAT_004cf7c0) {
    return 1;
  }
  if (param_1 != DAT_004cf67c) {
    if (param_1 == DAT_004d1aa4) {
LAB_00439184:
      bVar1 = true;
    }
    else {
      if (param_1 == DAT_004cf818) {
LAB_00439177:
        bVar1 = true;
      }
      else {
        if (param_1 == DAT_004cf824) {
LAB_0043916a:
          bVar1 = true;
        }
        else {
          if (param_1 == DAT_004d1c50) {
LAB_0043915d:
            bVar1 = true;
          }
          else {
            if (param_1 == DAT_004d1c3c) {
LAB_00439150:
              bVar1 = true;
            }
            else {
              if ((param_1 == DAT_004d1c40) || (param_1 == DAT_004d1c44)) {
                bVar1 = true;
              }
              else {
                bVar1 = false;
              }
              if (bVar1) goto LAB_00439150;
              bVar1 = false;
            }
            if (bVar1) goto LAB_0043915d;
            bVar1 = false;
          }
          if (bVar1) goto LAB_0043916a;
          bVar1 = false;
        }
        if (bVar1) goto LAB_00439177;
        bVar1 = false;
      }
      if (bVar1) goto LAB_00439184;
      bVar1 = false;
    }
    if (!bVar1) {
      bVar1 = false;
      goto LAB_00439196;
    }
  }
  bVar1 = true;
LAB_00439196:
  if (bVar1) {
    return 1;
  }
  return 0;
}


/* BEAR.EXE 004355e0 FUN_004355e0 | reconstructed */

undefined4 FUN_004355e0(int param_1)

{
  bool bVar1;
  
  if (param_1 == DAT_004cf794) {
    return 1;
  }
  if (param_1 != DAT_004cf67c) {
    if (param_1 == DAT_004d1aa4) {
LAB_00435684:
      bVar1 = true;
    }
    else {
      if (param_1 == DAT_004cf818) {
LAB_00435677:
        bVar1 = true;
      }
      else {
        if (param_1 == DAT_004cf824) {
LAB_0043566a:
          bVar1 = true;
        }
        else {
          if (param_1 == DAT_004d1c50) {
LAB_0043565d:
            bVar1 = true;
          }
          else {
            if (param_1 == DAT_004d1c3c) {
LAB_00435650:
              bVar1 = true;
            }
            else {
              if ((param_1 == DAT_004d1c40) || (param_1 == DAT_004d1c44)) {
                bVar1 = true;
              }
              else {
                bVar1 = false;
              }
              if (bVar1) goto LAB_00435650;
              bVar1 = false;
            }
            if (bVar1) goto LAB_0043565d;
            bVar1 = false;
          }
          if (bVar1) goto LAB_0043566a;
          bVar1 = false;
        }
        if (bVar1) goto LAB_00435677;
        bVar1 = false;
      }
      if (bVar1) goto LAB_00435684;
      bVar1 = false;
    }
    if (!bVar1) {
      bVar1 = false;
      goto LAB_00435696;
    }
  }
  bVar1 = true;
LAB_00435696:
  if (bVar1) {
    return 1;
  }
  return 0;
}


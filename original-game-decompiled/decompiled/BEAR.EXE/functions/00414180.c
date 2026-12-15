/* BEAR.EXE 00414180 FUN_00414180 | reconstructed */

undefined4 FUN_00414180(int param_1)

{
  bool bVar1;
  
  if (param_1 == DAT_004cf6ec) {
    return 1;
  }
  if (param_1 != DAT_004cf67c) {
    if (param_1 == DAT_004d1aa4) {
LAB_00414224:
      bVar1 = true;
    }
    else {
      if (param_1 == DAT_004cf818) {
LAB_00414217:
        bVar1 = true;
      }
      else {
        if (param_1 == DAT_004cf824) {
LAB_0041420a:
          bVar1 = true;
        }
        else {
          if (param_1 == DAT_004d1c50) {
LAB_004141fd:
            bVar1 = true;
          }
          else {
            if (param_1 == DAT_004d1c3c) {
LAB_004141f0:
              bVar1 = true;
            }
            else {
              if ((param_1 == DAT_004d1c40) || (param_1 == DAT_004d1c44)) {
                bVar1 = true;
              }
              else {
                bVar1 = false;
              }
              if (bVar1) goto LAB_004141f0;
              bVar1 = false;
            }
            if (bVar1) goto LAB_004141fd;
            bVar1 = false;
          }
          if (bVar1) goto LAB_0041420a;
          bVar1 = false;
        }
        if (bVar1) goto LAB_00414217;
        bVar1 = false;
      }
      if (bVar1) goto LAB_00414224;
      bVar1 = false;
    }
    if (!bVar1) {
      bVar1 = false;
      goto LAB_00414236;
    }
  }
  bVar1 = true;
LAB_00414236:
  if (bVar1) {
    return 1;
  }
  return 0;
}


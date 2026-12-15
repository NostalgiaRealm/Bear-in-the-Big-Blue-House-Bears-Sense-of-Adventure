/* BEAR.EXE 00410180 FUN_00410180 | reconstructed */

undefined4 FUN_00410180(int param_1)

{
  bool bVar1;
  
  if (param_1 == DAT_004cf6c4) {
    return 1;
  }
  if (param_1 != DAT_004cf67c) {
    if (param_1 == DAT_004d1aa4) {
LAB_00410224:
      bVar1 = true;
    }
    else {
      if (param_1 == DAT_004cf818) {
LAB_00410217:
        bVar1 = true;
      }
      else {
        if (param_1 == DAT_004cf824) {
LAB_0041020a:
          bVar1 = true;
        }
        else {
          if (param_1 == DAT_004d1c50) {
LAB_004101fd:
            bVar1 = true;
          }
          else {
            if (param_1 == DAT_004d1c3c) {
LAB_004101f0:
              bVar1 = true;
            }
            else {
              if ((param_1 == DAT_004d1c40) || (param_1 == DAT_004d1c44)) {
                bVar1 = true;
              }
              else {
                bVar1 = false;
              }
              if (bVar1) goto LAB_004101f0;
              bVar1 = false;
            }
            if (bVar1) goto LAB_004101fd;
            bVar1 = false;
          }
          if (bVar1) goto LAB_0041020a;
          bVar1 = false;
        }
        if (bVar1) goto LAB_00410217;
        bVar1 = false;
      }
      if (bVar1) goto LAB_00410224;
      bVar1 = false;
    }
    if (!bVar1) {
      bVar1 = false;
      goto LAB_00410236;
    }
  }
  bVar1 = true;
LAB_00410236:
  if (bVar1) {
    return 1;
  }
  return 0;
}


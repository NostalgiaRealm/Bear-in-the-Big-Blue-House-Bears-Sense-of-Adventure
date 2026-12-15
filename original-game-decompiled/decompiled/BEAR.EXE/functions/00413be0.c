/* BEAR.EXE 00413be0 FUN_00413be0 | reconstructed */

undefined4 FUN_00413be0(int param_1)

{
  bool bVar1;
  
  if (param_1 == DAT_004cf6e4) {
    return 1;
  }
  if (param_1 != DAT_004cf670) {
    if (param_1 == DAT_004cf67c) {
LAB_00413c96:
      bVar1 = true;
    }
    else {
      if (param_1 == DAT_004d1aa4) {
LAB_00413c89:
        bVar1 = true;
      }
      else {
        if (param_1 == DAT_004cf818) {
LAB_00413c7c:
          bVar1 = true;
        }
        else {
          if (param_1 == DAT_004cf824) {
LAB_00413c6f:
            bVar1 = true;
          }
          else {
            if (param_1 == DAT_004d1c50) {
LAB_00413c62:
              bVar1 = true;
            }
            else {
              if (param_1 == DAT_004d1c3c) {
LAB_00413c55:
                bVar1 = true;
              }
              else {
                if ((param_1 == DAT_004d1c40) || (bVar1 = FUN_00401340(param_1), bVar1)) {
                  bVar1 = true;
                }
                else {
                  bVar1 = false;
                }
                if (bVar1) goto LAB_00413c55;
                bVar1 = false;
              }
              if (bVar1) goto LAB_00413c62;
              bVar1 = false;
            }
            if (bVar1) goto LAB_00413c6f;
            bVar1 = false;
          }
          if (bVar1) goto LAB_00413c7c;
          bVar1 = false;
        }
        if (bVar1) goto LAB_00413c89;
        bVar1 = false;
      }
      if (bVar1) goto LAB_00413c96;
      bVar1 = false;
    }
    if (!bVar1) {
      bVar1 = false;
      goto LAB_00413ca8;
    }
  }
  bVar1 = true;
LAB_00413ca8:
  if (bVar1) {
    return 1;
  }
  return 0;
}


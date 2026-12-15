/* BEAR.EXE 004197e0 FUN_004197e0 | reconstructed */

undefined4 FUN_004197e0(int param_1)

{
  bool bVar1;
  
  if (param_1 == DAT_004cf70c) {
    return 1;
  }
  if (param_1 != DAT_004cf67c) {
    if (param_1 == DAT_004d1aa4) {
LAB_00419884:
      bVar1 = true;
    }
    else {
      if (param_1 == DAT_004cf818) {
LAB_00419877:
        bVar1 = true;
      }
      else {
        if (param_1 == DAT_004cf824) {
LAB_0041986a:
          bVar1 = true;
        }
        else {
          if (param_1 == DAT_004d1c50) {
LAB_0041985d:
            bVar1 = true;
          }
          else {
            if (param_1 == DAT_004d1c3c) {
LAB_00419850:
              bVar1 = true;
            }
            else {
              if ((param_1 == DAT_004d1c40) || (param_1 == DAT_004d1c44)) {
                bVar1 = true;
              }
              else {
                bVar1 = false;
              }
              if (bVar1) goto LAB_00419850;
              bVar1 = false;
            }
            if (bVar1) goto LAB_0041985d;
            bVar1 = false;
          }
          if (bVar1) goto LAB_0041986a;
          bVar1 = false;
        }
        if (bVar1) goto LAB_00419877;
        bVar1 = false;
      }
      if (bVar1) goto LAB_00419884;
      bVar1 = false;
    }
    if (!bVar1) {
      bVar1 = false;
      goto LAB_00419896;
    }
  }
  bVar1 = true;
LAB_00419896:
  if (bVar1) {
    return 1;
  }
  return 0;
}


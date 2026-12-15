/* BEAR.EXE 00463b90 FUN_00463b90 | reconstructed */

undefined4 FUN_00463b90(int param_1)

{
  bool bVar1;
  
  if (param_1 == DAT_004d1ce0) {
    return 1;
  }
  if (param_1 != DAT_004d1cc0) {
    if (param_1 == DAT_004cf824) {
LAB_00463c02:
      bVar1 = true;
    }
    else {
      if (param_1 == DAT_004d1c50) {
LAB_00463bf5:
        bVar1 = true;
      }
      else {
        if (param_1 == DAT_004d1c3c) {
LAB_00463be8:
          bVar1 = true;
        }
        else {
          if ((param_1 == DAT_004d1c40) || (param_1 == DAT_004d1c44)) {
            bVar1 = true;
          }
          else {
            bVar1 = false;
          }
          if (bVar1) goto LAB_00463be8;
          bVar1 = false;
        }
        if (bVar1) goto LAB_00463bf5;
        bVar1 = false;
      }
      if (bVar1) goto LAB_00463c02;
      bVar1 = false;
    }
    if (!bVar1) {
      bVar1 = false;
      goto LAB_00463c14;
    }
  }
  bVar1 = true;
LAB_00463c14:
  if (bVar1) {
    return 1;
  }
  return 0;
}


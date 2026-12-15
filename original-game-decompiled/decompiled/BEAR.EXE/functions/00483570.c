/* BEAR.EXE 00483570 FUN_00483570 | reconstructed */

undefined4 FUN_00483570(int param_1)

{
  bool bVar1;
  
  if (param_1 == DAT_004d1cc4) {
    return 1;
  }
  if (param_1 != DAT_004d1cc0) {
    if (param_1 == DAT_004cf824) {
LAB_004835e2:
      bVar1 = true;
    }
    else {
      if (param_1 == DAT_004d1c50) {
LAB_004835d5:
        bVar1 = true;
      }
      else {
        if (param_1 == DAT_004d1c3c) {
LAB_004835c8:
          bVar1 = true;
        }
        else {
          if ((param_1 == DAT_004d1c40) || (param_1 == DAT_004d1c44)) {
            bVar1 = true;
          }
          else {
            bVar1 = false;
          }
          if (bVar1) goto LAB_004835c8;
          bVar1 = false;
        }
        if (bVar1) goto LAB_004835d5;
        bVar1 = false;
      }
      if (bVar1) goto LAB_004835e2;
      bVar1 = false;
    }
    if (!bVar1) {
      bVar1 = false;
      goto LAB_004835f4;
    }
  }
  bVar1 = true;
LAB_004835f4:
  if (bVar1) {
    return 1;
  }
  return 0;
}


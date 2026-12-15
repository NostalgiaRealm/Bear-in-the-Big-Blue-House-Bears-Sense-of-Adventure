/* BEAR.EXE 0041de80 FUN_0041de80 | reconstructed */

undefined4 FUN_0041de80(int param_1)

{
  bool bVar1;
  
  if (param_1 == DAT_004cf72c) {
    return 1;
  }
  if (param_1 != DAT_004d1cc4) {
    if (param_1 == DAT_004d1cc0) {
LAB_0041df0b:
      bVar1 = true;
    }
    else {
      if (param_1 == DAT_004cf824) {
LAB_0041defe:
        bVar1 = true;
      }
      else {
        if (param_1 == DAT_004d1c50) {
LAB_0041def1:
          bVar1 = true;
        }
        else {
          if (param_1 == DAT_004d1c3c) {
LAB_0041dee4:
            bVar1 = true;
          }
          else {
            if ((param_1 == DAT_004d1c40) || (param_1 == DAT_004d1c44)) {
              bVar1 = true;
            }
            else {
              bVar1 = false;
            }
            if (bVar1) goto LAB_0041dee4;
            bVar1 = false;
          }
          if (bVar1) goto LAB_0041def1;
          bVar1 = false;
        }
        if (bVar1) goto LAB_0041defe;
        bVar1 = false;
      }
      if (bVar1) goto LAB_0041df0b;
      bVar1 = false;
    }
    if (!bVar1) {
      bVar1 = false;
      goto LAB_0041df1d;
    }
  }
  bVar1 = true;
LAB_0041df1d:
  if (bVar1) {
    return 1;
  }
  return 0;
}


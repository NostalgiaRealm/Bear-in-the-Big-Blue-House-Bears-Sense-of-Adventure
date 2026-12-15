/* BEAR.EXE 0047f640 FUN_0047f640 | reconstructed */

undefined4 FUN_0047f640(int param_1)

{
  bool bVar1;
  
  if (param_1 == DAT_004d1ca8) {
    return 1;
  }
  if (param_1 != DAT_004cf804) {
    if (param_1 == DAT_004cf818) {
LAB_0047f6cb:
      bVar1 = true;
    }
    else {
      if (param_1 == DAT_004cf824) {
LAB_0047f6be:
        bVar1 = true;
      }
      else {
        if (param_1 == DAT_004d1c50) {
LAB_0047f6b1:
          bVar1 = true;
        }
        else {
          if (param_1 == DAT_004d1c3c) {
LAB_0047f6a4:
            bVar1 = true;
          }
          else {
            if ((param_1 == DAT_004d1c40) || (param_1 == DAT_004d1c44)) {
              bVar1 = true;
            }
            else {
              bVar1 = false;
            }
            if (bVar1) goto LAB_0047f6a4;
            bVar1 = false;
          }
          if (bVar1) goto LAB_0047f6b1;
          bVar1 = false;
        }
        if (bVar1) goto LAB_0047f6be;
        bVar1 = false;
      }
      if (bVar1) goto LAB_0047f6cb;
      bVar1 = false;
    }
    if (!bVar1) {
      bVar1 = false;
      goto LAB_0047f6dd;
    }
  }
  bVar1 = true;
LAB_0047f6dd:
  if (bVar1) {
    return 1;
  }
  return 0;
}


/* BEAR.EXE 0046a1a0 FUN_0046a1a0 | reconstructed */

undefined4 FUN_0046a1a0(int param_1)

{
  bool bVar1;
  
  if (param_1 == DAT_004cf80c) {
    return 1;
  }
  if (param_1 != DAT_004cf818) {
    if (param_1 == DAT_004cf824) {
LAB_0046a212:
      bVar1 = true;
    }
    else {
      if (param_1 == DAT_004d1c50) {
LAB_0046a205:
        bVar1 = true;
      }
      else {
        if (param_1 == DAT_004d1c3c) {
LAB_0046a1f8:
          bVar1 = true;
        }
        else {
          if ((param_1 == DAT_004d1c40) || (param_1 == DAT_004d1c44)) {
            bVar1 = true;
          }
          else {
            bVar1 = false;
          }
          if (bVar1) goto LAB_0046a1f8;
          bVar1 = false;
        }
        if (bVar1) goto LAB_0046a205;
        bVar1 = false;
      }
      if (bVar1) goto LAB_0046a212;
      bVar1 = false;
    }
    if (!bVar1) {
      bVar1 = false;
      goto LAB_0046a224;
    }
  }
  bVar1 = true;
LAB_0046a224:
  if (bVar1) {
    return 1;
  }
  return 0;
}


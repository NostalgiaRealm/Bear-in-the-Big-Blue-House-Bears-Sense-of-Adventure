/* BEAR.EXE 00438b70 FUN_00438b70 | reconstructed */

undefined4 FUN_00438b70(int param_1)

{
  bool bVar1;
  
  if (param_1 == DAT_004cf7b8) {
    return 1;
  }
  if (param_1 != DAT_004d1aa4) {
    if (param_1 == DAT_004cf818) {
LAB_00438bfb:
      bVar1 = true;
    }
    else {
      if (param_1 == DAT_004cf824) {
LAB_00438bee:
        bVar1 = true;
      }
      else {
        if (param_1 == DAT_004d1c50) {
LAB_00438be1:
          bVar1 = true;
        }
        else {
          if (param_1 == DAT_004d1c3c) {
LAB_00438bd4:
            bVar1 = true;
          }
          else {
            if ((param_1 == DAT_004d1c40) || (param_1 == DAT_004d1c44)) {
              bVar1 = true;
            }
            else {
              bVar1 = false;
            }
            if (bVar1) goto LAB_00438bd4;
            bVar1 = false;
          }
          if (bVar1) goto LAB_00438be1;
          bVar1 = false;
        }
        if (bVar1) goto LAB_00438bee;
        bVar1 = false;
      }
      if (bVar1) goto LAB_00438bfb;
      bVar1 = false;
    }
    if (!bVar1) {
      bVar1 = false;
      goto LAB_00438c0d;
    }
  }
  bVar1 = true;
LAB_00438c0d:
  if (bVar1) {
    return 1;
  }
  return 0;
}


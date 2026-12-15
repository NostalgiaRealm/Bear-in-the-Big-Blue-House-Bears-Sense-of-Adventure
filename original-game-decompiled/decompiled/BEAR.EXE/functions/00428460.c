/* BEAR.EXE 00428460 FUN_00428460 | reconstructed */

undefined4 FUN_00428460(int param_1)

{
  bool bVar1;
  
  if (param_1 == DAT_004cf770) {
    return 1;
  }
  if (param_1 != DAT_004cf67c) {
    if (param_1 == DAT_004d1aa4) {
LAB_00428504:
      bVar1 = true;
    }
    else {
      if (param_1 == DAT_004cf818) {
LAB_004284f7:
        bVar1 = true;
      }
      else {
        if (param_1 == DAT_004cf824) {
LAB_004284ea:
          bVar1 = true;
        }
        else {
          if (param_1 == DAT_004d1c50) {
LAB_004284dd:
            bVar1 = true;
          }
          else {
            if (param_1 == DAT_004d1c3c) {
LAB_004284d0:
              bVar1 = true;
            }
            else {
              if ((param_1 == DAT_004d1c40) || (param_1 == DAT_004d1c44)) {
                bVar1 = true;
              }
              else {
                bVar1 = false;
              }
              if (bVar1) goto LAB_004284d0;
              bVar1 = false;
            }
            if (bVar1) goto LAB_004284dd;
            bVar1 = false;
          }
          if (bVar1) goto LAB_004284ea;
          bVar1 = false;
        }
        if (bVar1) goto LAB_004284f7;
        bVar1 = false;
      }
      if (bVar1) goto LAB_00428504;
      bVar1 = false;
    }
    if (!bVar1) {
      bVar1 = false;
      goto LAB_00428516;
    }
  }
  bVar1 = true;
LAB_00428516:
  if (bVar1) {
    return 1;
  }
  return 0;
}


/* BEAR.EXE 004204b0 FUN_004204b0 | reconstructed */

undefined4 FUN_004204b0(int param_1)

{
  bool bVar1;
  
  if (param_1 == DAT_004cf744) {
    return 1;
  }
  if (param_1 != DAT_004cf67c) {
    if (param_1 == DAT_004d1aa4) {
LAB_00420554:
      bVar1 = true;
    }
    else {
      if (param_1 == DAT_004cf818) {
LAB_00420547:
        bVar1 = true;
      }
      else {
        if (param_1 == DAT_004cf824) {
LAB_0042053a:
          bVar1 = true;
        }
        else {
          if (param_1 == DAT_004d1c50) {
LAB_0042052d:
            bVar1 = true;
          }
          else {
            if (param_1 == DAT_004d1c3c) {
LAB_00420520:
              bVar1 = true;
            }
            else {
              if ((param_1 == DAT_004d1c40) || (param_1 == DAT_004d1c44)) {
                bVar1 = true;
              }
              else {
                bVar1 = false;
              }
              if (bVar1) goto LAB_00420520;
              bVar1 = false;
            }
            if (bVar1) goto LAB_0042052d;
            bVar1 = false;
          }
          if (bVar1) goto LAB_0042053a;
          bVar1 = false;
        }
        if (bVar1) goto LAB_00420547;
        bVar1 = false;
      }
      if (bVar1) goto LAB_00420554;
      bVar1 = false;
    }
    if (!bVar1) {
      bVar1 = false;
      goto LAB_00420566;
    }
  }
  bVar1 = true;
LAB_00420566:
  if (bVar1) {
    return 1;
  }
  return 0;
}


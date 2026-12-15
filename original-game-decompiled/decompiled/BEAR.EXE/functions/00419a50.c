/* BEAR.EXE 00419a50 FUN_00419a50 | reconstructed */

undefined4 FUN_00419a50(int param_1)

{
  bool bVar1;
  
  if (param_1 == DAT_004cf714) {
    return 1;
  }
  if (param_1 != DAT_004cf67c) {
    if (param_1 == DAT_004d1aa4) {
LAB_00419af4:
      bVar1 = true;
    }
    else {
      if (param_1 == DAT_004cf818) {
LAB_00419ae7:
        bVar1 = true;
      }
      else {
        if (param_1 == DAT_004cf824) {
LAB_00419ada:
          bVar1 = true;
        }
        else {
          if (param_1 == DAT_004d1c50) {
LAB_00419acd:
            bVar1 = true;
          }
          else {
            if (param_1 == DAT_004d1c3c) {
LAB_00419ac0:
              bVar1 = true;
            }
            else {
              if ((param_1 == DAT_004d1c40) || (param_1 == DAT_004d1c44)) {
                bVar1 = true;
              }
              else {
                bVar1 = false;
              }
              if (bVar1) goto LAB_00419ac0;
              bVar1 = false;
            }
            if (bVar1) goto LAB_00419acd;
            bVar1 = false;
          }
          if (bVar1) goto LAB_00419ada;
          bVar1 = false;
        }
        if (bVar1) goto LAB_00419ae7;
        bVar1 = false;
      }
      if (bVar1) goto LAB_00419af4;
      bVar1 = false;
    }
    if (!bVar1) {
      bVar1 = false;
      goto LAB_00419b06;
    }
  }
  bVar1 = true;
LAB_00419b06:
  if (bVar1) {
    return 1;
  }
  return 0;
}


/* BEAR.EXE 00402960 FUN_00402960 | reconstructed */

undefined4 FUN_00402960(int param_1)

{
  bool bVar1;
  
  if (param_1 == DAT_004cf684) {
    return 1;
  }
  if (param_1 != DAT_004cf67c) {
    if (param_1 == DAT_004d1aa4) {
LAB_00402a04:
      bVar1 = true;
    }
    else {
      if (param_1 == DAT_004cf818) {
LAB_004029f7:
        bVar1 = true;
      }
      else {
        if (param_1 == DAT_004cf824) {
LAB_004029ea:
          bVar1 = true;
        }
        else {
          if (param_1 == DAT_004d1c50) {
LAB_004029dd:
            bVar1 = true;
          }
          else {
            if (param_1 == DAT_004d1c3c) {
LAB_004029d0:
              bVar1 = true;
            }
            else {
              if ((param_1 == DAT_004d1c40) || (param_1 == DAT_004d1c44)) {
                bVar1 = true;
              }
              else {
                bVar1 = false;
              }
              if (bVar1) goto LAB_004029d0;
              bVar1 = false;
            }
            if (bVar1) goto LAB_004029dd;
            bVar1 = false;
          }
          if (bVar1) goto LAB_004029ea;
          bVar1 = false;
        }
        if (bVar1) goto LAB_004029f7;
        bVar1 = false;
      }
      if (bVar1) goto LAB_00402a04;
      bVar1 = false;
    }
    if (!bVar1) {
      bVar1 = false;
      goto LAB_00402a16;
    }
  }
  bVar1 = true;
LAB_00402a16:
  if (bVar1) {
    return 1;
  }
  return 0;
}


/* BEAR.EXE 004026a0 FUN_004026a0 | reconstructed */

undefined4 FUN_004026a0(int param_1)

{
  bool bVar1;
  
  if (param_1 == DAT_004cf670) {
    return 1;
  }
  if (param_1 != DAT_004cf67c) {
    if (param_1 == DAT_004d1aa4) {
LAB_00402744:
      bVar1 = true;
    }
    else {
      if (param_1 == DAT_004cf818) {
LAB_00402737:
        bVar1 = true;
      }
      else {
        if (param_1 == DAT_004cf824) {
LAB_0040272a:
          bVar1 = true;
        }
        else {
          if (param_1 == DAT_004d1c50) {
LAB_0040271d:
            bVar1 = true;
          }
          else {
            if (param_1 == DAT_004d1c3c) {
LAB_00402710:
              bVar1 = true;
            }
            else {
              if ((param_1 == DAT_004d1c40) || (param_1 == DAT_004d1c44)) {
                bVar1 = true;
              }
              else {
                bVar1 = false;
              }
              if (bVar1) goto LAB_00402710;
              bVar1 = false;
            }
            if (bVar1) goto LAB_0040271d;
            bVar1 = false;
          }
          if (bVar1) goto LAB_0040272a;
          bVar1 = false;
        }
        if (bVar1) goto LAB_00402737;
        bVar1 = false;
      }
      if (bVar1) goto LAB_00402744;
      bVar1 = false;
    }
    if (!bVar1) {
      bVar1 = false;
      goto LAB_00402756;
    }
  }
  bVar1 = true;
LAB_00402756:
  if (bVar1) {
    return 1;
  }
  return 0;
}


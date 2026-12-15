/* BEAR.EXE 0042cbf0 FUN_0042cbf0 | reconstructed */

undefined4 FUN_0042cbf0(int param_1)

{
  bool bVar1;
  
  if (param_1 == DAT_004cf788) {
    return 1;
  }
  if (param_1 != DAT_004cf67c) {
    if (param_1 == DAT_004d1aa4) {
LAB_0042cc94:
      bVar1 = true;
    }
    else {
      if (param_1 == DAT_004cf818) {
LAB_0042cc87:
        bVar1 = true;
      }
      else {
        if (param_1 == DAT_004cf824) {
LAB_0042cc7a:
          bVar1 = true;
        }
        else {
          if (param_1 == DAT_004d1c50) {
LAB_0042cc6d:
            bVar1 = true;
          }
          else {
            if (param_1 == DAT_004d1c3c) {
LAB_0042cc60:
              bVar1 = true;
            }
            else {
              if ((param_1 == DAT_004d1c40) || (param_1 == DAT_004d1c44)) {
                bVar1 = true;
              }
              else {
                bVar1 = false;
              }
              if (bVar1) goto LAB_0042cc60;
              bVar1 = false;
            }
            if (bVar1) goto LAB_0042cc6d;
            bVar1 = false;
          }
          if (bVar1) goto LAB_0042cc7a;
          bVar1 = false;
        }
        if (bVar1) goto LAB_0042cc87;
        bVar1 = false;
      }
      if (bVar1) goto LAB_0042cc94;
      bVar1 = false;
    }
    if (!bVar1) {
      bVar1 = false;
      goto LAB_0042cca6;
    }
  }
  bVar1 = true;
LAB_0042cca6:
  if (bVar1) {
    return 1;
  }
  return 0;
}


/* BEAR.EXE 004365f0 FUN_004365f0 | reconstructed */

undefined4 FUN_004365f0(int param_1)

{
  bool bVar1;
  
  if (param_1 == DAT_004cf7a0) {
    return 1;
  }
  if (param_1 != DAT_004cf67c) {
    if (param_1 == DAT_004d1aa4) {
LAB_00436694:
      bVar1 = true;
    }
    else {
      if (param_1 == DAT_004cf818) {
LAB_00436687:
        bVar1 = true;
      }
      else {
        if (param_1 == DAT_004cf824) {
LAB_0043667a:
          bVar1 = true;
        }
        else {
          if (param_1 == DAT_004d1c50) {
LAB_0043666d:
            bVar1 = true;
          }
          else {
            if (param_1 == DAT_004d1c3c) {
LAB_00436660:
              bVar1 = true;
            }
            else {
              if ((param_1 == DAT_004d1c40) || (param_1 == DAT_004d1c44)) {
                bVar1 = true;
              }
              else {
                bVar1 = false;
              }
              if (bVar1) goto LAB_00436660;
              bVar1 = false;
            }
            if (bVar1) goto LAB_0043666d;
            bVar1 = false;
          }
          if (bVar1) goto LAB_0043667a;
          bVar1 = false;
        }
        if (bVar1) goto LAB_00436687;
        bVar1 = false;
      }
      if (bVar1) goto LAB_00436694;
      bVar1 = false;
    }
    if (!bVar1) {
      bVar1 = false;
      goto LAB_004366a6;
    }
  }
  bVar1 = true;
LAB_004366a6:
  if (bVar1) {
    return 1;
  }
  return 0;
}


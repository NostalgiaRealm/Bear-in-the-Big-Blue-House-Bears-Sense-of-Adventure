/* BEAR.EXE 00435890 FUN_00435890 | reconstructed */

undefined4 FUN_00435890(int param_1)

{
  bool bVar1;
  
  if (param_1 == DAT_004cf798) {
    return 1;
  }
  if (param_1 != DAT_004cf684) {
    if (param_1 == DAT_004cf67c) {
LAB_00435946:
      bVar1 = true;
    }
    else {
      if (param_1 == DAT_004d1aa4) {
LAB_00435939:
        bVar1 = true;
      }
      else {
        if (param_1 == DAT_004cf818) {
LAB_0043592c:
          bVar1 = true;
        }
        else {
          if (param_1 == DAT_004cf824) {
LAB_0043591f:
            bVar1 = true;
          }
          else {
            if (param_1 == DAT_004d1c50) {
LAB_00435912:
              bVar1 = true;
            }
            else {
              if (param_1 == DAT_004d1c3c) {
LAB_00435905:
                bVar1 = true;
              }
              else {
                if ((param_1 == DAT_004d1c40) || (bVar1 = FUN_00401340(param_1), bVar1)) {
                  bVar1 = true;
                }
                else {
                  bVar1 = false;
                }
                if (bVar1) goto LAB_00435905;
                bVar1 = false;
              }
              if (bVar1) goto LAB_00435912;
              bVar1 = false;
            }
            if (bVar1) goto LAB_0043591f;
            bVar1 = false;
          }
          if (bVar1) goto LAB_0043592c;
          bVar1 = false;
        }
        if (bVar1) goto LAB_00435939;
        bVar1 = false;
      }
      if (bVar1) goto LAB_00435946;
      bVar1 = false;
    }
    if (!bVar1) {
      bVar1 = false;
      goto LAB_00435958;
    }
  }
  bVar1 = true;
LAB_00435958:
  if (bVar1) {
    return 1;
  }
  return 0;
}


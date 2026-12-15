/* BEAR.EXE 0045fc70 FUN_0045fc70 | reconstructed */

undefined4 FUN_0045fc70(int param_1)

{
  bool bVar1;
  
  if (param_1 == DAT_004cf7e0) {
    return 1;
  }
  if (param_1 != DAT_004cf67c) {
    if (param_1 == DAT_004d1aa4) {
LAB_0045fd14:
      bVar1 = true;
    }
    else {
      if (param_1 == DAT_004cf818) {
LAB_0045fd07:
        bVar1 = true;
      }
      else {
        if (param_1 == DAT_004cf824) {
LAB_0045fcfa:
          bVar1 = true;
        }
        else {
          if (param_1 == DAT_004d1c50) {
LAB_0045fced:
            bVar1 = true;
          }
          else {
            if (param_1 == DAT_004d1c3c) {
LAB_0045fce0:
              bVar1 = true;
            }
            else {
              if ((param_1 == DAT_004d1c40) || (param_1 == DAT_004d1c44)) {
                bVar1 = true;
              }
              else {
                bVar1 = false;
              }
              if (bVar1) goto LAB_0045fce0;
              bVar1 = false;
            }
            if (bVar1) goto LAB_0045fced;
            bVar1 = false;
          }
          if (bVar1) goto LAB_0045fcfa;
          bVar1 = false;
        }
        if (bVar1) goto LAB_0045fd07;
        bVar1 = false;
      }
      if (bVar1) goto LAB_0045fd14;
      bVar1 = false;
    }
    if (!bVar1) {
      bVar1 = false;
      goto LAB_0045fd26;
    }
  }
  bVar1 = true;
LAB_0045fd26:
  if (bVar1) {
    return 1;
  }
  return 0;
}


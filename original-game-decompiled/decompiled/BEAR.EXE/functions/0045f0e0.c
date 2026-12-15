/* BEAR.EXE 0045f0e0 FUN_0045f0e0 | reconstructed */

undefined4 FUN_0045f0e0(int param_1)

{
  bool bVar1;
  
  if (param_1 == DAT_004cf7dc) {
    return 1;
  }
  if (param_1 != DAT_004d1aa4) {
    if (param_1 == DAT_004cf818) {
LAB_0045f16b:
      bVar1 = true;
    }
    else {
      if (param_1 == DAT_004cf824) {
LAB_0045f15e:
        bVar1 = true;
      }
      else {
        if (param_1 == DAT_004d1c50) {
LAB_0045f151:
          bVar1 = true;
        }
        else {
          if (param_1 == DAT_004d1c3c) {
LAB_0045f144:
            bVar1 = true;
          }
          else {
            if ((param_1 == DAT_004d1c40) || (param_1 == DAT_004d1c44)) {
              bVar1 = true;
            }
            else {
              bVar1 = false;
            }
            if (bVar1) goto LAB_0045f144;
            bVar1 = false;
          }
          if (bVar1) goto LAB_0045f151;
          bVar1 = false;
        }
        if (bVar1) goto LAB_0045f15e;
        bVar1 = false;
      }
      if (bVar1) goto LAB_0045f16b;
      bVar1 = false;
    }
    if (!bVar1) {
      bVar1 = false;
      goto LAB_0045f17d;
    }
  }
  bVar1 = true;
LAB_0045f17d:
  if (bVar1) {
    return 1;
  }
  return 0;
}


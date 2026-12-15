/* BEAR.EXE 00487800 FUN_00487800 | reconstructed */

undefined4 FUN_00487800(int param_1)

{
  bool bVar1;
  
  if (param_1 == DAT_004d1cdc) {
    return 1;
  }
  if (param_1 != DAT_004d1ce0) {
    if (param_1 == DAT_004d1cc0) {
LAB_0048788b:
      bVar1 = true;
    }
    else {
      if (param_1 == DAT_004cf824) {
LAB_0048787e:
        bVar1 = true;
      }
      else {
        if (param_1 == DAT_004d1c50) {
LAB_00487871:
          bVar1 = true;
        }
        else {
          if (param_1 == DAT_004d1c3c) {
LAB_00487864:
            bVar1 = true;
          }
          else {
            if ((param_1 == DAT_004d1c40) || (param_1 == DAT_004d1c44)) {
              bVar1 = true;
            }
            else {
              bVar1 = false;
            }
            if (bVar1) goto LAB_00487864;
            bVar1 = false;
          }
          if (bVar1) goto LAB_00487871;
          bVar1 = false;
        }
        if (bVar1) goto LAB_0048787e;
        bVar1 = false;
      }
      if (bVar1) goto LAB_0048788b;
      bVar1 = false;
    }
    if (!bVar1) {
      bVar1 = false;
      goto LAB_0048789d;
    }
  }
  bVar1 = true;
LAB_0048789d:
  if (bVar1) {
    return 1;
  }
  return 0;
}


/* BEAR.EXE 00477ed0 FUN_00477ed0 | reconstructed */

undefined4 FUN_00477ed0(int param_1)

{
  bool bVar1;
  
  if (param_1 == DAT_004d1ac8) {
    return 1;
  }
  if (param_1 != DAT_004cf81c) {
    if (param_1 == DAT_004cf804) {
LAB_00477f74:
      bVar1 = true;
    }
    else {
      if (param_1 == DAT_004cf818) {
LAB_00477f67:
        bVar1 = true;
      }
      else {
        if (param_1 == DAT_004cf824) {
LAB_00477f5a:
          bVar1 = true;
        }
        else {
          if (param_1 == DAT_004d1c50) {
LAB_00477f4d:
            bVar1 = true;
          }
          else {
            if (param_1 == DAT_004d1c3c) {
LAB_00477f40:
              bVar1 = true;
            }
            else {
              if ((param_1 == DAT_004d1c40) || (param_1 == DAT_004d1c44)) {
                bVar1 = true;
              }
              else {
                bVar1 = false;
              }
              if (bVar1) goto LAB_00477f40;
              bVar1 = false;
            }
            if (bVar1) goto LAB_00477f4d;
            bVar1 = false;
          }
          if (bVar1) goto LAB_00477f5a;
          bVar1 = false;
        }
        if (bVar1) goto LAB_00477f67;
        bVar1 = false;
      }
      if (bVar1) goto LAB_00477f74;
      bVar1 = false;
    }
    if (!bVar1) {
      bVar1 = false;
      goto LAB_00477f86;
    }
  }
  bVar1 = true;
LAB_00477f86:
  if (bVar1) {
    return 1;
  }
  return 0;
}


/* BEAR.EXE 004120c0 FUN_004120c0 | reconstructed */

undefined4 FUN_004120c0(int param_1)

{
  bool bVar1;
  
  if (param_1 == DAT_004cf6d4) {
    return 1;
  }
  if (param_1 != DAT_004cf67c) {
    if (param_1 == DAT_004d1aa4) {
LAB_00412164:
      bVar1 = true;
    }
    else {
      if (param_1 == DAT_004cf818) {
LAB_00412157:
        bVar1 = true;
      }
      else {
        if (param_1 == DAT_004cf824) {
LAB_0041214a:
          bVar1 = true;
        }
        else {
          if (param_1 == DAT_004d1c50) {
LAB_0041213d:
            bVar1 = true;
          }
          else {
            if (param_1 == DAT_004d1c3c) {
LAB_00412130:
              bVar1 = true;
            }
            else {
              if ((param_1 == DAT_004d1c40) || (param_1 == DAT_004d1c44)) {
                bVar1 = true;
              }
              else {
                bVar1 = false;
              }
              if (bVar1) goto LAB_00412130;
              bVar1 = false;
            }
            if (bVar1) goto LAB_0041213d;
            bVar1 = false;
          }
          if (bVar1) goto LAB_0041214a;
          bVar1 = false;
        }
        if (bVar1) goto LAB_00412157;
        bVar1 = false;
      }
      if (bVar1) goto LAB_00412164;
      bVar1 = false;
    }
    if (!bVar1) {
      bVar1 = false;
      goto LAB_00412176;
    }
  }
  bVar1 = true;
LAB_00412176:
  if (bVar1) {
    return 1;
  }
  return 0;
}


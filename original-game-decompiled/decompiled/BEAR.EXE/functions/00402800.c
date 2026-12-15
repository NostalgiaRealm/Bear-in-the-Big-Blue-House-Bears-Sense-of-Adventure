/* BEAR.EXE 00402800 FUN_00402800 | reconstructed */

undefined4 FUN_00402800(int param_1)

{
  bool bVar1;
  
  if (param_1 == DAT_004cf680) {
    return 1;
  }
  if (param_1 != DAT_004cf67c) {
    if (param_1 == DAT_004d1aa4) {
LAB_004028a4:
      bVar1 = true;
    }
    else {
      if (param_1 == DAT_004cf818) {
LAB_00402897:
        bVar1 = true;
      }
      else {
        if (param_1 == DAT_004cf824) {
LAB_0040288a:
          bVar1 = true;
        }
        else {
          if (param_1 == DAT_004d1c50) {
LAB_0040287d:
            bVar1 = true;
          }
          else {
            if (param_1 == DAT_004d1c3c) {
LAB_00402870:
              bVar1 = true;
            }
            else {
              if ((param_1 == DAT_004d1c40) || (param_1 == DAT_004d1c44)) {
                bVar1 = true;
              }
              else {
                bVar1 = false;
              }
              if (bVar1) goto LAB_00402870;
              bVar1 = false;
            }
            if (bVar1) goto LAB_0040287d;
            bVar1 = false;
          }
          if (bVar1) goto LAB_0040288a;
          bVar1 = false;
        }
        if (bVar1) goto LAB_00402897;
        bVar1 = false;
      }
      if (bVar1) goto LAB_004028a4;
      bVar1 = false;
    }
    if (!bVar1) {
      bVar1 = false;
      goto LAB_004028b6;
    }
  }
  bVar1 = true;
LAB_004028b6:
  if (bVar1) {
    return 1;
  }
  return 0;
}


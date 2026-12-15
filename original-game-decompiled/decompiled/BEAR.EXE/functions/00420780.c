/* BEAR.EXE 00420780 FUN_00420780 | reconstructed */

undefined4 FUN_00420780(int param_1)

{
  bool bVar1;
  
  if (param_1 == DAT_004cf748) {
    return 1;
  }
  if (param_1 != DAT_004cf684) {
    if (param_1 == DAT_004cf67c) {
LAB_00420836:
      bVar1 = true;
    }
    else {
      if (param_1 == DAT_004d1aa4) {
LAB_00420829:
        bVar1 = true;
      }
      else {
        if (param_1 == DAT_004cf818) {
LAB_0042081c:
          bVar1 = true;
        }
        else {
          if (param_1 == DAT_004cf824) {
LAB_0042080f:
            bVar1 = true;
          }
          else {
            if (param_1 == DAT_004d1c50) {
LAB_00420802:
              bVar1 = true;
            }
            else {
              if (param_1 == DAT_004d1c3c) {
LAB_004207f5:
                bVar1 = true;
              }
              else {
                if ((param_1 == DAT_004d1c40) || (bVar1 = FUN_00401340(param_1), bVar1)) {
                  bVar1 = true;
                }
                else {
                  bVar1 = false;
                }
                if (bVar1) goto LAB_004207f5;
                bVar1 = false;
              }
              if (bVar1) goto LAB_00420802;
              bVar1 = false;
            }
            if (bVar1) goto LAB_0042080f;
            bVar1 = false;
          }
          if (bVar1) goto LAB_0042081c;
          bVar1 = false;
        }
        if (bVar1) goto LAB_00420829;
        bVar1 = false;
      }
      if (bVar1) goto LAB_00420836;
      bVar1 = false;
    }
    if (!bVar1) {
      bVar1 = false;
      goto LAB_00420848;
    }
  }
  bVar1 = true;
LAB_00420848:
  if (bVar1) {
    return 1;
  }
  return 0;
}


/* BEAR.EXE 0040b500 FUN_0040b500 | reconstructed */

undefined4 FUN_0040b500(int param_1)

{
  bool bVar1;
  
  if (param_1 == DAT_004cf6ac) {
    return 1;
  }
  if (param_1 != DAT_004cf67c) {
    if (param_1 == DAT_004d1aa4) {
LAB_0040b5a4:
      bVar1 = true;
    }
    else {
      if (param_1 == DAT_004cf818) {
LAB_0040b597:
        bVar1 = true;
      }
      else {
        if (param_1 == DAT_004cf824) {
LAB_0040b58a:
          bVar1 = true;
        }
        else {
          if (param_1 == DAT_004d1c50) {
LAB_0040b57d:
            bVar1 = true;
          }
          else {
            if (param_1 == DAT_004d1c3c) {
LAB_0040b570:
              bVar1 = true;
            }
            else {
              if ((param_1 == DAT_004d1c40) || (param_1 == DAT_004d1c44)) {
                bVar1 = true;
              }
              else {
                bVar1 = false;
              }
              if (bVar1) goto LAB_0040b570;
              bVar1 = false;
            }
            if (bVar1) goto LAB_0040b57d;
            bVar1 = false;
          }
          if (bVar1) goto LAB_0040b58a;
          bVar1 = false;
        }
        if (bVar1) goto LAB_0040b597;
        bVar1 = false;
      }
      if (bVar1) goto LAB_0040b5a4;
      bVar1 = false;
    }
    if (!bVar1) {
      bVar1 = false;
      goto LAB_0040b5b6;
    }
  }
  bVar1 = true;
LAB_0040b5b6:
  if (bVar1) {
    return 1;
  }
  return 0;
}


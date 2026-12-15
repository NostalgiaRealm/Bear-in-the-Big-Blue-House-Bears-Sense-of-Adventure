/* BEAR.EXE 00427760 FUN_00427760 | reconstructed */

undefined4 FUN_00427760(int param_1)

{
  bool bVar1;
  
  if (param_1 == DAT_004cf76c) {
    return 1;
  }
  if (param_1 != DAT_004cf670) {
    if (param_1 == DAT_004cf67c) {
LAB_00427816:
      bVar1 = true;
    }
    else {
      if (param_1 == DAT_004d1aa4) {
LAB_00427809:
        bVar1 = true;
      }
      else {
        if (param_1 == DAT_004cf818) {
LAB_004277fc:
          bVar1 = true;
        }
        else {
          if (param_1 == DAT_004cf824) {
LAB_004277ef:
            bVar1 = true;
          }
          else {
            if (param_1 == DAT_004d1c50) {
LAB_004277e2:
              bVar1 = true;
            }
            else {
              if (param_1 == DAT_004d1c3c) {
LAB_004277d5:
                bVar1 = true;
              }
              else {
                if ((param_1 == DAT_004d1c40) || (bVar1 = FUN_00401340(param_1), bVar1)) {
                  bVar1 = true;
                }
                else {
                  bVar1 = false;
                }
                if (bVar1) goto LAB_004277d5;
                bVar1 = false;
              }
              if (bVar1) goto LAB_004277e2;
              bVar1 = false;
            }
            if (bVar1) goto LAB_004277ef;
            bVar1 = false;
          }
          if (bVar1) goto LAB_004277fc;
          bVar1 = false;
        }
        if (bVar1) goto LAB_00427809;
        bVar1 = false;
      }
      if (bVar1) goto LAB_00427816;
      bVar1 = false;
    }
    if (!bVar1) {
      bVar1 = false;
      goto LAB_00427828;
    }
  }
  bVar1 = true;
LAB_00427828:
  if (bVar1) {
    return 1;
  }
  return 0;
}


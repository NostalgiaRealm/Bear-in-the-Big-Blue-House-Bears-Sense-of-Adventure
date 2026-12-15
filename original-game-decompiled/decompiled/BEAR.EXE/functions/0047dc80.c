/* BEAR.EXE 0047dc80 FUN_0047dc80 | reconstructed */

undefined4 FUN_0047dc80(int param_1)

{
  bool bVar1;
  
  if (param_1 == DAT_004d1ca0) {
    return 1;
  }
  if (param_1 != DAT_004d1ca8) {
    if (param_1 == DAT_004cf804) {
LAB_0047dd24:
      bVar1 = true;
    }
    else {
      if (param_1 == DAT_004cf818) {
LAB_0047dd17:
        bVar1 = true;
      }
      else {
        if (param_1 == DAT_004cf824) {
LAB_0047dd0a:
          bVar1 = true;
        }
        else {
          if (param_1 == DAT_004d1c50) {
LAB_0047dcfd:
            bVar1 = true;
          }
          else {
            if (param_1 == DAT_004d1c3c) {
LAB_0047dcf0:
              bVar1 = true;
            }
            else {
              if ((param_1 == DAT_004d1c40) || (param_1 == DAT_004d1c44)) {
                bVar1 = true;
              }
              else {
                bVar1 = false;
              }
              if (bVar1) goto LAB_0047dcf0;
              bVar1 = false;
            }
            if (bVar1) goto LAB_0047dcfd;
            bVar1 = false;
          }
          if (bVar1) goto LAB_0047dd0a;
          bVar1 = false;
        }
        if (bVar1) goto LAB_0047dd17;
        bVar1 = false;
      }
      if (bVar1) goto LAB_0047dd24;
      bVar1 = false;
    }
    if (!bVar1) {
      bVar1 = false;
      goto LAB_0047dd36;
    }
  }
  bVar1 = true;
LAB_0047dd36:
  if (bVar1) {
    return 1;
  }
  return 0;
}


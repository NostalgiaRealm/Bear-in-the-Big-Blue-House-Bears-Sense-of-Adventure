/* BEAR.EXE 00479410 FUN_00479410 | reconstructed */

undefined4 FUN_00479410(int param_1)

{
  bool bVar1;
  
  if (param_1 == DAT_004d1c24) {
    return 1;
  }
  if (param_1 != DAT_004d1bfc) {
    if (param_1 == DAT_004d1c28) {
LAB_00479482:
      bVar1 = true;
    }
    else {
      if (param_1 == DAT_004d1c08) {
LAB_00479475:
        bVar1 = true;
      }
      else {
        if (param_1 == DAT_004d1c3c) {
LAB_00479468:
          bVar1 = true;
        }
        else {
          if ((param_1 == DAT_004d1c40) || (param_1 == DAT_004d1c44)) {
            bVar1 = true;
          }
          else {
            bVar1 = false;
          }
          if (bVar1) goto LAB_00479468;
          bVar1 = false;
        }
        if (bVar1) goto LAB_00479475;
        bVar1 = false;
      }
      if (bVar1) goto LAB_00479482;
      bVar1 = false;
    }
    if (!bVar1) {
      bVar1 = false;
      goto LAB_00479494;
    }
  }
  bVar1 = true;
LAB_00479494:
  if (bVar1) {
    return 1;
  }
  return 0;
}


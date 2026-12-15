/* BEAR.EXE 0049a880 FUN_0049a880 | reconstructed */

undefined4 FUN_0049a880(int param_1)

{
  bool bVar1;
  
  if (param_1 == DAT_004d2e34) {
    return 1;
  }
  if (param_1 != DAT_004d2c88) {
    if (param_1 == DAT_004d1c88) {
LAB_0049a8c8:
      bVar1 = true;
    }
    else {
      if ((param_1 == DAT_004d1c40) || (param_1 == DAT_004d1c44)) {
        bVar1 = true;
      }
      else {
        bVar1 = false;
      }
      if (bVar1) goto LAB_0049a8c8;
      bVar1 = false;
    }
    if (!bVar1) {
      bVar1 = false;
      goto LAB_0049a8da;
    }
  }
  bVar1 = true;
LAB_0049a8da:
  if (bVar1) {
    return 1;
  }
  return 0;
}


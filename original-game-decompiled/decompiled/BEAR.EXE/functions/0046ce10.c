/* BEAR.EXE 0046ce10 FUN_0046ce10 | reconstructed */

undefined4 FUN_0046ce10(int param_1)

{
  bool bVar1;
  
  if (param_1 == DAT_004cf828) {
    return 1;
  }
  if (param_1 != DAT_004cf82c) {
    if (param_1 == DAT_004cf830) {
LAB_0046ce58:
      bVar1 = true;
    }
    else {
      if ((param_1 == DAT_004d1c40) || (param_1 == DAT_004d1c44)) {
        bVar1 = true;
      }
      else {
        bVar1 = false;
      }
      if (bVar1) goto LAB_0046ce58;
      bVar1 = false;
    }
    if (!bVar1) {
      bVar1 = false;
      goto LAB_0046ce6a;
    }
  }
  bVar1 = true;
LAB_0046ce6a:
  if (bVar1) {
    return 1;
  }
  return 0;
}


/* BEAR.EXE 004034b0 FUN_004034b0 | reconstructed */

undefined4 FUN_004034b0(void)

{
  char cVar1;
  uint uVar2;
  undefined3 extraout_var;
  
  cVar1 = (**(code **)(*DAT_004d1ad0 + 0x1c))(DAT_004cf684);
  if (cVar1 == '\0') {
    cVar1 = FUN_00403400();
    uVar2 = CONCAT31(extraout_var,cVar1);
    if (cVar1 != '\0') {
      return CONCAT31(extraout_var,1);
    }
  }
  else {
    uVar2 = FUN_00401f20(DAT_004d1a9c);
    if ((char)uVar2 != '\0') {
      return CONCAT31((int3)(uVar2 >> 8),1);
    }
  }
  return uVar2 & 0xffffff00;
}


/* Tibere.exe 00402e10 FUN_00402e10 | reconstructed */

undefined4 FUN_00402e10(void)

{
  char cVar1;
  uint uVar2;
  undefined3 extraout_var;
  
  cVar1 = (**(code **)(*DAT_004ccb48 + 0x1c))(DAT_004ca714);
  if (cVar1 == '\0') {
    cVar1 = FUN_00402d60();
    uVar2 = CONCAT31(extraout_var,cVar1);
    if (cVar1 != '\0') {
      return CONCAT31(extraout_var,1);
    }
  }
  else {
    uVar2 = FUN_00401a90(DAT_004ccb14);
    if ((char)uVar2 != '\0') {
      return CONCAT31((int3)(uVar2 >> 8),1);
    }
  }
  return uVar2 & 0xffffff00;
}


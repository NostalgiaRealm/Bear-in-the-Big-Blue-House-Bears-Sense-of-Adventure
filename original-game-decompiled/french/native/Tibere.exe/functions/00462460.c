/* Tibere.exe 00462460 FUN_00462460 | reconstructed */

undefined4 FUN_00462460(undefined4 param_1)

{
  undefined4 uVar1;
  
  if (DAT_004ccb48 != (int *)0x0) {
    uVar1 = (**(code **)(*DAT_004ccb48 + 0x58))(param_1);
    return uVar1;
  }
  return 1;
}


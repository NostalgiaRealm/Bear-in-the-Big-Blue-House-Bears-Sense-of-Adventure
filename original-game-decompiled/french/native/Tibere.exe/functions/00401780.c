/* Tibere.exe 00401780 FUN_00401780 | reconstructed */

void FUN_00401780(void)

{
  int *piVar1;
  
  piVar1 = DAT_004ccb48;
  if (DAT_004ccb48 != (int *)0x0) {
    (**(code **)(*DAT_004ccb48 + 0x13c))();
    (**(code **)*piVar1)(1);
  }
  FUN_00407820();
  if (DAT_004ca704 != (undefined4 *)0x0) {
    (**(code **)*DAT_004ca704)(1);
    DAT_004ca704 = (undefined4 *)0x0;
  }
  return;
}


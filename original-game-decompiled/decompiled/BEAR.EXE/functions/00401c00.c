/* BEAR.EXE 00401c00 FUN_00401c00 | reconstructed */

void FUN_00401c00(void)

{
  undefined4 *puVar1;
  
  if (DAT_004d1ad0 != (int *)0x0) {
    puVar1 = (undefined4 *)*DAT_004d1ad0;
    (*(code *)puVar1[0x4f])();
    (*(code *)*puVar1)(1);
  }
  FUN_00407f70();
  if (DAT_004cf674 != (undefined4 *)0x0) {
    (**(code **)*DAT_004cf674)(1);
    DAT_004cf674 = (undefined4 *)0x0;
  }
  return;
}


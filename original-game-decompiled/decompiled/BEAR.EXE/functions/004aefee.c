/* BEAR.EXE 004aefee FUN_004aefee | reconstructed */

void FUN_004aefee(void)

{
  int iVar1;
  int unaff_EBP;
  
  iVar1 = *(int *)(unaff_EBP + -0x10);
  *(undefined ***)(iVar1 + 0x34) = &PTR_FUN_004b1238;
  if (*(undefined4 **)(iVar1 + 0x40) != (undefined4 *)0x0) {
    (**(code **)**(undefined4 **)(iVar1 + 0x40))(3);
    *(undefined4 *)(iVar1 + 0x40) = 0;
  }
  *(undefined4 *)(iVar1 + 0x3c) = 0;
  *(undefined4 *)(iVar1 + 0x38) = 0;
  return;
}


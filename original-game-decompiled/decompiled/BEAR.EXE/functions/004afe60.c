/* BEAR.EXE 004afe60 FUN_004afe60 | reconstructed */

void FUN_004afe60(void)

{
  int iVar1;
  int unaff_EBP;
  
  iVar1 = *(int *)(unaff_EBP + -0x10);
  *(undefined ***)(iVar1 + 4) = &PTR_FUN_004bbb60;
  if (*(undefined4 **)(iVar1 + 0x10) != (undefined4 *)0x0) {
    (**(code **)**(undefined4 **)(iVar1 + 0x10))(3);
    *(undefined4 *)(iVar1 + 0x10) = 0;
  }
  *(undefined4 *)(iVar1 + 0xc) = 0;
  *(undefined4 *)(iVar1 + 8) = 0;
  return;
}


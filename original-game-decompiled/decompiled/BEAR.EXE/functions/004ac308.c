/* BEAR.EXE 004ac308 FUN_004ac308 | reconstructed */

void FUN_004ac308(void)

{
  int iVar1;
  int unaff_EBP;
  
  iVar1 = *(int *)(unaff_EBP + -0x10);
  *(undefined ***)(iVar1 + 0x88) = &PTR_FUN_004b1ad0;
  if (*(undefined4 **)(iVar1 + 0x94) != (undefined4 *)0x0) {
    (**(code **)**(undefined4 **)(iVar1 + 0x94))(3);
    *(undefined4 *)(iVar1 + 0x94) = 0;
  }
  *(undefined4 *)(iVar1 + 0x90) = 0;
  *(undefined4 *)(iVar1 + 0x8c) = 0;
  return;
}


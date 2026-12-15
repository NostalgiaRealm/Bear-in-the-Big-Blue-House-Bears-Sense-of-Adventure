/* BEAR.EXE 004ad4a2 FUN_004ad4a2 | reconstructed */

void FUN_004ad4a2(void)

{
  int iVar1;
  int unaff_EBP;
  
  iVar1 = *(int *)(unaff_EBP + -0x10);
  *(undefined ***)(iVar1 + 0xa4) = &PTR_FUN_004b9950;
  if (*(undefined4 **)(iVar1 + 0xb0) != (undefined4 *)0x0) {
    (**(code **)**(undefined4 **)(iVar1 + 0xb0))(3);
    *(undefined4 *)(iVar1 + 0xb0) = 0;
  }
  *(undefined4 *)(iVar1 + 0xac) = 0;
  *(undefined4 *)(iVar1 + 0xa8) = 0;
  return;
}


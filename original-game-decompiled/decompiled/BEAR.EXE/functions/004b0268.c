/* BEAR.EXE 004b0268 FUN_004b0268 | reconstructed */

void FUN_004b0268(void)

{
  int iVar1;
  int unaff_EBP;
  
  iVar1 = *(int *)(unaff_EBP + -0x10);
  *(undefined ***)(iVar1 + 0x58) = &PTR_FUN_004bbdb8;
  if (*(undefined4 **)(iVar1 + 100) != (undefined4 *)0x0) {
    (**(code **)**(undefined4 **)(iVar1 + 100))(3);
    *(undefined4 *)(iVar1 + 100) = 0;
  }
  *(undefined4 *)(iVar1 + 0x60) = 0;
  *(undefined4 *)(iVar1 + 0x5c) = 0;
  return;
}


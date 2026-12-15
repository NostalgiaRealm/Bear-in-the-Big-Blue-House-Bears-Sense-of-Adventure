/* BEAR.EXE 004ae0f1 FUN_004ae0f1 | reconstructed */

void FUN_004ae0f1(void)

{
  int iVar1;
  int unaff_EBP;
  
  iVar1 = *(int *)(unaff_EBP + -0x10);
  *(undefined ***)(iVar1 + 0x50) = &PTR_FUN_004ba530;
  if (*(undefined4 **)(iVar1 + 0x5c) != (undefined4 *)0x0) {
    (**(code **)**(undefined4 **)(iVar1 + 0x5c))(3);
    *(undefined4 *)(iVar1 + 0x5c) = 0;
  }
  *(undefined4 *)(iVar1 + 0x58) = 0;
  *(undefined4 *)(iVar1 + 0x54) = 0;
  return;
}


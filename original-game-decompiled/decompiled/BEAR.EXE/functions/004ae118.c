/* BEAR.EXE 004ae118 FUN_004ae118 | reconstructed */

void FUN_004ae118(void)

{
  int iVar1;
  int unaff_EBP;
  
  iVar1 = *(int *)(unaff_EBP + -0x10);
  *(undefined ***)(iVar1 + 0x40) = &PTR_FUN_004ba530;
  if (*(undefined4 **)(iVar1 + 0x4c) != (undefined4 *)0x0) {
    (**(code **)**(undefined4 **)(iVar1 + 0x4c))(3);
    *(undefined4 *)(iVar1 + 0x4c) = 0;
  }
  *(undefined4 *)(iVar1 + 0x48) = 0;
  *(undefined4 *)(iVar1 + 0x44) = 0;
  return;
}


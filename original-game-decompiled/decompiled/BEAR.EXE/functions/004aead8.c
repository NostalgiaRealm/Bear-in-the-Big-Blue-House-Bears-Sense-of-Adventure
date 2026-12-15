/* BEAR.EXE 004aead8 FUN_004aead8 | reconstructed */

void FUN_004aead8(void)

{
  int iVar1;
  int unaff_EBP;
  
  iVar1 = *(int *)(unaff_EBP + -0x10);
  *(undefined ***)(iVar1 + 0x70) = &PTR_FUN_004bacc0;
  if (*(undefined4 **)(iVar1 + 0x7c) != (undefined4 *)0x0) {
    (**(code **)**(undefined4 **)(iVar1 + 0x7c))(3);
    *(undefined4 *)(iVar1 + 0x7c) = 0;
  }
  *(undefined4 *)(iVar1 + 0x78) = 0;
  *(undefined4 *)(iVar1 + 0x74) = 0;
  return;
}


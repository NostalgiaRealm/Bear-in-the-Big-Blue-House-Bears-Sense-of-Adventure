/* BEAR.EXE 004ac838 FUN_004ac838 | reconstructed */

void FUN_004ac838(void)

{
  int iVar1;
  undefined4 *puVar2;
  int unaff_EBP;
  undefined4 *unaff_FS_OFFSET;
  undefined4 uStack_c;
  code *pcStack_8;
  int iStack_4;
  
  iVar1 = *(int *)(unaff_EBP + -0x10);
  puVar2 = (undefined4 *)(iVar1 + 0xb0);
  pcStack_8 = FUN_004ae12e;
  uStack_c = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = &uStack_c;
  *puVar2 = &PTR_FUN_004ba438;
  iStack_4 = 2;
  FUN_0046aeb0((int)puVar2);
  iStack_4._0_1_ = 1;
  *(undefined ***)(iVar1 + 0x100) = &PTR_FUN_004ba530;
  if (*(undefined4 **)(iVar1 + 0x10c) != (undefined4 *)0x0) {
    (**(code **)**(undefined4 **)(iVar1 + 0x10c))(3);
    *(undefined4 *)(iVar1 + 0x10c) = 0;
  }
  *(undefined4 *)(iVar1 + 0x108) = 0;
  *(undefined4 *)(iVar1 + 0x104) = 0;
  iStack_4 = (uint)iStack_4._1_3_ << 8;
  *(undefined ***)(iVar1 + 0xf0) = &PTR_FUN_004ba530;
  if (*(undefined4 **)(iVar1 + 0xfc) != (undefined4 *)0x0) {
    (**(code **)**(undefined4 **)(iVar1 + 0xfc))(3);
    *(undefined4 *)(iVar1 + 0xfc) = 0;
  }
  *(undefined4 *)(iVar1 + 0xf8) = 0;
  *(undefined4 *)(iVar1 + 0xf4) = 0;
  iStack_4 = 0xffffffff;
  FUN_00466b90(puVar2);
  *unaff_FS_OFFSET = uStack_c;
  return;
}


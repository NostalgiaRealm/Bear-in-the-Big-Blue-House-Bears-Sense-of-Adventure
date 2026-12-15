/* BEAR.EXE 004acb91 FUN_004acb91 | reconstructed */

void FUN_004acb91(void)

{
  int iVar1;
  undefined4 *puVar2;
  int unaff_EBP;
  undefined4 *unaff_FS_OFFSET;
  undefined4 uStack_c;
  code *pcStack_8;
  int iStack_4;
  
  iVar1 = *(int *)(unaff_EBP + -0x10);
  puVar2 = (undefined4 *)(iVar1 + 0xe88);
  pcStack_8 = FUN_004ae12e;
  uStack_c = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = &uStack_c;
  *puVar2 = &PTR_FUN_004ba438;
  iStack_4 = 2;
  FUN_0046aeb0((int)puVar2);
  iStack_4._0_1_ = 1;
  *(undefined ***)(iVar1 + 0xed8) = &PTR_FUN_004ba530;
  if (*(undefined4 **)(iVar1 + 0xee4) != (undefined4 *)0x0) {
    (**(code **)**(undefined4 **)(iVar1 + 0xee4))(3);
    *(undefined4 *)(iVar1 + 0xee4) = 0;
  }
  *(undefined4 *)(iVar1 + 0xee0) = 0;
  *(undefined4 *)(iVar1 + 0xedc) = 0;
  iStack_4 = (uint)iStack_4._1_3_ << 8;
  *(undefined ***)(iVar1 + 0xec8) = &PTR_FUN_004ba530;
  if (*(undefined4 **)(iVar1 + 0xed4) != (undefined4 *)0x0) {
    (**(code **)**(undefined4 **)(iVar1 + 0xed4))(3);
    *(undefined4 *)(iVar1 + 0xed4) = 0;
  }
  *(undefined4 *)(iVar1 + 0xed0) = 0;
  *(undefined4 *)(iVar1 + 0xecc) = 0;
  iStack_4 = 0xffffffff;
  FUN_00466b90(puVar2);
  *unaff_FS_OFFSET = uStack_c;
  return;
}


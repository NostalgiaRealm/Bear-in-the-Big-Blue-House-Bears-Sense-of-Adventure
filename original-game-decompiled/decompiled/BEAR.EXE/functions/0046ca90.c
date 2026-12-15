/* BEAR.EXE 0046ca90 FUN_0046ca90 | reconstructed */

void __thiscall FUN_0046ca90(int *param_1)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 *unaff_FS_OFFSET;
  undefined1 *in_stack_00000018;
  undefined1 auStack_2c [4];
  undefined4 uStack_28;
  undefined4 uStack_18;
  undefined4 uStack_c;
  code *pcStack_8;
  undefined4 uStack_4;
  
  uStack_c = *unaff_FS_OFFSET;
  pcStack_8 = FUN_004ae308;
  *unaff_FS_OFFSET = &uStack_c;
  uStack_18 = in_stack_00000018;
  uStack_4 = 0;
  in_stack_00000018 = auStack_2c;
  FUN_00468e30(auStack_2c,(int)&stack0x00000004);
  iVar1 = *param_1;
  uVar2 = (**(code **)(iVar1 + 0x34))();
  (**(code **)(iVar1 + 0x38))(uVar2);
  *unaff_FS_OFFSET = uStack_28;
  return;
}


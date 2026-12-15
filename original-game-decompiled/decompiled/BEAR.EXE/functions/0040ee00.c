/* BEAR.EXE 0040ee00 FUN_0040ee00 | reconstructed */

void __fastcall FUN_0040ee00(int *param_1)

{
  int iVar1;
  undefined4 *unaff_FS_OFFSET;
  undefined4 auStack_28 [3];
  undefined **ppuStack_1c;
  undefined4 uStack_c;
  code *pcStack_8;
  undefined4 local_4;
  
  pcStack_8 = FUN_004ab9b8;
  uStack_c = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = &uStack_c;
  local_4 = 0;
  iVar1 = (**(code **)(*param_1 + 0x70))();
  pcStack_8._0_1_ = 1;
  FUN_004014c0(&stack0x00000000,auStack_28,iVar1);
  pcStack_8 = (code *)CONCAT31(pcStack_8._1_3_,3);
  ppuStack_1c = &PTR_FUN_004b11d0;
  (**(code **)(*(int *)param_1[0x22] + 0x30))();
  *unaff_FS_OFFSET = ppuStack_1c;
  return;
}


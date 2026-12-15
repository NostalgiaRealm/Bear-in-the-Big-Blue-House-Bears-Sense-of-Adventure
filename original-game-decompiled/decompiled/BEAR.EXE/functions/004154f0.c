/* BEAR.EXE 004154f0 FUN_004154f0 | reconstructed */

void __fastcall FUN_004154f0(int param_1)

{
  undefined4 *unaff_FS_OFFSET;
  undefined **local_18;
  undefined4 local_14;
  undefined4 local_10;
  undefined4 uStack_c;
  code *pcStack_8;
  undefined4 local_4;
  
  pcStack_8 = FUN_004abd68;
  uStack_c = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = &uStack_c;
  local_18 = &PTR_FUN_004b1000;
  local_14 = 0;
  local_10 = 0;
  local_4 = 0;
  (**(code **)(**(int **)(param_1 + 0xfd8) + 0xa0))();
  local_14 = 0x15e;
  (**(code **)(**(int **)(param_1 + 0xfd8) + 0x78))(&local_18);
  *unaff_FS_OFFSET = local_10;
  return;
}


/* BEAR.EXE 00488790 FUN_00488790 | reconstructed */

void __fastcall FUN_00488790(int param_1)

{
  int iVar1;
  int iVar2;
  undefined4 *unaff_FS_OFFSET;
  undefined **local_3c;
  int local_38;
  int local_34;
  undefined **local_30;
  int local_2c;
  int local_28;
  undefined **local_24 [3];
  undefined **local_18 [3];
  undefined4 local_c;
  code *pcStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  pcStack_8 = FUN_004b02d0;
  local_c = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = &local_c;
  FUN_0041dc70(&local_3c);
  local_3c = &PTR_FUN_004b1000;
  local_38 = 0;
  local_34 = 0;
  local_4 = 0;
  FUN_0041dc70(&local_30);
  local_30 = &PTR_FUN_004b1000;
  local_2c = 0;
  local_28 = 0;
  iVar2 = *(int *)(param_1 + 0x5c);
  local_4 = CONCAT31(local_4._1_3_,1);
  if (iVar2 == 0) {
    FUN_0041dc70(local_18);
    local_2c = 0;
    local_28 = 0;
  }
  else {
    local_2c = *(int *)(*(int *)(param_1 + 100) + 4);
    local_28 = *(int *)(*(int *)(param_1 + 100) + 8);
  }
  iVar2 = iVar2 + -1;
  local_34 = local_28;
  local_38 = local_2c;
  if (0 < iVar2) {
    do {
      iVar1 = FUN_00480010((void *)(param_1 + 0x58),iVar2);
      FUN_0041dc70((undefined4 *)&stack0xffffffa0);
      iVar1 = FUN_004856d0(&local_3c,local_24,&PTR_FUN_004b1000,*(int *)(iVar1 + 4),
                           *(int *)(iVar1 + 8));
      local_38 = *(int *)(iVar1 + 4);
      local_34 = *(int *)(iVar1 + 8);
      local_24[0] = &PTR_FUN_004b11d0;
      iVar1 = FUN_00480010((void *)(param_1 + 0x58),iVar2);
      iVar1 = FUN_00488920(&local_30,local_18,&PTR_FUN_004b1000,*(int *)(iVar1 + 4),
                           *(int *)(iVar1 + 8));
      local_2c = *(int *)(iVar1 + 4);
      iVar2 = iVar2 + -1;
      local_28 = *(int *)(iVar1 + 8);
      local_18[0] = &PTR_FUN_004b11d0;
    } while (0 < iVar2);
  }
  *(int *)(param_1 + 0x6c) = local_38;
  *(int *)(param_1 + 0x70) = local_34;
  *(int *)(param_1 + 0x74) = local_2c - local_38;
  *(int *)(param_1 + 0x78) = local_28 - local_34;
  *(int *)(param_1 + 0x28) = local_2c;
  *(int *)(param_1 + 0x2c) = local_28;
  *unaff_FS_OFFSET = local_c;
  return;
}


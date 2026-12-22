/* Tibere.exe 00473840 FUN_00473840 | reconstructed */

void __fastcall FUN_00473840(int param_1)

{
  ushort *puVar1;
  int *this;
  int iVar2;
  int iVar3;
  undefined4 *puVar4;
  int iVar5;
  undefined4 in_stack_ffffff44;
  undefined4 in_stack_ffffff48;
  void *pvVar6;
  undefined ***pppuVar7;
  undefined4 in_stack_ffffff54;
  undefined4 uVar8;
  undefined **ppuVar9;
  int iVar10;
  undefined **local_7c;
  int local_78;
  undefined4 local_74;
  void *local_70;
  undefined **local_6c;
  int local_68;
  undefined4 local_64;
  void *local_60;
  undefined **local_5c;
  int local_58;
  undefined4 local_54;
  void *local_50;
  undefined1 local_4c [3];
  undefined4 local_49 [15];
  void *local_c;
  code *pcStack_8;
  undefined4 local_4;
  
  pcStack_8 = FUN_004a9161;
  local_c = ExceptionList;
  local_4 = 0;
  if (*(int *)(param_1 + 0x80) == 0) {
    local_4c._0_2_ = DAT_004c13a4;
    local_4c[2] = DAT_004c13a6;
    puVar4 = local_49;
    for (iVar3 = 0xf; iVar3 != 0; iVar3 = iVar3 + -1) {
      *puVar4 = 0;
      puVar4 = puVar4 + 1;
    }
    *(undefined1 *)puVar4 = 0;
    ExceptionList = &local_c;
    puVar1 = FUN_0046f980(0xb0,(uint *)s_c__grizzly_storm_h_sapi_h_004c0310,0x2a4,0);
    local_4._0_1_ = 1;
    if (puVar1 == (ushort *)0x0) {
      this = (int *)0x0;
    }
    else {
      this = FUN_00480050((undefined4 *)puVar1);
    }
    local_54 = 0;
    local_5c = &PTR_FUN_004ac08c;
    local_58 = 0;
    local_50 = (void *)0x0;
    local_6c = &PTR_FUN_004ac08c;
    local_64 = 0;
    local_68 = 0;
    local_60 = (void *)0x0;
    local_7c = &PTR_FUN_004ac08c;
    local_74 = 0;
    local_78 = 0;
    local_70 = (void *)0x0;
    local_4._0_1_ = 4;
    FUN_0040aad0(&local_5c,1);
    *(char **)((int)local_50 + local_58 * 4 + -4) = s_Name__004c58fc;
    FUN_0040aad0(&local_6c,1);
    *(char **)((int)local_60 + local_68 * 4 + -4) = s_abcdefghijklmnopqrstuvwxyzABCDEF_004c58bc;
    uVar8 = *(undefined4 *)(param_1 + 0x78);
    FUN_0040aad0(&local_7c,1);
    *(undefined4 *)((int)local_70 + local_78 * 4 + -4) = uVar8;
    FUN_0040aad0(&local_5c,1);
    *(char **)((int)local_50 + local_58 * 4 + -4) = s_Destination_Screen__004c5da0;
    FUN_0040aad0(&local_6c,1);
    *(char **)((int)local_60 + local_68 * 4 + -4) = s_abcdefghijklmnopqrstuvwxyzABCDEF_004c58bc;
    uVar8 = *(undefined4 *)(param_1 + 0x9c);
    FUN_0040aad0(&local_7c,1);
    *(undefined4 *)((int)local_70 + local_78 * 4 + -4) = uVar8;
    ppuVar9 = (undefined **)local_4c;
    iVar10 = 0x40;
    uVar8 = 0x4739bf;
    FUN_0049954c((undefined1 *)ppuVar9,0x40,&DAT_004c58b4);
    FUN_0040aad0(&local_5c,1);
    *(char **)((int)local_50 + local_58 * 4 + -4) = s_Cursor_Resource__004c5d8c;
    FUN_0040aad0(&local_6c,1);
    *(char **)((int)local_60 + local_68 * 4 + -4) = s_0123456789_004c5898;
    FUN_0040aad0(&local_7c,1);
    *(undefined1 **)((int)local_70 + local_78 * 4 + -4) = local_4c;
    iVar3 = *(int *)(param_1 + 4);
    pppuVar7 = &local_7c;
    pvVar6 = (void *)0x473a2c;
    FUN_00462f40(&stack0xffffff54,(int)pppuVar7);
    local_4._0_1_ = 5;
    FUN_00462f40(&stack0xffffff44,(int)&local_6c);
    iVar5 = 0x96;
    local_4 = CONCAT31(local_4._1_3_,4);
    iVar2 = FUN_00480250((int)&local_5c);
    FUN_004802b0(this,(int)&local_5c,iVar2 + 10,iVar5,in_stack_ffffff44,in_stack_ffffff48,pvVar6,
                 (int)pppuVar7,in_stack_ffffff54,uVar8,ppuVar9,iVar10,iVar3);
    (**(code **)(*this + 0x78))();
    DAT_004ccd20 = FUN_0046af10(DAT_004caacc,0xffffff);
    (**(code **)(*DAT_004ccb48 + 0xac))();
    *(undefined4 *)(param_1 + 0x80) = 1;
    local_7c = &PTR_FUN_004ac08c;
    if (local_70 != (void *)0x0) {
      FUN_00470210(local_70,(uint *)s_c__grizzly_storm_h_sapi_h_004c0310,0x2af);
      local_70 = (void *)0x0;
    }
    local_74 = 0;
    local_78 = 0;
    local_6c = &PTR_FUN_004ac08c;
    if (local_60 != (void *)0x0) {
      FUN_00470210(local_60,(uint *)s_c__grizzly_storm_h_sapi_h_004c0310,0x2af);
      local_60 = (void *)0x0;
    }
    local_64 = 0;
    local_68 = 0;
    local_5c = &PTR_FUN_004ac08c;
    if (local_50 != (void *)0x0) {
      FUN_00470210(local_50,(uint *)s_c__grizzly_storm_h_sapi_h_004c0310,0x2af);
    }
  }
  ExceptionList = local_c;
  return;
}


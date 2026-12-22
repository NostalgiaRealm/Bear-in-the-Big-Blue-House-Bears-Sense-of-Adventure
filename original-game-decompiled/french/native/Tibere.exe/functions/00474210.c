/* Tibere.exe 00474210 FUN_00474210 | reconstructed */

void __fastcall FUN_00474210(int param_1)

{
  int *this;
  int iVar1;
  int iVar2;
  undefined4 in_stack_ffffff04;
  undefined4 in_stack_ffffff08;
  void *pvVar3;
  undefined ***pppuVar4;
  undefined4 in_stack_ffffff14;
  undefined4 uVar5;
  undefined **ppuVar6;
  int iVar7;
  int iVar8;
  undefined **local_c4;
  int local_c0;
  undefined4 local_bc;
  void *local_b8;
  undefined **local_b4;
  int local_b0;
  undefined4 local_ac;
  void *local_a8;
  undefined **local_a4;
  int local_a0;
  undefined4 local_9c;
  void *local_98;
  ushort *local_94;
  undefined1 *local_90;
  undefined1 local_8c [64];
  undefined *local_4c [16];
  void *local_c;
  code *pcStack_8;
  undefined4 local_4;
  
  pcStack_8 = FUN_004a927d;
  local_c = ExceptionList;
  local_4 = 0;
  if (*(int *)(param_1 + 0x9c) == 0) {
    ExceptionList = &local_c;
    local_94 = FUN_0046f980(0xb0,(uint *)s_c__grizzly_storm_h_sapi_h_004c0310,0x2a4,0);
    local_4._0_1_ = 1;
    if (local_94 == (ushort *)0x0) {
      this = (int *)0x0;
    }
    else {
      this = FUN_00480050((undefined4 *)local_94);
    }
    local_9c = 0;
    local_a4 = &PTR_FUN_004ac08c;
    local_a0 = 0;
    local_98 = (void *)0x0;
    local_b4 = &PTR_FUN_004ac08c;
    local_ac = 0;
    local_b0 = 0;
    local_a8 = (void *)0x0;
    local_c4 = &PTR_FUN_004ac08c;
    local_bc = 0;
    local_c0 = 0;
    local_b8 = (void *)0x0;
    local_4._0_1_ = 4;
    FUN_0040aad0(&local_a4,1);
    *(char **)((int)local_98 + local_a0 * 4 + -4) = s_Name__004c58fc;
    FUN_0040aad0(&local_b4,1);
    *(char **)((int)local_a8 + local_b0 * 4 + -4) = s_abcdefghijklmnopqrstuvwxyzABCDEF_004c58bc;
    uVar5 = *(undefined4 *)(param_1 + 0x84);
    FUN_0040aad0(&local_c4,1);
    *(undefined4 *)((int)local_b8 + local_c0 * 4 + -4) = uVar5;
    FUN_0049954c(local_8c,0x40,&DAT_004c58b4);
    FUN_0040aad0(&local_a4,1);
    *(char **)((int)local_98 + local_a0 * 4 + -4) = s_ResourceNum__004c58a4;
    FUN_0040aad0(&local_b4,1);
    *(char **)((int)local_a8 + local_b0 * 4 + -4) = s_0123456789_004c5898;
    FUN_0040aad0(&local_c4,1);
    *(undefined1 **)((int)local_b8 + local_c0 * 4 + -4) = local_8c;
    FUN_0040aad0(&local_a4,1);
    *(char **)((int)local_98 + local_a0 * 4 + -4) = s_Destination_Screen__004c5da0;
    FUN_0040aad0(&local_b4,1);
    *(char **)((int)local_a8 + local_b0 * 4 + -4) = s_abcdefghijklmnopqrstuvwxyzABCDEF_004c58bc;
    uVar5 = *(undefined4 *)(param_1 + 0x90);
    FUN_0040aad0(&local_c4,1);
    *(undefined4 *)((int)local_b8 + local_c0 * 4 + -4) = uVar5;
    ppuVar6 = local_4c;
    iVar7 = 0x40;
    uVar5 = 0x4743ec;
    FUN_0049954c((undefined1 *)ppuVar6,0x40,&DAT_004c58b4);
    FUN_0040aad0(&local_a4,1);
    *(char **)((int)local_98 + local_a0 * 4 + -4) = s_Cursor_Resource__004c5d8c;
    FUN_0040aad0(&local_b4,1);
    *(char **)((int)local_a8 + local_b0 * 4 + -4) = s_0123456789_004c5898;
    FUN_0040aad0(&local_c4,1);
    *(undefined ***)((int)local_b8 + local_c0 * 4 + -4) = local_4c;
    iVar8 = *(int *)(param_1 + 4);
    pppuVar4 = &local_c4;
    local_94 = (ushort *)&stack0xffffff14;
    pvVar3 = (void *)0x47445c;
    FUN_00462f40(&stack0xffffff14,(int)pppuVar4);
    local_90 = &stack0xffffff04;
    local_4._0_1_ = 5;
    FUN_00462f40(&stack0xffffff04,(int)&local_b4);
    iVar2 = 0x96;
    local_4 = CONCAT31(local_4._1_3_,4);
    iVar1 = FUN_00480250((int)&local_a4);
    FUN_004802b0(this,(int)&local_a4,iVar1 + 10,iVar2,in_stack_ffffff04,in_stack_ffffff08,pvVar3,
                 (int)pppuVar4,in_stack_ffffff14,uVar5,ppuVar6,iVar7,iVar8);
    (**(code **)(*this + 0x78))();
    DAT_004ccd20 = FUN_0046af10(DAT_004caacc,0xffffff);
    (**(code **)(*DAT_004ccb48 + 0xac))();
    *(undefined4 *)(param_1 + 0x9c) = 1;
    local_c4 = &PTR_FUN_004ac08c;
    if (local_b8 != (void *)0x0) {
      FUN_00470210(local_b8,(uint *)s_c__grizzly_storm_h_sapi_h_004c0310,0x2af);
      local_b8 = (void *)0x0;
    }
    local_bc = 0;
    local_c0 = 0;
    local_b4 = &PTR_FUN_004ac08c;
    if (local_a8 != (void *)0x0) {
      FUN_00470210(local_a8,(uint *)s_c__grizzly_storm_h_sapi_h_004c0310,0x2af);
      local_a8 = (void *)0x0;
    }
    local_ac = 0;
    local_b0 = 0;
    local_a4 = &PTR_FUN_004ac08c;
    if (local_98 != (void *)0x0) {
      FUN_00470210(local_98,(uint *)s_c__grizzly_storm_h_sapi_h_004c0310,0x2af);
    }
  }
  ExceptionList = local_c;
  return;
}


/* Tibere.exe 0047acd0 FUN_0047acd0 | reconstructed */

void __fastcall FUN_0047acd0(int param_1)

{
  ushort *puVar1;
  int *this;
  int iVar2;
  undefined *puVar3;
  int iVar4;
  undefined4 in_stack_ffffff04;
  undefined4 in_stack_ffffff08;
  void *pvVar5;
  undefined ***pppuVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  undefined **ppuVar9;
  int iVar10;
  int iVar11;
  undefined *local_c4;
  undefined **local_c0;
  int local_bc;
  undefined4 local_b8;
  void *local_b4;
  undefined **local_b0;
  int local_ac;
  undefined4 local_a8;
  void *local_a4;
  undefined **local_a0;
  int local_9c;
  undefined4 local_98;
  void *local_94;
  undefined1 *local_90;
  undefined1 local_8c [64];
  undefined *local_4c [16];
  void *local_c;
  code *pcStack_8;
  undefined4 local_4;
  
  pcStack_8 = FUN_004a975d;
  local_c = ExceptionList;
  local_4 = 0;
  if (*(int *)(param_1 + 0x80) == 0) {
    ExceptionList = &local_c;
    puVar1 = FUN_0046f980(0xb0,(uint *)s_c__grizzly_storm_h_sapi_h_004c0310,0x2a4,0);
    local_4._0_1_ = 1;
    if (puVar1 == (ushort *)0x0) {
      this = (int *)0x0;
    }
    else {
      this = FUN_00480050((undefined4 *)puVar1);
    }
    local_98 = 0;
    local_a0 = &PTR_FUN_004ac08c;
    local_9c = 0;
    local_94 = (void *)0x0;
    local_b0 = &PTR_FUN_004ac08c;
    local_a8 = 0;
    local_ac = 0;
    local_a4 = (void *)0x0;
    local_c0 = &PTR_FUN_004ac08c;
    local_b8 = 0;
    local_bc = 0;
    local_b4 = (void *)0x0;
    local_4._0_1_ = 4;
    FUN_0040aad0(&local_a0,1);
    *(char **)((int)local_94 + local_9c * 4 + -4) = s_Name__004c58fc;
    FUN_0040aad0(&local_b0,1);
    *(char **)((int)local_a4 + local_ac * 4 + -4) = s_abcdefghijklmnopqrstuvwxyzABCDEF_004c58bc;
    uVar7 = *(undefined4 *)(param_1 + 0x78);
    FUN_0040aad0(&local_c0,1);
    *(undefined4 *)((int)local_b4 + local_bc * 4 + -4) = uVar7;
    uVar7 = 0x47ade6;
    FUN_0049954c(local_8c,0x40,&DAT_004c5864);
    FUN_0040aad0(&local_a0,1);
    *(char **)((int)local_94 + local_9c * 4 + -4) = s_Duration__ms___004c5f38;
    FUN_0040aad0(&local_b0,1);
    *(char **)((int)local_a4 + local_ac * 4 + -4) = s_0123456789_004c5898;
    FUN_0040aad0(&local_c0,1);
    *(undefined1 **)((int)local_b4 + local_bc * 4 + -4) = local_8c;
    FUN_0040aad0(&local_a0,1);
    *(char **)((int)local_94 + local_9c * 4 + -4) = s_Looping__004c5950;
    FUN_0040aad0(&local_b0,1);
    local_c4 = &DAT_004c586c;
    *(char **)((int)local_a4 + local_ac * 4 + -4) = s_0123456789_004c5898;
    if (*(char *)(param_1 + 0xc1) == '\0') {
      local_c4 = &DAT_004c5868;
    }
    FUN_0040aad0(&local_c0,1);
    *(undefined **)((int)local_b4 + local_bc * 4 + -4) = local_c4;
    FUN_0040aad0(&local_a0,1);
    *(char **)((int)local_94 + local_9c * 4 + -4) = s_Reversing__004c5f2c;
    FUN_0040aad0(&local_b0,1);
    local_c4 = &DAT_004c586c;
    *(char **)((int)local_a4 + local_ac * 4 + -4) = s_0123456789_004c5898;
    if (*(char *)(param_1 + 0xc2) == '\0') {
      local_c4 = &DAT_004c5868;
    }
    FUN_0040aad0(&local_c0,1);
    *(undefined **)((int)local_b4 + local_bc * 4 + -4) = local_c4;
    FUN_0040aad0(&local_a0,1);
    *(char **)((int)local_94 + local_9c * 4 + -4) = s_Delta__004c5f24;
    FUN_0040aad0(&local_b0,1);
    *(char **)((int)local_a4 + local_ac * 4 + -4) = s_0123456789_004c5898;
    puVar3 = &DAT_004c586c;
    if (*(char *)(param_1 + 0xac) == '\0') {
      puVar3 = &DAT_004c5868;
    }
    FUN_0040aad0(&local_c0,1);
    *(undefined **)((int)local_b4 + local_bc * 4 + -4) = puVar3;
    ppuVar9 = local_4c;
    iVar10 = 0x40;
    uVar8 = 0x47af81;
    FUN_0049954c((undefined1 *)ppuVar9,0x40,&DAT_004c5864);
    FUN_0040aad0(&local_a0,1);
    *(char **)((int)local_94 + local_9c * 4 + -4) = s_Interruptable_type__004c595c;
    FUN_0040aad0(&local_b0,1);
    *(char **)((int)local_a4 + local_ac * 4 + -4) = s_0123456789_004c5898;
    FUN_0040aad0(&local_c0,1);
    *(undefined ***)((int)local_b4 + local_bc * 4 + -4) = local_4c;
    iVar11 = *(int *)(param_1 + 4);
    pppuVar6 = &local_c0;
    pvVar5 = (void *)0x47aff1;
    FUN_00462f40(&stack0xffffff14,(int)pppuVar6);
    local_90 = &stack0xffffff04;
    local_4._0_1_ = 5;
    FUN_00462f40(&stack0xffffff04,(int)&local_b0);
    iVar4 = 0x96;
    local_4 = CONCAT31(local_4._1_3_,4);
    iVar2 = FUN_00480250((int)&local_a0);
    FUN_004802b0(this,(int)&local_a0,iVar2 + 10,iVar4,in_stack_ffffff04,in_stack_ffffff08,pvVar5,
                 (int)pppuVar6,uVar7,uVar8,ppuVar9,iVar10,iVar11);
    (**(code **)(*this + 0x78))();
    DAT_004ccd20 = FUN_0046af10(DAT_004caacc,0xffffff);
    (**(code **)(*DAT_004ccb48 + 0xac))();
    *(undefined4 *)(param_1 + 0x80) = 1;
    local_c0 = &PTR_FUN_004ac08c;
    if (local_b4 != (void *)0x0) {
      FUN_00470210(local_b4,(uint *)s_c__grizzly_storm_h_sapi_h_004c0310,0x2af);
      local_b4 = (void *)0x0;
    }
    local_b8 = 0;
    local_bc = 0;
    local_b0 = &PTR_FUN_004ac08c;
    if (local_a4 != (void *)0x0) {
      FUN_00470210(local_a4,(uint *)s_c__grizzly_storm_h_sapi_h_004c0310,0x2af);
      local_a4 = (void *)0x0;
    }
    local_a8 = 0;
    local_ac = 0;
    local_a0 = &PTR_FUN_004ac08c;
    if (local_94 != (void *)0x0) {
      FUN_00470210(local_94,(uint *)s_c__grizzly_storm_h_sapi_h_004c0310,0x2af);
    }
  }
  ExceptionList = local_c;
  return;
}


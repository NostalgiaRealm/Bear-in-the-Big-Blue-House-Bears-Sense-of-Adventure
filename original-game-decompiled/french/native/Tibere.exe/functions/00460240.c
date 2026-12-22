/* Tibere.exe 00460240 FUN_00460240 | reconstructed */

void __thiscall FUN_00460240(void *this)

{
  undefined1 *puVar1;
  int *this_00;
  int iVar2;
  undefined *puVar3;
  int in_stack_00000010;
  int iVar4;
  undefined4 in_stack_fffffd04;
  undefined4 in_stack_fffffd08;
  void *pvVar5;
  undefined ***pppuVar6;
  undefined4 in_stack_fffffd14;
  undefined4 uVar7;
  undefined **ppuVar8;
  int iVar9;
  int iVar10;
  undefined **local_2c4;
  int local_2c0;
  undefined4 local_2bc;
  void *local_2b8;
  undefined **local_2b4;
  int local_2b0;
  undefined4 local_2ac;
  void *local_2a8;
  undefined **local_2a4;
  int local_2a0;
  undefined4 local_29c;
  void *local_298;
  ushort *local_294;
  undefined1 *local_290;
  undefined1 local_28c [64];
  undefined1 local_24c [64];
  undefined1 local_20c [64];
  undefined1 local_1cc [64];
  undefined1 local_18c [64];
  undefined1 local_14c [64];
  undefined *local_10c [64];
  void *local_c;
  code *pcStack_8;
  undefined4 local_4;
  
  pcStack_8 = FUN_004a7a7b;
  local_c = ExceptionList;
  local_4 = 0;
  if (*(int *)((int)this + 0xcc) == 0) {
    iVar10 = *(int *)((int)this + 0xb0) + in_stack_00000010 * 0x44;
    ExceptionList = &local_c;
    local_290 = this;
    local_294 = FUN_0046f980(0xb0,(uint *)s_c__grizzly_storm_h_sapi_h_004c0310,0x2a4,0);
    local_4._0_1_ = 1;
    if (local_294 == (ushort *)0x0) {
      this_00 = (int *)0x0;
    }
    else {
      this_00 = FUN_00480050((undefined4 *)local_294);
    }
    local_29c = 0;
    local_2a4 = &PTR_FUN_004ac08c;
    local_2a0 = 0;
    local_298 = (void *)0x0;
    local_2b4 = &PTR_FUN_004ac08c;
    local_2ac = 0;
    local_2b0 = 0;
    local_2a8 = (void *)0x0;
    local_2c4 = &PTR_FUN_004ac08c;
    local_2bc = 0;
    local_2c0 = 0;
    local_2b8 = (void *)0x0;
    local_4._0_1_ = 4;
    FUN_0040aad0(&local_2a4,1);
    *(char **)((int)local_298 + local_2a0 * 4 + -4) = s_Name__004c58fc;
    FUN_0040aad0(&local_2b4,1);
    *(char **)((int)local_2a8 + local_2b0 * 4 + -4) = s_abcdefghijklmnopqrstuvwxyzABCDEF_004c58bc;
    uVar7 = *(undefined4 *)(iVar10 + 0x24);
    FUN_0040aad0(&local_2c4,1);
    *(undefined4 *)((int)local_2b8 + local_2c0 * 4 + -4) = uVar7;
    FUN_0049954c(local_28c,0x40,&DAT_004c58b4);
    FUN_0040aad0(&local_2a4,1);
    *(char **)((int)local_298 + local_2a0 * 4 + -4) = s_Rsrc_Num__004c59c0;
    FUN_0040aad0(&local_2b4,1);
    *(char **)((int)local_2a8 + local_2b0 * 4 + -4) = s_0123456789_004c5898;
    FUN_0040aad0(&local_2c4,1);
    *(undefined1 **)((int)local_2b8 + local_2c0 * 4 + -4) = local_28c;
    FUN_0049954c(local_24c,0x40,&DAT_004c58b4);
    FUN_0040aad0(&local_2a4,1);
    *(char **)((int)local_298 + local_2a0 * 4 + -4) = s_Sound_Rsrc_Num__004c59ac;
    FUN_0040aad0(&local_2b4,1);
    *(char **)((int)local_2a8 + local_2b0 * 4 + -4) = s_0123456789_004c5898;
    FUN_0040aad0(&local_2c4,1);
    *(undefined1 **)((int)local_2b8 + local_2c0 * 4 + -4) = local_24c;
    FUN_0049954c(local_20c,0x40,&DAT_004c58b4);
    FUN_0040aad0(&local_2a4,1);
    *(char **)((int)local_298 + local_2a0 * 4 + -4) = s_Rollover_Bmp_Rsrc_Num__004c5990;
    FUN_0040aad0(&local_2b4,1);
    *(char **)((int)local_2a8 + local_2b0 * 4 + -4) = s_0123456789_004c5898;
    FUN_0040aad0(&local_2c4,1);
    *(undefined1 **)((int)local_2b8 + local_2c0 * 4 + -4) = local_20c;
    FUN_0049954c(local_1cc,0x40,&DAT_004c58b4);
    FUN_0040aad0(&local_2a4,1);
    *(char **)((int)local_298 + local_2a0 * 4 + -4) = s_Rollover_Snd_Rsrc_Num__004c5974;
    FUN_0040aad0(&local_2b4,1);
    *(char **)((int)local_2a8 + local_2b0 * 4 + -4) = s_0123456789_004c5898;
    FUN_0040aad0(&local_2c4,1);
    *(undefined1 **)((int)local_2b8 + local_2c0 * 4 + -4) = local_1cc;
    FUN_0049954c(local_18c,0x40,&DAT_004c5864);
    FUN_0040aad0(&local_2a4,1);
    *(char **)((int)local_298 + local_2a0 * 4 + -4) = s_Interruptable_type__004c595c;
    FUN_0040aad0(&local_2b4,1);
    *(char **)((int)local_2a8 + local_2b0 * 4 + -4) = s_0123456789_004c5898;
    FUN_0040aad0(&local_2c4,1);
    *(undefined1 **)((int)local_2b8 + local_2c0 * 4 + -4) = local_18c;
    FUN_0040aad0(&local_2a4,1);
    *(char **)((int)local_298 + local_2a0 * 4 + -4) = s_Looping__004c5950;
    FUN_0040aad0(&local_2b4,1);
    local_294 = (ushort *)&DAT_004c586c;
    *(char **)((int)local_2a8 + local_2b0 * 4 + -4) = s_0123456789_004c5898;
    if (*(char *)(iVar10 + 0x30) == '\0') {
      local_294 = (ushort *)&DAT_004c5868;
    }
    FUN_0040aad0(&local_2c4,1);
    *(ushort **)((int)local_2b8 + local_2c0 * 4 + -4) = local_294;
    FUN_0040aad0(&local_2a4,1);
    *(char **)((int)local_298 + local_2a0 * 4 + -4) = s_Snd_Looping__004c5940;
    FUN_0040aad0(&local_2b4,1);
    *(char **)((int)local_2a8 + local_2b0 * 4 + -4) = s_0123456789_004c5898;
    puVar3 = &DAT_004c586c;
    if (*(char *)(iVar10 + 0x31) == '\0') {
      puVar3 = &DAT_004c5868;
    }
    FUN_0040aad0(&local_2c4,1);
    *(undefined **)((int)local_2b8 + local_2c0 * 4 + -4) = puVar3;
    FUN_0049954c(local_14c,0x40,&DAT_004c5864);
    FUN_0040aad0(&local_2a4,1);
    *(char **)((int)local_298 + local_2a0 * 4 + -4) = s_position_x__004c5854;
    FUN_0040aad0(&local_2b4,1);
    *(char **)((int)local_2a8 + local_2b0 * 4 + -4) = s_0123456789__004c5848;
    FUN_0040aad0(&local_2c4,1);
    *(undefined1 **)((int)local_2b8 + local_2c0 * 4 + -4) = local_14c;
    ppuVar8 = local_10c;
    iVar9 = 0x40;
    uVar7 = 0x4606ac;
    FUN_0049954c((undefined1 *)ppuVar8,0x40,&DAT_004c5864);
    FUN_0040aad0(&local_2a4,1);
    *(char **)((int)local_298 + local_2a0 * 4 + -4) = s_position_y__004c5838;
    FUN_0040aad0(&local_2b4,1);
    *(char **)((int)local_2a8 + local_2b0 * 4 + -4) = s_0123456789__004c5848;
    FUN_0040aad0(&local_2c4,1);
    puVar1 = local_290;
    *(undefined ***)((int)local_2b8 + local_2c0 * 4 + -4) = local_10c;
    iVar10 = *(int *)((int)local_290 + 4);
    local_290 = &stack0xfffffd14;
    pppuVar6 = &local_2c4;
    pvVar5 = (void *)0x460727;
    FUN_00462f40(&stack0xfffffd14,(int)pppuVar6);
    local_294 = (ushort *)&stack0xfffffd04;
    local_4._0_1_ = 5;
    FUN_00462f40(&stack0xfffffd04,(int)&local_2b4);
    iVar4 = 100;
    local_4 = CONCAT31(local_4._1_3_,4);
    iVar2 = FUN_00480250((int)&local_2a4);
    FUN_004802b0(this_00,(int)&local_2a4,iVar2 + 10,iVar4,in_stack_fffffd04,in_stack_fffffd08,pvVar5
                 ,(int)pppuVar6,in_stack_fffffd14,uVar7,ppuVar8,iVar9,iVar10);
    (**(code **)(*this_00 + 0x78))();
    DAT_004ccd20 = FUN_0046af10(DAT_004caacc,0xffffff);
    local_294 = FUN_0046f980(0x40,(uint *)s_c__grizzly_storm_h_sapi_h_004c0310,0x2a4,0);
    pcStack_8._0_1_ = 7;
    if (local_294 != (ushort *)0x0) {
      FUN_00468360((undefined4 *)local_294);
    }
    pcStack_8 = (code *)CONCAT31(pcStack_8._1_3_,4);
    (**(code **)(*DAT_004ccb48 + 0xac))();
    *(undefined4 *)((int)puVar1 + 0xcc) = 3;
    local_2c4 = &PTR_FUN_004ac08c;
    if (local_2b8 != (void *)0x0) {
      FUN_00470210(local_2b8,(uint *)s_c__grizzly_storm_h_sapi_h_004c0310,0x2af);
      local_2b8 = (void *)0x0;
    }
    local_2bc = 0;
    local_2c0 = 0;
    local_2b4 = &PTR_FUN_004ac08c;
    if (local_2a8 != (void *)0x0) {
      FUN_00470210(local_2a8,(uint *)s_c__grizzly_storm_h_sapi_h_004c0310,0x2af);
      local_2a8 = (void *)0x0;
    }
    local_2ac = 0;
    local_2b0 = 0;
    local_2a4 = &PTR_FUN_004ac08c;
    if (local_298 != (void *)0x0) {
      FUN_00470210(local_298,(uint *)s_c__grizzly_storm_h_sapi_h_004c0310,0x2af);
    }
  }
  ExceptionList = local_c;
  return;
}


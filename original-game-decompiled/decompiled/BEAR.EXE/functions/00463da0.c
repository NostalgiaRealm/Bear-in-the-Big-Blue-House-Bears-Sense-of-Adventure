/* BEAR.EXE 00463da0 FUN_00463da0 | reconstructed */

void __thiscall FUN_00463da0(void *this)

{
  undefined1 *puVar1;
  int *this_00;
  int iVar2;
  undefined *puVar3;
  undefined4 *unaff_FS_OFFSET;
  int in_stack_00000010;
  int iVar4;
  undefined4 in_stack_fffffd04;
  undefined4 in_stack_fffffd08;
  void *pvVar5;
  undefined ***pppuVar6;
  undefined4 in_stack_fffffd14;
  undefined4 uVar7;
  undefined1 *puVar8;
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
  undefined1 local_10c [256];
  undefined4 local_c;
  code *pcStack_8;
  undefined4 local_4;
  
  pcStack_8 = FUN_004ad82b;
  local_c = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = &local_c;
  local_4 = 0;
  if (*(int *)((int)this + 0xcc) == 0) {
    iVar10 = *(int *)((int)this + 0xb0) + in_stack_00000010 * 0x44;
    local_290 = this;
    local_294 = FUN_00473000(0xb0,(uint *)s_D__work_storm_h_sapi_h_004c5310,0x2af,0);
    local_4._0_1_ = 1;
    if (local_294 == (ushort *)0x0) {
      this_00 = (int *)0x0;
    }
    else {
      this_00 = FUN_00483ff0((undefined4 *)local_294);
    }
    local_29c = 0;
    local_2a4 = &PTR_FUN_004b1d9c;
    local_2a0 = 0;
    local_298 = (void *)0x0;
    local_2b4 = &PTR_FUN_004b1d9c;
    local_2ac = 0;
    local_2b0 = 0;
    local_2a8 = (void *)0x0;
    local_2c4 = &PTR_FUN_004b1d9c;
    local_2bc = 0;
    local_2c0 = 0;
    local_2b8 = (void *)0x0;
    local_4._0_1_ = 4;
    FUN_004846a0(&local_2a4,1);
    *(char **)((int)local_298 + local_2a0 * 4 + -4) = s_Name__004ca90c;
    FUN_004846a0(&local_2b4,1);
    *(char **)((int)local_2a8 + local_2b0 * 4 + -4) = s_abcdefghijklmnopqrstuvwxyzABCDEF_004ca8cc;
    uVar7 = *(undefined4 *)(iVar10 + 0x24);
    FUN_004846a0(&local_2c4,1);
    *(undefined4 *)((int)local_2b8 + local_2c0 * 4 + -4) = uVar7;
    FUN_0049d8b0(local_28c,0x40,&DAT_004ca8c4);
    FUN_004846a0(&local_2a4,1);
    *(char **)((int)local_298 + local_2a0 * 4 + -4) = s_Rsrc_Num__004ca9d0;
    FUN_004846a0(&local_2b4,1);
    *(char **)((int)local_2a8 + local_2b0 * 4 + -4) = s_0123456789_004ca8a8;
    FUN_004846a0(&local_2c4,1);
    *(undefined1 **)((int)local_2b8 + local_2c0 * 4 + -4) = local_28c;
    FUN_0049d8b0(local_24c,0x40,&DAT_004ca8c4);
    FUN_004846a0(&local_2a4,1);
    *(char **)((int)local_298 + local_2a0 * 4 + -4) = s_Sound_Rsrc_Num__004ca9bc;
    FUN_004846a0(&local_2b4,1);
    *(char **)((int)local_2a8 + local_2b0 * 4 + -4) = s_0123456789_004ca8a8;
    FUN_004846a0(&local_2c4,1);
    *(undefined1 **)((int)local_2b8 + local_2c0 * 4 + -4) = local_24c;
    FUN_0049d8b0(local_20c,0x40,&DAT_004ca8c4);
    FUN_004846a0(&local_2a4,1);
    *(char **)((int)local_298 + local_2a0 * 4 + -4) = s_Rollover_Bmp_Rsrc_Num__004ca9a0;
    FUN_004846a0(&local_2b4,1);
    *(char **)((int)local_2a8 + local_2b0 * 4 + -4) = s_0123456789_004ca8a8;
    FUN_004846a0(&local_2c4,1);
    *(undefined1 **)((int)local_2b8 + local_2c0 * 4 + -4) = local_20c;
    FUN_0049d8b0(local_1cc,0x40,&DAT_004ca8c4);
    FUN_004846a0(&local_2a4,1);
    *(char **)((int)local_298 + local_2a0 * 4 + -4) = s_Rollover_Snd_Rsrc_Num__004ca984;
    FUN_004846a0(&local_2b4,1);
    *(char **)((int)local_2a8 + local_2b0 * 4 + -4) = s_0123456789_004ca8a8;
    FUN_004846a0(&local_2c4,1);
    *(undefined1 **)((int)local_2b8 + local_2c0 * 4 + -4) = local_1cc;
    FUN_0049d8b0(local_18c,0x40,&DAT_004ca874);
    FUN_004846a0(&local_2a4,1);
    *(char **)((int)local_298 + local_2a0 * 4 + -4) = s_Interruptable_type__004ca96c;
    FUN_004846a0(&local_2b4,1);
    *(char **)((int)local_2a8 + local_2b0 * 4 + -4) = s_0123456789_004ca8a8;
    FUN_004846a0(&local_2c4,1);
    *(undefined1 **)((int)local_2b8 + local_2c0 * 4 + -4) = local_18c;
    FUN_004846a0(&local_2a4,1);
    *(char **)((int)local_298 + local_2a0 * 4 + -4) = s_Looping__004ca960;
    FUN_004846a0(&local_2b4,1);
    local_294 = (ushort *)&DAT_004ca87c;
    *(char **)((int)local_2a8 + local_2b0 * 4 + -4) = s_0123456789_004ca8a8;
    if (*(char *)(iVar10 + 0x30) == '\0') {
      local_294 = (ushort *)&DAT_004ca878;
    }
    FUN_004846a0(&local_2c4,1);
    *(ushort **)((int)local_2b8 + local_2c0 * 4 + -4) = local_294;
    FUN_004846a0(&local_2a4,1);
    *(char **)((int)local_298 + local_2a0 * 4 + -4) = s_Snd_Looping__004ca950;
    FUN_004846a0(&local_2b4,1);
    *(char **)((int)local_2a8 + local_2b0 * 4 + -4) = s_0123456789_004ca8a8;
    puVar3 = &DAT_004ca87c;
    if (*(char *)(iVar10 + 0x31) == '\0') {
      puVar3 = &DAT_004ca878;
    }
    FUN_004846a0(&local_2c4,1);
    *(undefined **)((int)local_2b8 + local_2c0 * 4 + -4) = puVar3;
    FUN_0049d8b0(local_14c,0x40,&DAT_004ca874);
    FUN_004846a0(&local_2a4,1);
    *(char **)((int)local_298 + local_2a0 * 4 + -4) = s_position_x__004ca864;
    FUN_004846a0(&local_2b4,1);
    *(char **)((int)local_2a8 + local_2b0 * 4 + -4) = s_0123456789__004ca858;
    FUN_004846a0(&local_2c4,1);
    *(undefined1 **)((int)local_2b8 + local_2c0 * 4 + -4) = local_14c;
    puVar8 = local_10c;
    iVar9 = 0x40;
    uVar7 = 0x46420c;
    FUN_0049d8b0(puVar8,0x40,&DAT_004ca874);
    FUN_004846a0(&local_2a4,1);
    *(char **)((int)local_298 + local_2a0 * 4 + -4) = s_position_y__004ca848;
    FUN_004846a0(&local_2b4,1);
    *(char **)((int)local_2a8 + local_2b0 * 4 + -4) = s_0123456789__004ca858;
    FUN_004846a0(&local_2c4,1);
    puVar1 = local_290;
    *(undefined1 **)((int)local_2b8 + local_2c0 * 4 + -4) = local_10c;
    iVar10 = *(int *)((int)local_290 + 4);
    local_290 = &stack0xfffffd14;
    pppuVar6 = &local_2c4;
    pvVar5 = (void *)0x464287;
    FUN_00463920(&stack0xfffffd14,(int)pppuVar6);
    local_294 = (ushort *)&stack0xfffffd04;
    local_4._0_1_ = 5;
    FUN_00463920(&stack0xfffffd04,(int)&local_2b4);
    iVar4 = 100;
    local_4 = CONCAT31(local_4._1_3_,4);
    iVar2 = FUN_00484330((int)&local_2a4);
    FUN_00484390(this_00,(int)&local_2a4,iVar2 + 10,iVar4,in_stack_fffffd04,in_stack_fffffd08,pvVar5
                 ,(int)pppuVar6,in_stack_fffffd14,uVar7,puVar8,iVar9,iVar10);
    (**(code **)(*this_00 + 0x78))();
    DAT_004d1cb0 = FUN_0046f410(DAT_004cfa48,0xffffff);
    local_294 = FUN_00473000(0x40,(uint *)s_D__work_storm_h_sapi_h_004c5310,0x2af,0);
    pcStack_8._0_1_ = 7;
    if (local_294 != (ushort *)0x0) {
      FUN_0046bc00((undefined4 *)local_294);
    }
    pcStack_8 = (code *)CONCAT31(pcStack_8._1_3_,4);
    (**(code **)(*DAT_004d1ad0 + 0xac))();
    *(undefined4 *)((int)puVar1 + 0xcc) = 3;
    local_2c4 = &PTR_FUN_004b1d9c;
    if (local_2b8 != (void *)0x0) {
      FUN_004738ac(local_2b8,(uint *)s_D__work_storm_h_sapi_h_004c5310,0x2c2);
      local_2b8 = (void *)0x0;
    }
    local_2bc = 0;
    local_2c0 = 0;
    local_2b4 = &PTR_FUN_004b1d9c;
    if (local_2a8 != (void *)0x0) {
      FUN_004738ac(local_2a8,(uint *)s_D__work_storm_h_sapi_h_004c5310,0x2c2);
      local_2a8 = (void *)0x0;
    }
    local_2ac = 0;
    local_2b0 = 0;
    local_2a4 = &PTR_FUN_004b1d9c;
    if (local_298 != (void *)0x0) {
      FUN_004738ac(local_298,(uint *)s_D__work_storm_h_sapi_h_004c5310,0x2c2);
    }
  }
  *unaff_FS_OFFSET = local_c;
  return;
}


/* BEAR.EXE 00477670 FUN_00477670 | reconstructed */

void __fastcall FUN_00477670(int param_1)

{
  ushort *puVar1;
  int *this;
  int iVar2;
  int iVar3;
  undefined4 *puVar4;
  undefined4 *unaff_FS_OFFSET;
  int iVar5;
  undefined4 in_stack_ffffff44;
  undefined4 in_stack_ffffff48;
  void *pvVar6;
  undefined ***pppuVar7;
  undefined4 in_stack_ffffff54;
  undefined4 uVar8;
  undefined2 *puVar9;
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
  undefined2 local_4c;
  undefined1 local_4a;
  undefined4 local_49 [15];
  undefined4 local_c;
  code *pcStack_8;
  undefined4 local_4;
  
  pcStack_8 = FUN_004af0b1;
  local_c = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = &local_c;
  local_4 = 0;
  if (*(int *)(param_1 + 0x80) == 0) {
    local_4c = DAT_004c63b4;
    local_4a = DAT_004c63b6;
    puVar4 = local_49;
    for (iVar3 = 0xf; iVar3 != 0; iVar3 = iVar3 + -1) {
      *puVar4 = 0;
      puVar4 = puVar4 + 1;
    }
    *(undefined1 *)puVar4 = 0;
    puVar1 = FUN_00473000(0xb0,(uint *)s_D__work_storm_h_sapi_h_004c5310,0x2af,0);
    local_4._0_1_ = 1;
    if (puVar1 == (ushort *)0x0) {
      this = (int *)0x0;
    }
    else {
      this = FUN_00483ff0((undefined4 *)puVar1);
    }
    local_54 = 0;
    local_5c = &PTR_FUN_004b1d9c;
    local_58 = 0;
    local_50 = (void *)0x0;
    local_6c = &PTR_FUN_004b1d9c;
    local_64 = 0;
    local_68 = 0;
    local_60 = (void *)0x0;
    local_7c = &PTR_FUN_004b1d9c;
    local_74 = 0;
    local_78 = 0;
    local_70 = (void *)0x0;
    local_4._0_1_ = 4;
    FUN_004846a0(&local_5c,1);
    *(char **)((int)local_50 + local_58 * 4 + -4) = s_Name__004ca90c;
    FUN_004846a0(&local_6c,1);
    *(char **)((int)local_60 + local_68 * 4 + -4) = s_abcdefghijklmnopqrstuvwxyzABCDEF_004ca8cc;
    uVar8 = *(undefined4 *)(param_1 + 0x78);
    FUN_004846a0(&local_7c,1);
    *(undefined4 *)((int)local_70 + local_78 * 4 + -4) = uVar8;
    FUN_004846a0(&local_5c,1);
    *(char **)((int)local_50 + local_58 * 4 + -4) = s_Destination_Screen__004cada0;
    FUN_004846a0(&local_6c,1);
    *(char **)((int)local_60 + local_68 * 4 + -4) = s_abcdefghijklmnopqrstuvwxyzABCDEF_004ca8cc;
    uVar8 = *(undefined4 *)(param_1 + 0x9c);
    FUN_004846a0(&local_7c,1);
    *(undefined4 *)((int)local_70 + local_78 * 4 + -4) = uVar8;
    puVar9 = &local_4c;
    iVar10 = 0x40;
    uVar8 = 0x4777ef;
    FUN_0049d8b0((undefined1 *)puVar9,0x40,&DAT_004ca8c4);
    FUN_004846a0(&local_5c,1);
    *(char **)((int)local_50 + local_58 * 4 + -4) = s_Cursor_Resource__004cad8c;
    FUN_004846a0(&local_6c,1);
    *(char **)((int)local_60 + local_68 * 4 + -4) = s_0123456789_004ca8a8;
    FUN_004846a0(&local_7c,1);
    *(undefined2 **)((int)local_70 + local_78 * 4 + -4) = &local_4c;
    iVar3 = *(int *)(param_1 + 4);
    pppuVar7 = &local_7c;
    pvVar6 = (void *)0x47785c;
    FUN_00463920(&stack0xffffff54,(int)pppuVar7);
    local_4._0_1_ = 5;
    FUN_00463920(&stack0xffffff44,(int)&local_6c);
    iVar5 = 0x96;
    local_4 = CONCAT31(local_4._1_3_,4);
    iVar2 = FUN_00484330((int)&local_5c);
    FUN_00484390(this,(int)&local_5c,iVar2 + 10,iVar5,in_stack_ffffff44,in_stack_ffffff48,pvVar6,
                 (int)pppuVar7,in_stack_ffffff54,uVar8,puVar9,iVar10,iVar3);
    (**(code **)(*this + 0x78))();
    DAT_004d1cb0 = FUN_0046f410(DAT_004cfa48,0xffffff);
    (**(code **)(*DAT_004d1ad0 + 0xac))();
    *(undefined4 *)(param_1 + 0x80) = 1;
    local_7c = &PTR_FUN_004b1d9c;
    if (local_70 != (void *)0x0) {
      FUN_004738ac(local_70,(uint *)s_D__work_storm_h_sapi_h_004c5310,0x2c2);
      local_70 = (void *)0x0;
    }
    local_74 = 0;
    local_78 = 0;
    local_6c = &PTR_FUN_004b1d9c;
    if (local_60 != (void *)0x0) {
      FUN_004738ac(local_60,(uint *)s_D__work_storm_h_sapi_h_004c5310,0x2c2);
      local_60 = (void *)0x0;
    }
    local_64 = 0;
    local_68 = 0;
    local_5c = &PTR_FUN_004b1d9c;
    if (local_50 != (void *)0x0) {
      FUN_004738ac(local_50,(uint *)s_D__work_storm_h_sapi_h_004c5310,0x2c2);
    }
  }
  *unaff_FS_OFFSET = local_c;
  return;
}


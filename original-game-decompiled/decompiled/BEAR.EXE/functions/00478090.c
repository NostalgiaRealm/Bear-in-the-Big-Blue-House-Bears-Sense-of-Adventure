/* BEAR.EXE 00478090 FUN_00478090 | reconstructed */

void __fastcall FUN_00478090(int param_1)

{
  int *this;
  int iVar1;
  undefined4 *unaff_FS_OFFSET;
  int iVar2;
  undefined4 in_stack_ffffff04;
  undefined4 in_stack_ffffff08;
  void *pvVar3;
  undefined ***pppuVar4;
  undefined4 in_stack_ffffff14;
  undefined4 uVar5;
  undefined1 *puVar6;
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
  undefined1 local_4c [64];
  undefined4 local_c;
  code *pcStack_8;
  undefined4 local_4;
  
  pcStack_8 = FUN_004af1cd;
  local_c = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = &local_c;
  local_4 = 0;
  if (*(int *)(param_1 + 0x9c) == 0) {
    local_94 = FUN_00473000(0xb0,(uint *)s_D__work_storm_h_sapi_h_004c5310,0x2af,0);
    local_4._0_1_ = 1;
    if (local_94 == (ushort *)0x0) {
      this = (int *)0x0;
    }
    else {
      this = FUN_00483ff0((undefined4 *)local_94);
    }
    local_9c = 0;
    local_a4 = &PTR_FUN_004b1d9c;
    local_a0 = 0;
    local_98 = (void *)0x0;
    local_b4 = &PTR_FUN_004b1d9c;
    local_ac = 0;
    local_b0 = 0;
    local_a8 = (void *)0x0;
    local_c4 = &PTR_FUN_004b1d9c;
    local_bc = 0;
    local_c0 = 0;
    local_b8 = (void *)0x0;
    local_4._0_1_ = 4;
    FUN_004846a0(&local_a4,1);
    *(char **)((int)local_98 + local_a0 * 4 + -4) = s_Name__004ca90c;
    FUN_004846a0(&local_b4,1);
    *(char **)((int)local_a8 + local_b0 * 4 + -4) = s_abcdefghijklmnopqrstuvwxyzABCDEF_004ca8cc;
    uVar5 = *(undefined4 *)(param_1 + 0x84);
    FUN_004846a0(&local_c4,1);
    *(undefined4 *)((int)local_b8 + local_c0 * 4 + -4) = uVar5;
    FUN_0049d8b0(local_8c,0x40,&DAT_004ca8c4);
    FUN_004846a0(&local_a4,1);
    *(char **)((int)local_98 + local_a0 * 4 + -4) = s_ResourceNum__004ca8b4;
    FUN_004846a0(&local_b4,1);
    *(char **)((int)local_a8 + local_b0 * 4 + -4) = s_0123456789_004ca8a8;
    FUN_004846a0(&local_c4,1);
    *(undefined1 **)((int)local_b8 + local_c0 * 4 + -4) = local_8c;
    FUN_004846a0(&local_a4,1);
    *(char **)((int)local_98 + local_a0 * 4 + -4) = s_Destination_Screen__004cada0;
    FUN_004846a0(&local_b4,1);
    *(char **)((int)local_a8 + local_b0 * 4 + -4) = s_abcdefghijklmnopqrstuvwxyzABCDEF_004ca8cc;
    uVar5 = *(undefined4 *)(param_1 + 0x90);
    FUN_004846a0(&local_c4,1);
    *(undefined4 *)((int)local_b8 + local_c0 * 4 + -4) = uVar5;
    puVar6 = local_4c;
    iVar7 = 0x40;
    uVar5 = 0x47826c;
    FUN_0049d8b0(puVar6,0x40,&DAT_004ca8c4);
    FUN_004846a0(&local_a4,1);
    *(char **)((int)local_98 + local_a0 * 4 + -4) = s_Cursor_Resource__004cad8c;
    FUN_004846a0(&local_b4,1);
    *(char **)((int)local_a8 + local_b0 * 4 + -4) = s_0123456789_004ca8a8;
    FUN_004846a0(&local_c4,1);
    *(undefined1 **)((int)local_b8 + local_c0 * 4 + -4) = local_4c;
    iVar8 = *(int *)(param_1 + 4);
    pppuVar4 = &local_c4;
    local_94 = (ushort *)&stack0xffffff14;
    pvVar3 = (void *)0x4782dc;
    FUN_00463920(&stack0xffffff14,(int)pppuVar4);
    local_90 = &stack0xffffff04;
    local_4._0_1_ = 5;
    FUN_00463920(&stack0xffffff04,(int)&local_b4);
    iVar2 = 0x96;
    local_4 = CONCAT31(local_4._1_3_,4);
    iVar1 = FUN_00484330((int)&local_a4);
    FUN_00484390(this,(int)&local_a4,iVar1 + 10,iVar2,in_stack_ffffff04,in_stack_ffffff08,pvVar3,
                 (int)pppuVar4,in_stack_ffffff14,uVar5,puVar6,iVar7,iVar8);
    (**(code **)(*this + 0x78))();
    DAT_004d1cb0 = FUN_0046f410(DAT_004cfa48,0xffffff);
    (**(code **)(*DAT_004d1ad0 + 0xac))();
    *(undefined4 *)(param_1 + 0x9c) = 1;
    local_c4 = &PTR_FUN_004b1d9c;
    if (local_b8 != (void *)0x0) {
      FUN_004738ac(local_b8,(uint *)s_D__work_storm_h_sapi_h_004c5310,0x2c2);
      local_b8 = (void *)0x0;
    }
    local_bc = 0;
    local_c0 = 0;
    local_b4 = &PTR_FUN_004b1d9c;
    if (local_a8 != (void *)0x0) {
      FUN_004738ac(local_a8,(uint *)s_D__work_storm_h_sapi_h_004c5310,0x2c2);
      local_a8 = (void *)0x0;
    }
    local_ac = 0;
    local_b0 = 0;
    local_a4 = &PTR_FUN_004b1d9c;
    if (local_98 != (void *)0x0) {
      FUN_004738ac(local_98,(uint *)s_D__work_storm_h_sapi_h_004c5310,0x2c2);
    }
  }
  *unaff_FS_OFFSET = local_c;
  return;
}


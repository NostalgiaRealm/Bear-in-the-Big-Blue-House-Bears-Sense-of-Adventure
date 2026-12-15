/* BEAR.EXE 0047e880 FUN_0047e880 | reconstructed */

void __fastcall FUN_0047e880(int param_1)

{
  ushort *puVar1;
  int *this;
  int iVar2;
  undefined *puVar3;
  undefined4 *unaff_FS_OFFSET;
  int iVar4;
  undefined4 in_stack_ffffff04;
  undefined4 in_stack_ffffff08;
  void *pvVar5;
  undefined ***pppuVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  undefined1 *puVar9;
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
  undefined1 local_4c [64];
  undefined4 local_c;
  code *pcStack_8;
  undefined4 local_4;
  
  pcStack_8 = FUN_004af64d;
  local_c = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = &local_c;
  local_4 = 0;
  if (*(int *)(param_1 + 0x80) == 0) {
    puVar1 = FUN_00473000(0xb0,(uint *)s_D__work_storm_h_sapi_h_004c5310,0x2af,0);
    local_4._0_1_ = 1;
    if (puVar1 == (ushort *)0x0) {
      this = (int *)0x0;
    }
    else {
      this = FUN_00483ff0((undefined4 *)puVar1);
    }
    local_98 = 0;
    local_a0 = &PTR_FUN_004b1d9c;
    local_9c = 0;
    local_94 = (void *)0x0;
    local_b0 = &PTR_FUN_004b1d9c;
    local_a8 = 0;
    local_ac = 0;
    local_a4 = (void *)0x0;
    local_c0 = &PTR_FUN_004b1d9c;
    local_b8 = 0;
    local_bc = 0;
    local_b4 = (void *)0x0;
    local_4._0_1_ = 4;
    FUN_004846a0(&local_a0,1);
    *(char **)((int)local_94 + local_9c * 4 + -4) = s_Name__004ca90c;
    FUN_004846a0(&local_b0,1);
    *(char **)((int)local_a4 + local_ac * 4 + -4) = s_abcdefghijklmnopqrstuvwxyzABCDEF_004ca8cc;
    uVar7 = *(undefined4 *)(param_1 + 0x78);
    FUN_004846a0(&local_c0,1);
    *(undefined4 *)((int)local_b4 + local_bc * 4 + -4) = uVar7;
    uVar7 = 0x47e996;
    FUN_0049d8b0(local_8c,0x40,&DAT_004ca874);
    FUN_004846a0(&local_a0,1);
    *(char **)((int)local_94 + local_9c * 4 + -4) = s_Duration__ms___004caf30;
    FUN_004846a0(&local_b0,1);
    *(char **)((int)local_a4 + local_ac * 4 + -4) = s_0123456789_004ca8a8;
    FUN_004846a0(&local_c0,1);
    *(undefined1 **)((int)local_b4 + local_bc * 4 + -4) = local_8c;
    FUN_004846a0(&local_a0,1);
    *(char **)((int)local_94 + local_9c * 4 + -4) = s_Looping__004ca960;
    FUN_004846a0(&local_b0,1);
    local_c4 = &DAT_004ca87c;
    *(char **)((int)local_a4 + local_ac * 4 + -4) = s_0123456789_004ca8a8;
    if (*(char *)(param_1 + 0xc1) == '\0') {
      local_c4 = &DAT_004ca878;
    }
    FUN_004846a0(&local_c0,1);
    *(undefined **)((int)local_b4 + local_bc * 4 + -4) = local_c4;
    FUN_004846a0(&local_a0,1);
    *(char **)((int)local_94 + local_9c * 4 + -4) = s_Reversing__004caf24;
    FUN_004846a0(&local_b0,1);
    local_c4 = &DAT_004ca87c;
    *(char **)((int)local_a4 + local_ac * 4 + -4) = s_0123456789_004ca8a8;
    if (*(char *)(param_1 + 0xc2) == '\0') {
      local_c4 = &DAT_004ca878;
    }
    FUN_004846a0(&local_c0,1);
    *(undefined **)((int)local_b4 + local_bc * 4 + -4) = local_c4;
    FUN_004846a0(&local_a0,1);
    *(char **)((int)local_94 + local_9c * 4 + -4) = s_Delta__004caf1c;
    FUN_004846a0(&local_b0,1);
    *(char **)((int)local_a4 + local_ac * 4 + -4) = s_0123456789_004ca8a8;
    puVar3 = &DAT_004ca87c;
    if (*(char *)(param_1 + 0xac) == '\0') {
      puVar3 = &DAT_004ca878;
    }
    FUN_004846a0(&local_c0,1);
    *(undefined **)((int)local_b4 + local_bc * 4 + -4) = puVar3;
    puVar9 = local_4c;
    iVar10 = 0x40;
    uVar8 = 0x47eb31;
    FUN_0049d8b0(puVar9,0x40,&DAT_004ca874);
    FUN_004846a0(&local_a0,1);
    *(char **)((int)local_94 + local_9c * 4 + -4) = s_Interruptable_type__004ca96c;
    FUN_004846a0(&local_b0,1);
    *(char **)((int)local_a4 + local_ac * 4 + -4) = s_0123456789_004ca8a8;
    FUN_004846a0(&local_c0,1);
    *(undefined1 **)((int)local_b4 + local_bc * 4 + -4) = local_4c;
    iVar11 = *(int *)(param_1 + 4);
    pppuVar6 = &local_c0;
    pvVar5 = (void *)0x47eba1;
    FUN_00463920(&stack0xffffff14,(int)pppuVar6);
    local_90 = &stack0xffffff04;
    local_4._0_1_ = 5;
    FUN_00463920(&stack0xffffff04,(int)&local_b0);
    iVar4 = 0x96;
    local_4 = CONCAT31(local_4._1_3_,4);
    iVar2 = FUN_00484330((int)&local_a0);
    FUN_00484390(this,(int)&local_a0,iVar2 + 10,iVar4,in_stack_ffffff04,in_stack_ffffff08,pvVar5,
                 (int)pppuVar6,uVar7,uVar8,puVar9,iVar10,iVar11);
    (**(code **)(*this + 0x78))();
    DAT_004d1cb0 = FUN_0046f410(DAT_004cfa48,0xffffff);
    (**(code **)(*DAT_004d1ad0 + 0xac))();
    *(undefined4 *)(param_1 + 0x80) = 1;
    local_c0 = &PTR_FUN_004b1d9c;
    if (local_b4 != (void *)0x0) {
      FUN_004738ac(local_b4,(uint *)s_D__work_storm_h_sapi_h_004c5310,0x2c2);
      local_b4 = (void *)0x0;
    }
    local_b8 = 0;
    local_bc = 0;
    local_b0 = &PTR_FUN_004b1d9c;
    if (local_a4 != (void *)0x0) {
      FUN_004738ac(local_a4,(uint *)s_D__work_storm_h_sapi_h_004c5310,0x2c2);
      local_a4 = (void *)0x0;
    }
    local_a8 = 0;
    local_ac = 0;
    local_a0 = &PTR_FUN_004b1d9c;
    if (local_94 != (void *)0x0) {
      FUN_004738ac(local_94,(uint *)s_D__work_storm_h_sapi_h_004c5310,0x2c2);
    }
  }
  *unaff_FS_OFFSET = local_c;
  return;
}


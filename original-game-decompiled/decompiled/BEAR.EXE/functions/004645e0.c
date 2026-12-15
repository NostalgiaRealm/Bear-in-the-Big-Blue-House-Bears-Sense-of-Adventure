/* BEAR.EXE 004645e0 FUN_004645e0 | reconstructed */

void __thiscall FUN_004645e0(void *this)

{
  int *this_00;
  int iVar1;
  undefined4 *unaff_FS_OFFSET;
  int in_stack_00000010;
  int in_stack_00000014;
  int iVar2;
  undefined4 in_stack_fffffec4;
  undefined4 in_stack_fffffec8;
  void *pvVar3;
  undefined ***pppuVar4;
  undefined4 in_stack_fffffed4;
  undefined4 uVar5;
  undefined1 *puVar6;
  int iVar7;
  int iVar8;
  undefined **local_104;
  int local_100;
  undefined4 local_fc;
  void *local_f8;
  undefined **local_f4;
  int local_f0;
  undefined4 local_ec;
  void *local_e8;
  ushort *local_e4;
  undefined **local_e0;
  int local_dc;
  undefined4 local_d8;
  void *local_d4;
  undefined1 *local_d0;
  undefined1 local_cc [192];
  undefined4 local_c;
  code *pcStack_8;
  undefined4 local_4;
  
  pcStack_8 = FUN_004ad8ad;
  local_c = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = &local_c;
  local_4 = 0;
  if (*(int *)((int)this + 0xcc) == 0) {
    iVar8 = *(int *)(*(int *)((int)this + 0xb0) + 0x40 + in_stack_00000010 * 0x44);
    local_e4 = FUN_00473000(0xb0,(uint *)s_D__work_storm_h_sapi_h_004c5310,0x2af,0);
    local_4._0_1_ = 1;
    if (local_e4 == (ushort *)0x0) {
      this_00 = (int *)0x0;
    }
    else {
      this_00 = FUN_00483ff0((undefined4 *)local_e4);
    }
    local_d8 = 0;
    local_e0 = &PTR_FUN_004b1d9c;
    local_dc = 0;
    local_d4 = (void *)0x0;
    local_f4 = &PTR_FUN_004b1d9c;
    local_ec = 0;
    local_f0 = 0;
    local_e8 = (void *)0x0;
    local_104 = &PTR_FUN_004b1d9c;
    local_fc = 0;
    local_100 = 0;
    local_f8 = (void *)0x0;
    local_4._0_1_ = 4;
    FUN_004846a0(&local_e0,1);
    *(char **)((int)local_d4 + local_dc * 4 + -4) = s_Name__004ca90c;
    FUN_004846a0(&local_f4,1);
    *(char **)((int)local_e8 + local_f0 * 4 + -4) = s_abcdefghijklmnopqrstuvwxyzABCDEF_004ca8cc;
    local_e4 = *(ushort **)(iVar8 + in_stack_00000014 * 0x14 + 0xc);
    FUN_004846a0(&local_104,1);
    *(ushort **)((int)local_f8 + local_100 * 4 + -4) = local_e4;
    puVar6 = local_cc;
    iVar7 = 0x40;
    uVar5 = 0x464719;
    FUN_0049d8b0(puVar6,0x40,&DAT_004caa04);
    FUN_004846a0(&local_e0,1);
    *(char **)((int)local_d4 + local_dc * 4 + -4) = s_Frame_Num__004ca9f8;
    FUN_004846a0(&local_f4,1);
    *(char **)((int)local_e8 + local_f0 * 4 + -4) = s_0123456789__004ca858;
    FUN_004846a0(&local_104,1);
    *(undefined1 **)((int)local_f8 + local_100 * 4 + -4) = local_cc;
    iVar8 = *(int *)((int)this + 4);
    pppuVar4 = &local_104;
    local_e4 = (ushort *)&stack0xfffffed4;
    pvVar3 = (void *)0x464791;
    FUN_00463920(&stack0xfffffed4,(int)pppuVar4);
    local_d0 = &stack0xfffffec4;
    local_4._0_1_ = 5;
    FUN_00463920(&stack0xfffffec4,(int)&local_f4);
    iVar2 = 100;
    local_4 = CONCAT31(local_4._1_3_,4);
    iVar1 = FUN_00484330((int)&local_e0);
    FUN_00484390(this_00,(int)&local_e0,iVar1 + 10,iVar2,in_stack_fffffec4,in_stack_fffffec8,pvVar3,
                 (int)pppuVar4,in_stack_fffffed4,uVar5,puVar6,iVar7,iVar8);
    (**(code **)(*this_00 + 0x78))();
    DAT_004d1cb0 = FUN_0046f410(DAT_004cfa48,0xffffff);
    (**(code **)(*DAT_004d1ad0 + 0xac))();
    *(undefined4 *)((int)this + 0xcc) = 5;
    local_104 = &PTR_FUN_004b1d9c;
    if (local_f8 != (void *)0x0) {
      FUN_004738ac(local_f8,(uint *)s_D__work_storm_h_sapi_h_004c5310,0x2c2);
      local_f8 = (void *)0x0;
    }
    local_fc = 0;
    local_100 = 0;
    local_f4 = &PTR_FUN_004b1d9c;
    if (local_e8 != (void *)0x0) {
      FUN_004738ac(local_e8,(uint *)s_D__work_storm_h_sapi_h_004c5310,0x2c2);
      local_e8 = (void *)0x0;
    }
    local_ec = 0;
    local_f0 = 0;
    local_e0 = &PTR_FUN_004b1d9c;
    if (local_d4 != (void *)0x0) {
      FUN_004738ac(local_d4,(uint *)s_D__work_storm_h_sapi_h_004c5310,0x2c2);
    }
  }
  *unaff_FS_OFFSET = local_c;
  return;
}


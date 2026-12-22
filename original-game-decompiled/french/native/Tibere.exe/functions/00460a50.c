/* Tibere.exe 00460a50 FUN_00460a50 | reconstructed */

void __thiscall FUN_00460a50(void *this)

{
  int *this_00;
  int iVar1;
  int in_stack_00000010;
  int in_stack_00000014;
  int iVar2;
  undefined4 in_stack_fffffec4;
  undefined4 in_stack_fffffec8;
  void *pvVar3;
  undefined ***pppuVar4;
  undefined4 in_stack_fffffed4;
  undefined4 uVar5;
  undefined **ppuVar6;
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
  undefined *local_cc [48];
  void *local_c;
  code *pcStack_8;
  undefined4 local_4;
  
  pcStack_8 = FUN_004a7afd;
  local_c = ExceptionList;
  local_4 = 0;
  if (*(int *)((int)this + 0xcc) == 0) {
    iVar8 = *(int *)(*(int *)((int)this + 0xb0) + 0x40 + in_stack_00000010 * 0x44);
    ExceptionList = &local_c;
    local_e4 = FUN_0046f980(0xb0,(uint *)s_c__grizzly_storm_h_sapi_h_004c0310,0x2a4,0);
    local_4._0_1_ = 1;
    if (local_e4 == (ushort *)0x0) {
      this_00 = (int *)0x0;
    }
    else {
      this_00 = FUN_00480050((undefined4 *)local_e4);
    }
    local_d8 = 0;
    local_e0 = &PTR_FUN_004ac08c;
    local_dc = 0;
    local_d4 = (void *)0x0;
    local_f4 = &PTR_FUN_004ac08c;
    local_ec = 0;
    local_f0 = 0;
    local_e8 = (void *)0x0;
    local_104 = &PTR_FUN_004ac08c;
    local_fc = 0;
    local_100 = 0;
    local_f8 = (void *)0x0;
    local_4._0_1_ = 4;
    FUN_0040aad0(&local_e0,1);
    *(char **)((int)local_d4 + local_dc * 4 + -4) = s_Name__004c58fc;
    FUN_0040aad0(&local_f4,1);
    *(char **)((int)local_e8 + local_f0 * 4 + -4) = s_abcdefghijklmnopqrstuvwxyzABCDEF_004c58bc;
    local_e4 = *(ushort **)(iVar8 + in_stack_00000014 * 0x14 + 0xc);
    FUN_0040aad0(&local_104,1);
    *(ushort **)((int)local_f8 + local_100 * 4 + -4) = local_e4;
    ppuVar6 = local_cc;
    iVar7 = 0x40;
    uVar5 = 0x460b89;
    FUN_0049954c((undefined1 *)ppuVar6,0x40,&DAT_004c59f4);
    FUN_0040aad0(&local_e0,1);
    *(char **)((int)local_d4 + local_dc * 4 + -4) = s_Frame_Num__004c59e8;
    FUN_0040aad0(&local_f4,1);
    *(char **)((int)local_e8 + local_f0 * 4 + -4) = s_0123456789__004c5848;
    FUN_0040aad0(&local_104,1);
    *(undefined ***)((int)local_f8 + local_100 * 4 + -4) = local_cc;
    iVar8 = *(int *)((int)this + 4);
    pppuVar4 = &local_104;
    local_e4 = (ushort *)&stack0xfffffed4;
    pvVar3 = (void *)0x460c01;
    FUN_00462f40(&stack0xfffffed4,(int)pppuVar4);
    local_d0 = &stack0xfffffec4;
    local_4._0_1_ = 5;
    FUN_00462f40(&stack0xfffffec4,(int)&local_f4);
    iVar2 = 100;
    local_4 = CONCAT31(local_4._1_3_,4);
    iVar1 = FUN_00480250((int)&local_e0);
    FUN_004802b0(this_00,(int)&local_e0,iVar1 + 10,iVar2,in_stack_fffffec4,in_stack_fffffec8,pvVar3,
                 (int)pppuVar4,in_stack_fffffed4,uVar5,ppuVar6,iVar7,iVar8);
    (**(code **)(*this_00 + 0x78))();
    DAT_004ccd20 = FUN_0046af10(DAT_004caacc,0xffffff);
    (**(code **)(*DAT_004ccb48 + 0xac))();
    *(undefined4 *)((int)this + 0xcc) = 5;
    local_104 = &PTR_FUN_004ac08c;
    if (local_f8 != (void *)0x0) {
      FUN_00470210(local_f8,(uint *)s_c__grizzly_storm_h_sapi_h_004c0310,0x2af);
      local_f8 = (void *)0x0;
    }
    local_fc = 0;
    local_100 = 0;
    local_f4 = &PTR_FUN_004ac08c;
    if (local_e8 != (void *)0x0) {
      FUN_00470210(local_e8,(uint *)s_c__grizzly_storm_h_sapi_h_004c0310,0x2af);
      local_e8 = (void *)0x0;
    }
    local_ec = 0;
    local_f0 = 0;
    local_e0 = &PTR_FUN_004ac08c;
    if (local_d4 != (void *)0x0) {
      FUN_00470210(local_d4,(uint *)s_c__grizzly_storm_h_sapi_h_004c0310,0x2af);
    }
  }
  ExceptionList = local_c;
  return;
}


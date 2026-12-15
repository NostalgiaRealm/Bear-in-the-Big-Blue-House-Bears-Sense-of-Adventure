/* BEAR.EXE 00463480 FUN_00463480 | reconstructed */

void __fastcall FUN_00463480(int *param_1)

{
  code *pcVar1;
  int *this;
  int iVar2;
  int unaff_EBX;
  undefined *puVar3;
  undefined4 *unaff_FS_OFFSET;
  int iVar4;
  undefined4 in_stack_fffffcf0;
  undefined4 in_stack_fffffcf4;
  void *pvVar5;
  undefined1 *puVar6;
  undefined4 in_stack_fffffd00;
  undefined4 uVar7;
  undefined1 *puVar8;
  int iVar9;
  int iVar10;
  undefined **local_2d0;
  int local_2cc;
  int local_2c8;
  void *local_2c4;
  undefined **local_2c0;
  int local_2bc;
  int local_2b8;
  void *local_2b4;
  undefined **local_2b0;
  int local_2ac;
  undefined1 *local_2a8;
  undefined1 *local_2a4;
  ushort *local_2a0;
  undefined1 local_28c [60];
  undefined1 auStack_250 [60];
  undefined1 auStack_214 [520];
  undefined4 local_c;
  code *pcStack_8;
  undefined4 local_4;
  
  pcStack_8 = FUN_004ad76d;
  local_c = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = &local_c;
  local_4 = 0;
  if (param_1[0x33] == 0) {
    local_2a0 = FUN_00473000(0xb0,(uint *)s_D__work_storm_h_sapi_h_004c5310,0x2af,0);
    local_4._0_1_ = 1;
    if (local_2a0 == (ushort *)0x0) {
      this = (int *)0x0;
    }
    else {
      this = FUN_00483ff0((undefined4 *)local_2a0);
    }
    local_2a8 = (undefined1 *)0x0;
    local_2b0 = &PTR_FUN_004b1d9c;
    local_2ac = 0;
    local_2a4 = (undefined1 *)0x0;
    local_2c0 = &PTR_FUN_004b1d9c;
    local_2b8 = 0;
    local_2bc = 0;
    local_2b4 = (void *)0x0;
    local_2d0 = &PTR_FUN_004b1d9c;
    local_2c8 = 0;
    local_2cc = 0;
    local_2c4 = (void *)0x0;
    local_4 = CONCAT31(local_4._1_3_,4);
    FUN_004846a0(&local_2b0,1);
    *(char **)((int)local_2a4 + -4 + local_2ac * 4) = s_Name__004ca90c;
    FUN_004846a0(&local_2c0,1);
    *(char **)((int)local_2b4 + local_2bc * 4 + -4) = s_abcdefghijklmnopqrstuvwxyzABCDEF_004ca8cc;
    iVar9 = param_1[0x21];
    FUN_004846a0(&local_2d0,1);
    *(int *)((int)local_2c4 + local_2cc * 4 + -4) = iVar9;
    FUN_0049d8b0(local_28c,0x40,&DAT_004ca8c4);
    FUN_004846a0(&local_2b0,1);
    *(char **)((int)local_2a4 + -4 + local_2ac * 4) = s_ResourceNum__004ca8b4;
    FUN_004846a0(&local_2c0,1);
    *(char **)((int)local_2b4 + local_2bc * 4 + -4) = s_0123456789_004ca8a8;
    FUN_004846a0(&local_2d0,1);
    *(undefined1 **)((int)local_2c4 + local_2cc * 4 + -4) = local_28c;
    FUN_004846a0(&local_2b0,1);
    *(char **)((int)local_2a4 + -4 + local_2ac * 4) = s_Initial_Resource__004ca894;
    FUN_004846a0(&local_2c0,1);
    *(char **)((int)local_2b4 + local_2bc * 4 + -4) = s_abcdefghijklmnopqrstuvwxyzABCDEF_004ca8cc;
    iVar9 = param_1[0x24];
    FUN_004846a0(&local_2d0,1);
    *(int *)((int)local_2c4 + local_2cc * 4 + -4) = iVar9;
    FUN_004846a0(&local_2b0,1);
    *(char **)((int)local_2a4 + -4 + local_2ac * 4) = s_Initially_Hidden__004ca880;
    FUN_004846a0(&local_2c0,1);
    puVar3 = &DAT_004ca87c;
    *(char **)((int)local_2b4 + local_2bc * 4 + -4) = s_0123456789_004ca8a8;
    if ((char)param_1[0x36] == '\0') {
      puVar3 = &DAT_004ca878;
    }
    FUN_004846a0(&local_2d0,1);
    iVar9 = *param_1;
    *(undefined **)((int)local_2c4 + local_2cc * 4 + -4) = puVar3;
    pcVar1 = *(code **)(iVar9 + 0x7c);
    (*pcVar1)();
    FUN_0049d8b0(auStack_250,0x40,&DAT_004ca874);
    FUN_004846a0(&local_2b4,1);
    *(char **)((int)local_2a8 + -4 + (int)local_2b0 * 4) = s_position_x__004ca864;
    FUN_004846a0(&local_2c4,1);
    *(char **)(local_2b8 + -4 + (int)local_2c0 * 4) = s_0123456789__004ca858;
    FUN_004846a0(&stack0xfffffd2c,1);
    *(undefined1 **)(local_2c8 + -4 + (int)local_2d0 * 4) = auStack_250;
    (*pcVar1)();
    puVar8 = auStack_214;
    iVar9 = 0x40;
    uVar7 = 0x463740;
    FUN_0049d8b0(puVar8,0x40,&DAT_004ca874);
    FUN_004846a0(&local_2b8,1);
    *(char **)(local_2ac + -4 + (int)local_2b4 * 4) = s_position_y__004ca848;
    FUN_004846a0(&local_2c8,1);
    *(char **)(local_2bc + -4 + (int)local_2c4 * 4) = s_0123456789__004ca858;
    FUN_004846a0(&stack0xfffffd28,1);
    *(undefined1 **)(local_2cc + -4 + unaff_EBX * 4) = auStack_214;
    FUN_004846a0(&local_2b8,1);
    *(char **)(local_2ac + -4 + (int)local_2b4 * 4) = s_Drag_in_front__004ca838;
    FUN_004846a0(&local_2c8,1);
    *(char **)(local_2bc + -4 + (int)local_2c4 * 4) = s_0123456789_004ca8a8;
    puVar3 = &DAT_004ca87c;
    if (*(char *)((int)param_1 + 0xda) == '\0') {
      puVar3 = &DAT_004ca878;
    }
    FUN_004846a0(&stack0xfffffd28,1);
    *(undefined **)(local_2cc + -4 + unaff_EBX * 4) = puVar3;
    iVar10 = param_1[1];
    puVar6 = &stack0xfffffd28;
    local_2a8 = &stack0xfffffd00;
    pvVar5 = (void *)0x463811;
    FUN_00463920(&stack0xfffffd00,(int)puVar6);
    local_2a4 = &stack0xfffffcf0;
    local_c._0_1_ = 5;
    FUN_00463920(&stack0xfffffcf0,(int)&local_2c8);
    iVar4 = 100;
    local_c = CONCAT31(local_c._1_3_,4);
    iVar2 = FUN_00484330((int)&local_2b8);
    FUN_00484390(this,(int)&local_2b8,iVar2 + 10,iVar4,in_stack_fffffcf0,in_stack_fffffcf4,pvVar5,
                 (int)puVar6,in_stack_fffffd00,uVar7,puVar8,iVar9,iVar10);
    (**(code **)(*this + 0x78))();
    DAT_004d1cb0 = FUN_0046f410(DAT_004cfa48,0xffffff);
    (**(code **)(*DAT_004d1ad0 + 0xac))();
    param_1[0x33] = 1;
    local_2d0 = &PTR_FUN_004b1d9c;
    if (local_2c4 != (void *)0x0) {
      FUN_004738ac(local_2c4,(uint *)s_D__work_storm_h_sapi_h_004c5310,0x2c2);
      local_2c4 = (void *)0x0;
    }
    local_2c8 = 0;
    local_2cc = 0;
    local_2c0 = &PTR_FUN_004b1d9c;
    if (local_2b4 != (void *)0x0) {
      FUN_004738ac(local_2b4,(uint *)s_D__work_storm_h_sapi_h_004c5310,0x2c2);
      local_2b4 = (void *)0x0;
    }
    local_2b8 = 0;
    local_2bc = 0;
    local_2b0 = &PTR_FUN_004b1d9c;
    if (local_2a4 != (undefined1 *)0x0) {
      FUN_004738ac(local_2a4,(uint *)s_D__work_storm_h_sapi_h_004c5310,0x2c2);
    }
  }
  *unaff_FS_OFFSET = local_c;
  return;
}


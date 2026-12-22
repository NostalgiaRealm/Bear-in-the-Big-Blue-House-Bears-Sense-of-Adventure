/* Tibere.exe 0045fa60 FUN_0045fa60 | reconstructed */

void __fastcall FUN_0045fa60(int *param_1)

{
  int *this;
  int iVar1;
  int unaff_EBX;
  undefined *puVar2;
  int iVar3;
  undefined4 in_stack_fffffcf0;
  undefined4 in_stack_fffffcf4;
  void *pvVar4;
  undefined1 *puVar5;
  undefined4 in_stack_fffffd00;
  undefined4 uVar6;
  undefined **ppuVar7;
  int iVar8;
  int iVar9;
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
  undefined *apuStack_214 [130];
  void *local_c;
  code *pcStack_8;
  undefined4 local_4;
  
  pcStack_8 = FUN_004a79bd;
  local_c = ExceptionList;
  local_4 = 0;
  if (param_1[0x33] == 0) {
    ExceptionList = &local_c;
    local_2a0 = FUN_0046f980(0xb0,(uint *)s_c__grizzly_storm_h_sapi_h_004c0310,0x2a4,0);
    local_4._0_1_ = 1;
    if (local_2a0 == (ushort *)0x0) {
      this = (int *)0x0;
    }
    else {
      this = FUN_00480050((undefined4 *)local_2a0);
    }
    local_2a8 = (undefined1 *)0x0;
    local_2b0 = &PTR_FUN_004ac08c;
    local_2ac = 0;
    local_2a4 = (undefined1 *)0x0;
    local_2c0 = &PTR_FUN_004ac08c;
    local_2b8 = 0;
    local_2bc = 0;
    local_2b4 = (void *)0x0;
    local_2d0 = &PTR_FUN_004ac08c;
    local_2c8 = 0;
    local_2cc = 0;
    local_2c4 = (void *)0x0;
    local_4 = CONCAT31(local_4._1_3_,4);
    FUN_0040aad0(&local_2b0,1);
    *(char **)((int)local_2a4 + -4 + local_2ac * 4) = s_Name__004c58fc;
    FUN_0040aad0(&local_2c0,1);
    *(char **)((int)local_2b4 + local_2bc * 4 + -4) = s_abcdefghijklmnopqrstuvwxyzABCDEF_004c58bc;
    iVar8 = param_1[0x21];
    FUN_0040aad0(&local_2d0,1);
    *(int *)((int)local_2c4 + local_2cc * 4 + -4) = iVar8;
    FUN_0049954c(local_28c,0x40,&DAT_004c58b4);
    FUN_0040aad0(&local_2b0,1);
    *(char **)((int)local_2a4 + -4 + local_2ac * 4) = s_ResourceNum__004c58a4;
    FUN_0040aad0(&local_2c0,1);
    *(char **)((int)local_2b4 + local_2bc * 4 + -4) = s_0123456789_004c5898;
    FUN_0040aad0(&local_2d0,1);
    *(undefined1 **)((int)local_2c4 + local_2cc * 4 + -4) = local_28c;
    FUN_0040aad0(&local_2b0,1);
    *(char **)((int)local_2a4 + -4 + local_2ac * 4) = s_Initial_Resource__004c5884;
    FUN_0040aad0(&local_2c0,1);
    *(char **)((int)local_2b4 + local_2bc * 4 + -4) = s_abcdefghijklmnopqrstuvwxyzABCDEF_004c58bc;
    iVar8 = param_1[0x24];
    FUN_0040aad0(&local_2d0,1);
    *(int *)((int)local_2c4 + local_2cc * 4 + -4) = iVar8;
    FUN_0040aad0(&local_2b0,1);
    *(char **)((int)local_2a4 + -4 + local_2ac * 4) = s_Initially_Hidden__004c5870;
    FUN_0040aad0(&local_2c0,1);
    puVar2 = &DAT_004c586c;
    *(char **)((int)local_2b4 + local_2bc * 4 + -4) = s_0123456789_004c5898;
    if ((char)param_1[0x36] == '\0') {
      puVar2 = &DAT_004c5868;
    }
    FUN_0040aad0(&local_2d0,1);
    *(undefined **)((int)local_2c4 + local_2cc * 4 + -4) = puVar2;
    (**(code **)(*param_1 + 0x7c))();
    FUN_0049954c(auStack_250,0x40,&DAT_004c5864);
    FUN_0040aad0(&local_2b4,1);
    *(char **)((int)local_2a8 + -4 + (int)local_2b0 * 4) = s_position_x__004c5854;
    FUN_0040aad0(&local_2c4,1);
    *(char **)(local_2b8 + -4 + (int)local_2c0 * 4) = s_0123456789__004c5848;
    FUN_0040aad0(&stack0xfffffd2c,1);
    *(undefined1 **)(local_2c8 + -4 + (int)local_2d0 * 4) = auStack_250;
    (**(code **)(*param_1 + 0x7c))();
    ppuVar7 = apuStack_214;
    iVar8 = 0x40;
    uVar6 = 0x45fd22;
    FUN_0049954c((undefined1 *)ppuVar7,0x40,&DAT_004c5864);
    FUN_0040aad0(&local_2b8,1);
    *(char **)(local_2ac + -4 + (int)local_2b4 * 4) = s_position_y__004c5838;
    FUN_0040aad0(&local_2c8,1);
    *(char **)(local_2bc + -4 + (int)local_2c4 * 4) = s_0123456789__004c5848;
    FUN_0040aad0(&stack0xfffffd28,1);
    *(undefined ***)(local_2cc + -4 + unaff_EBX * 4) = apuStack_214;
    FUN_0040aad0(&local_2b8,1);
    *(char **)(local_2ac + -4 + (int)local_2b4 * 4) = s_Drag_in_front__004c5828;
    FUN_0040aad0(&local_2c8,1);
    puVar2 = &DAT_004c586c;
    *(char **)(local_2bc + -4 + (int)local_2c4 * 4) = s_0123456789_004c5898;
    if (*(char *)((int)param_1 + 0xda) == '\0') {
      puVar2 = &DAT_004c5868;
    }
    FUN_0040aad0(&stack0xfffffd28,1);
    *(undefined **)(local_2cc + -4 + unaff_EBX * 4) = puVar2;
    iVar9 = param_1[1];
    puVar5 = &stack0xfffffd28;
    local_2a8 = &stack0xfffffd00;
    pvVar4 = (void *)0x45fdef;
    FUN_00462f40(&stack0xfffffd00,(int)puVar5);
    local_2a4 = &stack0xfffffcf0;
    local_c._0_1_ = 5;
    FUN_00462f40(&stack0xfffffcf0,(int)&local_2c8);
    iVar3 = 100;
    local_c = (void *)CONCAT31(local_c._1_3_,4);
    iVar1 = FUN_00480250((int)&local_2b8);
    FUN_004802b0(this,(int)&local_2b8,iVar1 + 10,iVar3,in_stack_fffffcf0,in_stack_fffffcf4,pvVar4,
                 (int)puVar5,in_stack_fffffd00,uVar6,ppuVar7,iVar8,iVar9);
    (**(code **)(*this + 0x78))();
    DAT_004ccd20 = FUN_0046af10(DAT_004caacc,0xffffff);
    (**(code **)(*DAT_004ccb48 + 0xac))();
    param_1[0x33] = 1;
    local_2d0 = &PTR_FUN_004ac08c;
    if (local_2c4 != (void *)0x0) {
      FUN_00470210(local_2c4,(uint *)s_c__grizzly_storm_h_sapi_h_004c0310,0x2af);
      local_2c4 = (void *)0x0;
    }
    local_2c8 = 0;
    local_2cc = 0;
    local_2c0 = &PTR_FUN_004ac08c;
    if (local_2b4 != (void *)0x0) {
      FUN_00470210(local_2b4,(uint *)s_c__grizzly_storm_h_sapi_h_004c0310,0x2af);
      local_2b4 = (void *)0x0;
    }
    local_2b8 = 0;
    local_2bc = 0;
    local_2b0 = &PTR_FUN_004ac08c;
    if (local_2a4 != (undefined1 *)0x0) {
      FUN_00470210(local_2a4,(uint *)s_c__grizzly_storm_h_sapi_h_004c0310,0x2af);
    }
  }
  ExceptionList = local_c;
  return;
}


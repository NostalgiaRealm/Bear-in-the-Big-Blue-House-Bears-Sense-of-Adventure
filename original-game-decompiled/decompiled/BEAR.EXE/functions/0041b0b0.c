/* BEAR.EXE 0041b0b0 FUN_0041b0b0 | reconstructed */

void __fastcall FUN_0041b0b0(int *param_1)

{
  code *pcVar1;
  ushort *puVar2;
  undefined4 *puVar3;
  int iVar4;
  int iVar5;
  undefined4 *unaff_FS_OFFSET;
  undefined **ppuStack_6c;
  undefined4 uStack_68;
  int iStack_64;
  undefined4 uStack_60;
  undefined4 uStack_c;
  code *pcStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  pcStack_8 = FUN_004ac0fd;
  uStack_c = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = &uStack_c;
  FUN_00401df0(param_1);
  puVar2 = FUN_00473000(0xe0,(uint *)s_D__work_storm_h_sapi_h_004c5310,0x2af,0);
  local_4 = 0;
  if (puVar2 == (ushort *)0x0) {
    puVar3 = (undefined4 *)0x0;
  }
  else {
    puVar3 = FUN_0041d650((undefined4 *)puVar2);
  }
  param_1[0x4b3] = (int)puVar3;
  puVar2 = FUN_00473000(0xe0,(uint *)s_D__work_storm_h_sapi_h_004c5310,0x2af,0);
  local_4 = 1;
  if (puVar2 == (ushort *)0x0) {
    puVar3 = (undefined4 *)0x0;
  }
  else {
    puVar3 = FUN_0041d650((undefined4 *)puVar2);
  }
  param_1[0x4b4] = (int)puVar3;
  local_4 = 0xffffffff;
  FUN_00481a50((void *)param_1[0x4b4],&PTR_FUN_004b1000,500,100);
  local_4 = 2;
  (**(code **)(*(int *)param_1[0x4b4] + 0x78))();
  puVar2 = FUN_00473000(0xe0,(uint *)s_D__work_storm_h_sapi_h_004c5310,0x2af,0);
  pcStack_8 = (code *)0x3;
  if (puVar2 == (ushort *)0x0) {
    puVar3 = (undefined4 *)0x0;
  }
  else {
    puVar3 = FUN_0041d650((undefined4 *)puVar2);
  }
  param_1[0x4b5] = (int)puVar3;
  pcStack_8 = (code *)0xffffffff;
  FUN_00481a50((void *)param_1[0x4b5],&PTR_FUN_004b1000,500,100);
  pcStack_8 = (code *)0x4;
  (**(code **)(*(int *)param_1[0x4b5] + 0x78))();
  puVar2 = FUN_00473000(0xe0,(uint *)s_D__work_storm_h_sapi_h_004c5310,0x2af,0);
  uStack_c = 5;
  if (puVar2 == (ushort *)0x0) {
    puVar3 = (undefined4 *)0x0;
  }
  else {
    puVar3 = FUN_0041d650((undefined4 *)puVar2);
  }
  param_1[0x4b6] = (int)puVar3;
  uStack_c = 0xffffffff;
  FUN_00481a50((void *)param_1[0x4b6],&PTR_FUN_004b1000,500,100);
  uStack_c = 6;
  (**(code **)(*(int *)param_1[0x4b6] + 0x78))();
  puVar2 = FUN_00473000(0xe0,(uint *)s_D__work_storm_h_sapi_h_004c5310,0x2af,0);
  if (puVar2 == (ushort *)0x0) {
    puVar3 = (undefined4 *)0x0;
  }
  else {
    puVar3 = FUN_0041d650((undefined4 *)puVar2);
  }
  param_1[0x4b7] = (int)puVar3;
  FUN_00481a50((void *)param_1[0x4b7],&PTR_FUN_004b1000,500,100);
  (**(code **)(*(int *)param_1[0x4b7] + 0x78))();
  puVar2 = FUN_00473000(0xe0,(uint *)s_D__work_storm_h_sapi_h_004c5310,0x2af,0);
  if (puVar2 == (ushort *)0x0) {
    puVar3 = (undefined4 *)0x0;
  }
  else {
    puVar3 = FUN_0041d650((undefined4 *)puVar2);
  }
  param_1[0x4b8] = (int)puVar3;
  FUN_00481a50((void *)param_1[0x4b8],&PTR_FUN_004b1000,500,100);
  (**(code **)(*(int *)param_1[0x4b8] + 0x78))();
  uStack_60 = 0x41b3d2;
  puVar2 = FUN_00473000(0xe0,(uint *)s_D__work_storm_h_sapi_h_004c5310,0x2af,0);
  if (puVar2 == (ushort *)0x0) {
    puVar3 = (undefined4 *)0x0;
  }
  else {
    puVar3 = FUN_0041d650((undefined4 *)puVar2);
  }
  param_1[0x4b9] = (int)puVar3;
  FUN_00481a50((void *)param_1[0x4b9],&PTR_FUN_004b1000,500,100);
  (**(code **)(*(int *)param_1[0x4b9] + 0x78))();
  uStack_60 = 0x41b467;
  FUN_00481a50((void *)param_1[0x4b3],&PTR_FUN_004b1000,500,100);
  (**(code **)(*(int *)param_1[0x4b3] + 0x78))();
  FUN_0047a2f0((void *)(param_1[0x4b3] + 0xc0),s_abcdefghijklmnopqrstuvwxyzABCDEF_004c7840);
  pcVar1 = *(code **)(*param_1 + 0xac);
  *(undefined1 *)(param_1[0x4b3] + 0xd0) = 1;
  uStack_60 = 0x41b4da;
  (*pcVar1)();
  iStack_64 = param_1[0x4b4];
  uStack_60 = 0;
  uStack_68 = 0x41b4e7;
  (*pcVar1)();
  ppuStack_6c = (undefined **)param_1[0x4b5];
  uStack_68 = 0;
  (*pcVar1)();
  (*pcVar1)(param_1[0x4b6],0);
  (*pcVar1)(param_1[0x4b7],0);
  (*pcVar1)(param_1[0x4b8],0);
  (*pcVar1)(param_1[0x4b9],0);
  FUN_0047a110(&ppuStack_6c);
  ppuStack_6c = &PTR_FUN_004b1ad8;
  FUN_00472b60(DAT_004cfa48,(int *)&ppuStack_6c);
  FUN_0047bbc0(&ppuStack_6c,param_1 + 0x22,s___SAV_004c79d8);
  iVar4 = 0;
  if (0 < param_1[0x23]) {
    iVar5 = 0;
    do {
      FUN_0047a020((void *)(iVar5 + param_1[0x25]),*(ushort *)(iVar5 + 8 + param_1[0x25]) - 1);
      FUN_0047a020((void *)(param_1[0x25] + iVar5),*(ushort *)(param_1[0x25] + iVar5 + 8) - 1);
      FUN_0047a020((void *)(iVar5 + param_1[0x25]),*(ushort *)(iVar5 + 8 + param_1[0x25]) - 1);
      FUN_0047a020((void *)(iVar5 + param_1[0x25]),*(ushort *)(iVar5 + 8 + param_1[0x25]) - 1);
      iVar4 = iVar4 + 1;
      iVar5 = iVar5 + 0xc;
    } while (iVar4 < param_1[0x23]);
  }
  FUN_0041d500((int)param_1);
  FUN_0041d410(param_1);
  if ((int *)param_1[0x4a2] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x4a2] + 0x158))(&DAT_004c79d0,param_1[1],0xd);
  }
  if ((int *)param_1[0x4a4] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x4a4] + 0x158))(s_MUSIC_004c5450,param_1[1],0x11);
  }
  FUN_0047a240(&ppuStack_6c);
  *unaff_FS_OFFSET = uStack_60;
  return;
}


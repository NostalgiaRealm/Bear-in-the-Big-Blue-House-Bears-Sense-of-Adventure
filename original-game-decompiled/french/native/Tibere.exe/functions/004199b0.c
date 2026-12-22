/* Tibere.exe 004199b0 FUN_004199b0 | reconstructed */

void __fastcall FUN_004199b0(int *param_1)

{
  ushort *puVar1;
  undefined4 *puVar2;
  int iVar3;
  int iVar4;
  undefined **ppuStack_78;
  undefined4 uStack_74;
  int iStack_70;
  undefined4 uStack_6c;
  undefined1 *puVar5;
  void *pvStack_c;
  code *pcStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  pcStack_8 = FUN_004a63dd;
  pvStack_c = ExceptionList;
  ExceptionList = &pvStack_c;
  FUN_00401960(param_1);
  puVar1 = FUN_0046f980(0xe8,(uint *)s_c__grizzly_storm_h_sapi_h_004c0310,0x2a4,0);
  local_4 = 0;
  if (puVar1 == (ushort *)0x0) {
    puVar2 = (undefined4 *)0x0;
  }
  else {
    puVar2 = FUN_0041bfc0((undefined4 *)puVar1);
  }
  param_1[0x4b3] = (int)puVar2;
  puVar1 = FUN_0046f980(0xe8,(uint *)s_c__grizzly_storm_h_sapi_h_004c0310,0x2a4,0);
  local_4 = 1;
  if (puVar1 == (ushort *)0x0) {
    puVar2 = (undefined4 *)0x0;
  }
  else {
    puVar2 = FUN_0041bfc0((undefined4 *)puVar1);
  }
  param_1[0x4b4] = (int)puVar2;
  local_4 = 0xffffffff;
  FUN_0047dda0((void *)param_1[0x4b4],&PTR_FUN_004ab310,500,100);
  local_4 = 2;
  (**(code **)(*(int *)param_1[0x4b4] + 0x78))();
  puVar1 = FUN_0046f980(0xe8,(uint *)s_c__grizzly_storm_h_sapi_h_004c0310,0x2a4,0);
  pcStack_8 = (code *)0x3;
  if (puVar1 == (ushort *)0x0) {
    puVar2 = (undefined4 *)0x0;
  }
  else {
    puVar2 = FUN_0041bfc0((undefined4 *)puVar1);
  }
  param_1[0x4b5] = (int)puVar2;
  pcStack_8 = (code *)0xffffffff;
  FUN_0047dda0((void *)param_1[0x4b5],&PTR_FUN_004ab310,500,100);
  pcStack_8 = (code *)0x4;
  (**(code **)(*(int *)param_1[0x4b5] + 0x78))();
  puVar1 = FUN_0046f980(0xe8,(uint *)s_c__grizzly_storm_h_sapi_h_004c0310,0x2a4,0);
  pvStack_c = (void *)0x5;
  if (puVar1 == (ushort *)0x0) {
    puVar2 = (undefined4 *)0x0;
  }
  else {
    puVar2 = FUN_0041bfc0((undefined4 *)puVar1);
  }
  param_1[0x4b6] = (int)puVar2;
  pvStack_c = (void *)0xffffffff;
  FUN_0047dda0((void *)param_1[0x4b6],&PTR_FUN_004ab310,500,100);
  pvStack_c = (void *)0x6;
  (**(code **)(*(int *)param_1[0x4b6] + 0x78))();
  puVar1 = FUN_0046f980(0xe8,(uint *)s_c__grizzly_storm_h_sapi_h_004c0310,0x2a4,0);
  if (puVar1 == (ushort *)0x0) {
    puVar2 = (undefined4 *)0x0;
  }
  else {
    puVar2 = FUN_0041bfc0((undefined4 *)puVar1);
  }
  param_1[0x4b7] = (int)puVar2;
  FUN_0047dda0((void *)param_1[0x4b7],&PTR_FUN_004ab310,500,100);
  (**(code **)(*(int *)param_1[0x4b7] + 0x78))();
  puVar1 = FUN_0046f980(0xe8,(uint *)s_c__grizzly_storm_h_sapi_h_004c0310,0x2a4,0);
  if (puVar1 == (ushort *)0x0) {
    puVar2 = (undefined4 *)0x0;
  }
  else {
    puVar2 = FUN_0041bfc0((undefined4 *)puVar1);
  }
  param_1[0x4b8] = (int)puVar2;
  FUN_0047dda0((void *)param_1[0x4b8],&PTR_FUN_004ab310,500,100);
  (**(code **)(*(int *)param_1[0x4b8] + 0x78))();
  uStack_6c = 0x419cd2;
  puVar1 = FUN_0046f980(0xe8,(uint *)s_c__grizzly_storm_h_sapi_h_004c0310,0x2a4,0);
  if (puVar1 == (ushort *)0x0) {
    puVar2 = (undefined4 *)0x0;
  }
  else {
    puVar2 = FUN_0041bfc0((undefined4 *)puVar1);
  }
  param_1[0x4b9] = (int)puVar2;
  FUN_0047dda0((void *)param_1[0x4b9],&PTR_FUN_004ab310,500,100);
  (**(code **)(*(int *)param_1[0x4b9] + 0x78))();
  uStack_6c = 0x419d67;
  FUN_0047dda0((void *)param_1[0x4b3],&PTR_FUN_004ab310,500,100);
  puVar5 = &stack0xffffffb8;
  (**(code **)(*(int *)param_1[0x4b3] + 0x78))();
  FUN_00476b00((void *)(param_1[0x4b3] + 200),&DAT_004c282c);
  *(undefined1 *)(param_1[0x4b3] + 0xd8) = 1;
  uStack_6c = 0x419dd8;
  (**(code **)(*param_1 + 0xac))();
  iStack_70 = param_1[0x4b4];
  uStack_6c = 0;
  uStack_74 = 0x419deb;
  (**(code **)(*param_1 + 0xac))();
  ppuStack_78 = (undefined **)param_1[0x4b5];
  uStack_74 = 0;
  (**(code **)(*param_1 + 0xac))();
  (**(code **)(*param_1 + 0xac))(param_1[0x4b6],0);
  (**(code **)(*param_1 + 0xac))(param_1[0x4b7],0);
  (**(code **)(*param_1 + 0xac))(param_1[0x4b8],0);
  (**(code **)(*param_1 + 0xac))(param_1[0x4b9],0);
  FUN_00476970(&ppuStack_78);
  ppuStack_78 = &PTR_FUN_004abdcc;
  FUN_0046dce0(DAT_004caacc,(int *)&ppuStack_78);
  FUN_00478310(&ppuStack_78,param_1 + 0x22,s___SAV_004c29e4);
  iVar3 = 0;
  if (0 < param_1[0x23]) {
    iVar4 = 0;
    do {
      FUN_00476870((void *)(iVar4 + param_1[0x25]),*(ushort *)(iVar4 + 8 + param_1[0x25]) - 1);
      FUN_00476870((void *)(iVar4 + param_1[0x25]),*(ushort *)(iVar4 + 8 + param_1[0x25]) - 1);
      FUN_00476870((void *)(iVar4 + param_1[0x25]),*(ushort *)(iVar4 + 8 + param_1[0x25]) - 1);
      FUN_00476870((void *)(iVar4 + param_1[0x25]),*(ushort *)(iVar4 + 8 + param_1[0x25]) - 1);
      iVar3 = iVar3 + 1;
      iVar4 = iVar4 + 0xc;
    } while (iVar3 < param_1[0x23]);
  }
  FUN_0041be60((int)param_1);
  FUN_0041bd70(param_1);
  if ((int *)param_1[0x4a2] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x4a2] + 0x158))(&DAT_004c29dc,param_1[1],0xd);
  }
  if ((int *)param_1[0x4a4] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x4a4] + 0x158))(s_MUSIC_004c0450,param_1[1],0x11);
  }
  FUN_00476a80(&ppuStack_78);
  ExceptionList = puVar5;
  return;
}


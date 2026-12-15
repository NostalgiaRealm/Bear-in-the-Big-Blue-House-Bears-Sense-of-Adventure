/* BEAR.EXE 0049b5f0 FUN_0049b5f0 | reconstructed */

WPARAM FUN_0049b5f0(undefined4 param_1,undefined4 param_2,uint *param_3)

{
  char cVar1;
  ushort uVar2;
  char *pcVar3;
  ushort *puVar4;
  DWORD DVar5;
  undefined4 uVar6;
  WPARAM WVar7;
  uint uVar8;
  uint uVar9;
  int iVar10;
  ushort *puVar11;
  ushort *puVar12;
  char *pcVar13;
  undefined4 *unaff_FS_OFFSET;
  undefined4 uStack_c;
  code *pcStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  pcStack_8 = FUN_004b077b;
  uStack_c = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = &uStack_c;
  pcVar3 = FUN_00401ab0();
  uVar8 = 0xffffffff;
  do {
    if (uVar8 == 0) break;
    uVar8 = uVar8 - 1;
    cVar1 = *pcVar3;
    pcVar3 = pcVar3 + 1;
  } while (cVar1 != '\0');
  uVar9 = 0xffffffff;
  pcVar3 = s__Ensure_single_instance_because__004cbc48;
  do {
    if (uVar9 == 0) break;
    uVar9 = uVar9 - 1;
    cVar1 = *pcVar3;
    pcVar3 = pcVar3 + 1;
  } while (cVar1 != '\0');
  puVar4 = FUN_00473000(~uVar8 + (~uVar9 - 1),(uint *)s_D__work_storm_h_sapi_h_004c5310,0x2ca,0);
  pcVar3 = FUN_00401ab0();
  uVar8 = 0xffffffff;
  do {
    pcVar13 = pcVar3;
    if (uVar8 == 0) break;
    uVar8 = uVar8 - 1;
    pcVar13 = pcVar3 + 1;
    cVar1 = *pcVar3;
    pcVar3 = pcVar13;
  } while (cVar1 != '\0');
  uVar8 = ~uVar8;
  pcVar3 = pcVar13 + -uVar8;
  puVar11 = puVar4;
  for (uVar9 = uVar8 >> 2; uVar9 != 0; uVar9 = uVar9 - 1) {
    *(undefined4 *)puVar11 = *(undefined4 *)pcVar3;
    pcVar3 = pcVar3 + 4;
    puVar11 = puVar11 + 2;
  }
  for (uVar8 = uVar8 & 3; uVar8 != 0; uVar8 = uVar8 - 1) {
    *(char *)puVar11 = *pcVar3;
    pcVar3 = pcVar3 + 1;
    puVar11 = (ushort *)((int)puVar11 + 1);
  }
  uVar8 = 0xffffffff;
  pcVar3 = s__Ensure_single_instance_because__004cbc48;
  do {
    pcVar13 = pcVar3;
    if (uVar8 == 0) break;
    uVar8 = uVar8 - 1;
    pcVar13 = pcVar3 + 1;
    cVar1 = *pcVar3;
    pcVar3 = pcVar13;
  } while (cVar1 != '\0');
  uVar8 = ~uVar8;
  iVar10 = -1;
  puVar11 = puVar4;
  do {
    puVar12 = puVar11;
    if (iVar10 == 0) break;
    iVar10 = iVar10 + -1;
    puVar12 = (ushort *)((int)puVar11 + 1);
    uVar2 = *puVar11;
    puVar11 = puVar12;
  } while ((char)uVar2 != '\0');
  pcVar3 = pcVar13 + -uVar8;
  pcVar13 = (char *)((int)puVar12 + -1);
  for (uVar9 = uVar8 >> 2; uVar9 != 0; uVar9 = uVar9 - 1) {
    *(undefined4 *)pcVar13 = *(undefined4 *)pcVar3;
    pcVar3 = pcVar3 + 4;
    pcVar13 = pcVar13 + 4;
  }
  for (uVar8 = uVar8 & 3; uVar8 != 0; uVar8 = uVar8 - 1) {
    *pcVar13 = *pcVar3;
    pcVar3 = pcVar3 + 1;
    pcVar13 = pcVar13 + 1;
  }
  CreateSemaphoreA((LPSECURITY_ATTRIBUTES)0x0,0,1,(LPCSTR)puVar4);
  if (puVar4 != (ushort *)0x0) {
    FUN_004738ac(puVar4,(uint *)s_D__work_storm_h_sapi_h_004c5310,0x2c2);
  }
  DVar5 = GetLastError();
  if ((DVar5 == 0xb7) && (uVar6 = FUN_0049b530(), (char)uVar6 != '\0')) {
    if (DAT_004d1c38 != (undefined4 *)0x0) {
      (**(code **)*DAT_004d1c38)(1);
      DAT_004d1c38 = (undefined4 *)0x0;
    }
    if (DAT_004d1c34 != (undefined4 *)0x0) {
      (**(code **)*DAT_004d1c34)(1);
      DAT_004d1c34 = (undefined4 *)0x0;
    }
    if (DAT_004d1c30 != (undefined4 *)0x0) {
      (**(code **)*DAT_004d1c30)(1);
      DAT_004d1c30 = (undefined4 *)0x0;
    }
    WVar7 = 0;
  }
  else {
    FUN_0049b5a0();
    puVar4 = FUN_00473000(0x1fb0,(uint *)s_D__work_storm_h_sapi_h_004c5310,0x2af,0);
    local_4 = 0;
    if (puVar4 == (ushort *)0x0) {
      DAT_004cfa48 = (undefined4 *)0x0;
    }
    else {
      DAT_004cfa48 = FUN_0046d5a0(puVar4,param_1);
    }
    local_4 = 0xffffffff;
    FUN_0046efb0(DAT_004cfa48,param_1,param_3);
    FUN_00401ac0();
    WVar7 = FUN_0048ff6b(FUN_0049b5c0);
    if (DAT_004cfa48 != (undefined4 *)0x0) {
      (**(code **)*DAT_004cfa48)(1);
      DAT_004cfa48 = (undefined4 *)0x0;
    }
    if (DAT_004d1c38 != (undefined4 *)0x0) {
      (**(code **)*DAT_004d1c38)(1);
      DAT_004d1c38 = (undefined4 *)0x0;
    }
    if (DAT_004d1c34 != (undefined4 *)0x0) {
      (**(code **)*DAT_004d1c34)(1);
      DAT_004d1c34 = (undefined4 *)0x0;
    }
    if (DAT_004d1c30 != (undefined4 *)0x0) {
      (**(code **)*DAT_004d1c30)(1);
      DAT_004d1c30 = (undefined4 *)0x0;
    }
  }
  *unaff_FS_OFFSET = uStack_c;
  return WVar7;
}


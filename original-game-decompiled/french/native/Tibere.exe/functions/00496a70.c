/* Tibere.exe 00496a70 FUN_00496a70 | reconstructed */

WPARAM FUN_00496a70(undefined4 param_1,undefined4 param_2,uint *param_3)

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
  void *pvStack_c;
  code *pcStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  pcStack_8 = FUN_004aa6ab;
  pvStack_c = ExceptionList;
  ExceptionList = &pvStack_c;
  pcVar3 = FUN_00401630();
  uVar8 = 0xffffffff;
  do {
    if (uVar8 == 0) break;
    uVar8 = uVar8 - 1;
    cVar1 = *pcVar3;
    pcVar3 = pcVar3 + 1;
  } while (cVar1 != '\0');
  uVar9 = 0xffffffff;
  pcVar3 = s__Ensure_single_instance_because__004c6cc4;
  do {
    if (uVar9 == 0) break;
    uVar9 = uVar9 - 1;
    cVar1 = *pcVar3;
    pcVar3 = pcVar3 + 1;
  } while (cVar1 != '\0');
  puVar4 = FUN_0046f980(~uVar8 + (~uVar9 - 1),(uint *)s_c__grizzly_storm_h_sapi_h_004c0310,0x2b3,0);
  pcVar3 = FUN_00401630();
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
  pcVar3 = s__Ensure_single_instance_because__004c6cc4;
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
    FUN_00470210(puVar4,(uint *)s_c__grizzly_storm_h_sapi_h_004c0310,0x2af);
  }
  DVar5 = GetLastError();
  if ((DVar5 == 0xb7) && (uVar6 = FUN_004969b0(), (char)uVar6 != '\0')) {
    if (DAT_004cccac != (undefined4 *)0x0) {
      (**(code **)*DAT_004cccac)(1);
      DAT_004cccac = (undefined4 *)0x0;
    }
    if (DAT_004ccca8 != (undefined4 *)0x0) {
      (**(code **)*DAT_004ccca8)(1);
      DAT_004ccca8 = (undefined4 *)0x0;
    }
    if (DAT_004ccca4 != (undefined4 *)0x0) {
      (**(code **)*DAT_004ccca4)(1);
      DAT_004ccca4 = (undefined4 *)0x0;
    }
    WVar7 = 0;
  }
  else {
    FUN_00496a20();
    puVar4 = FUN_0046f980(0x1fb0,(uint *)s_c__grizzly_storm_h_sapi_h_004c0310,0x2a4,0);
    local_4 = 0;
    if (puVar4 == (ushort *)0x0) {
      DAT_004caacc = (undefined4 *)0x0;
    }
    else {
      DAT_004caacc = FUN_0046a270(puVar4,param_1);
    }
    local_4 = 0xffffffff;
    FUN_0046aac0(DAT_004caacc,param_1,param_3);
    FUN_00401640();
    WVar7 = FUN_0048ad0b(FUN_00496a40);
    if (DAT_004caacc != (undefined4 *)0x0) {
      (**(code **)*DAT_004caacc)(1);
      DAT_004caacc = (undefined4 *)0x0;
    }
    if (DAT_004cccac != (undefined4 *)0x0) {
      (**(code **)*DAT_004cccac)(1);
      DAT_004cccac = (undefined4 *)0x0;
    }
    if (DAT_004ccca8 != (undefined4 *)0x0) {
      (**(code **)*DAT_004ccca8)(1);
      DAT_004ccca8 = (undefined4 *)0x0;
    }
    if (DAT_004ccca4 != (undefined4 *)0x0) {
      (**(code **)*DAT_004ccca4)(1);
      DAT_004ccca4 = (undefined4 *)0x0;
    }
  }
  ExceptionList = pvStack_c;
  return WVar7;
}


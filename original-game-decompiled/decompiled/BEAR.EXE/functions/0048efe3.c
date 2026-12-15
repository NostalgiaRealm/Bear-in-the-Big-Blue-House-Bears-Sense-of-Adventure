/* BEAR.EXE 0048efe3 FUN_0048efe3 | reconstructed */

bool FUN_0048efe3(uint param_1,int param_2,char *param_3,int param_4)

{
  bool bVar1;
  int iVar2;
  char cVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  char *pcVar8;
  undefined4 *puVar9;
  char *pcVar10;
  undefined4 local_44;
  undefined1 uStack_40;
  undefined4 local_3f;
  char acStack_26 [16];
  char acStack_16 [2];
  undefined4 local_14;
  
  if ((param_1 == 0 || param_2 == 0) || param_3 == (char *)0x0) {
    FUN_00496897(0x57);
    cVar3 = '\0';
  }
  else {
    FUN_0048ef44(0x4d1f20);
    if ((param_4 != 0) && (((param_1 == 0x42 || (param_1 == 0xf0001)) || (param_1 == 0xff0062)))) {
      param_1 = 0xf00021;
    }
    FUN_004949dd((int)(acStack_26 + 2),
                 (uint *)("SCDDDDDD" + (param_1 >> 2 & 7) * 0x10 + (param_1 & 3)),0x10);
    uVar4 = param_1 >> 6;
    iVar5 = 0;
    do {
      iVar6 = iVar5;
      uVar7 = uVar4 & 3;
      uVar4 = uVar4 >> 2;
      acStack_16[iVar6 + 2] = (&DAT_004bbfe8)[uVar7];
      iVar5 = iVar6 + 1;
    } while (iVar6 + 1 < 5);
    acStack_16[iVar6 + 3] = '\0';
    if ((param_1 & 0x20) != 0) {
      FUN_00494bf8((uint *)(acStack_16 + 2),(uint *)&DAT_004bc098,0x10);
    }
    uVar4 = FUN_00494b8f((uint *)(acStack_16 + 2));
    while (1 < uVar4) {
      pcVar10 = "~~";
      iVar5 = FUN_00494b8f((uint *)(acStack_16 + 2));
      iVar5 = _strcmp(acStack_16 + iVar5,pcVar10);
      if (iVar5 != 0) break;
      iVar5 = FUN_00494b8f((uint *)(acStack_16 + 2));
      acStack_16[iVar5] = '\0';
      uVar4 = FUN_00494b8f((uint *)(acStack_16 + 2));
    }
    iVar5 = 0;
    pcVar10 = acStack_16 + 2;
    cVar3 = (char)local_14;
    while (cVar3 != '\0') {
      if (cVar3 != '~') {
        iVar5 = iVar5 + 1;
      }
      pcVar8 = pcVar10 + 1;
      pcVar10 = pcVar10 + 1;
      cVar3 = *pcVar8;
    }
    iVar5 = iVar5 + 1;
    iVar6 = 0;
    if (0 < iVar5) {
      do {
        iVar2 = iVar6 + 2;
        iVar6 = iVar6 + 1;
        if (acStack_26[iVar2] == 'A') {
          iVar5 = iVar5 + 1;
        }
      } while (iVar6 < iVar5);
    }
    local_44 = DAT_004bc08c;
    uStack_40 = DAT_004bc090;
    puVar9 = &local_3f;
    for (iVar6 = 6; iVar6 != 0; iVar6 = iVar6 + -1) {
      *puVar9 = 0;
      puVar9 = puVar9 + 1;
    }
    *(undefined2 *)puVar9 = 0;
    *(undefined1 *)((int)puVar9 + 2) = 0;
    iVar6 = FUN_00494b8f(&local_44);
    bVar1 = false;
    pcVar10 = acStack_16 + 2;
    *(char *)((int)&local_44 + iVar6) = acStack_26[iVar5 + 1];
    pcVar8 = (char *)((int)&local_44 + iVar6 + 1);
    iVar5 = iVar5 + -1;
    uVar4 = local_44;
    while (local_44 = uVar4, (char)local_14 != '\0') {
      if (*pcVar10 == '~') {
        *pcVar8 = '^';
        pcVar8[1] = '1';
        pcVar8 = pcVar8 + 2;
        pcVar10 = pcVar10 + 1;
        iVar6 = iVar5;
      }
      else if ((acStack_26[iVar5 + 1] != 'A') || (bVar1)) {
        *pcVar8 = *pcVar10;
        pcVar10 = pcVar10 + 1;
        iVar6 = iVar5 + -1;
        pcVar8[1] = acStack_26[iVar5 + 1];
        pcVar8 = pcVar8 + 2;
      }
      else {
        local_44._3_1_ = (undefined1)(uVar4 >> 0x18);
        local_44._0_3_ = CONCAT12(0x41,(short)uVar4);
        *pcVar8 = ' ';
        bVar1 = true;
        pcVar8[1] = 'D';
        pcVar8[2] = '=';
        iVar6 = iVar5 + -2;
        pcVar8[3] = acStack_26[iVar5];
        pcVar8 = pcVar8 + 4;
      }
      iVar5 = iVar6;
      uVar4 = local_44;
      local_14._0_1_ = *pcVar10;
    }
    *pcVar8 = '\0';
    FUN_004949dd(param_2,&local_44,(int)param_3);
    cVar3 = '\x01' - (param_3 < pcVar8 + (1 - (int)&local_44));
  }
  return (bool)cVar3;
}


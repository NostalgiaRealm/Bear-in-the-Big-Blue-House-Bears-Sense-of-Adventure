/* Tibere.exe 0048eda0 FUN_0048eda0 | reconstructed */

undefined4 FUN_0048eda0(int param_1,int param_2)

{
  uint *puVar1;
  char cVar2;
  uint *puVar3;
  int iVar4;
  undefined4 *puVar5;
  uint uVar6;
  void *this;
  void *this_00;
  int iVar7;
  char *pcVar8;
  uint *puVar9;
  char *local_1c;
  void *local_18;
  uint *local_14;
  ushort *local_10;
  void *local_c;
  code *pcStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  pcStack_8 = FUN_004aa3b9;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  puVar3 = (uint *)FUN_0046f980(0x40,(uint *)s_c__grizzly_storm_h_sapi_h_004c0310,0x2b3,0);
  iVar7 = 0;
  puVar9 = puVar3;
  local_14 = puVar3;
  if (0 < param_2) {
    do {
      puVar3 = FUN_0049b0a0((uint *)&DAT_004c63d4,*(char *)(param_1 + iVar7));
      for (; (puVar3 != (uint *)0x0 && (iVar7 < param_2)); iVar7 = iVar7 + 1) {
        puVar3 = FUN_0049b0a0((uint *)&DAT_004c63d4,*(char *)(param_1 + 1 + iVar7));
      }
      puVar1 = (uint *)(param_1 + iVar7);
      while ((iVar7 < param_2 &&
             (puVar3 = FUN_0049b0a0((uint *)&DAT_004c63d0,*(char *)(param_1 + iVar7)),
             puVar3 == (uint *)0x0))) {
        iVar7 = iVar7 + 1;
      }
      puVar3 = FUN_0049b0a0((uint *)&DAT_004c63d0,*(char *)(param_1 + iVar7));
      if (puVar3 != (uint *)0x0) {
        *(undefined1 *)(param_1 + iVar7) = 0;
      }
      puVar3 = (uint *)FUN_0048f43e(puVar1);
      cVar2 = (char)*puVar1;
      if (cVar2 != '#') {
        if ((((((cVar2 == '@') && (*(char *)((int)puVar1 + 1) == 'i')) &&
              (*(char *)((int)puVar1 + 2) == 'n')) &&
             ((*(char *)((int)puVar1 + 3) == 'c' && ((char)puVar1[1] == 'l')))) &&
            ((*(char *)((int)puVar1 + 5) == 'u' &&
             ((*(char *)((int)puVar1 + 6) == 'd' && (*(char *)((int)puVar1 + 7) == 'e')))))) &&
           ((char)puVar1[2] == ' ')) {
          uVar6 = 0xffffffff;
          pcVar8 = s__include_004c63c4;
          do {
            if (uVar6 == 0) break;
            uVar6 = uVar6 - 1;
            cVar2 = *pcVar8;
            pcVar8 = pcVar8 + 1;
          } while (cVar2 != '\0');
          puVar3 = (uint *)FUN_0048ed10((uint *)((~uVar6 - 1) + (int)puVar1));
          puVar9 = local_14;
          goto LAB_0048f1c8;
        }
        local_1c = (char *)((int)puVar1 + 1);
        FUN_0048f5c9(&local_1c,(char *)puVar9,(char *)0x40,&DAT_004c5e58,(undefined4 *)0x0);
        iVar4 = FUN_00499262(this,(byte *)puVar9);
        uVar6 = FUN_0049959d(this_00,(int)cVar2);
        switch(uVar6) {
        case 0x61:
          local_10 = FUN_0046f980(0x68,(uint *)s_c__grizzly_storm_h_sapi_h_004c0310,0x2a4,0);
          local_4 = 0;
          if (local_10 == (ushort *)0x0) {
LAB_0048f177:
            puVar5 = (undefined4 *)0x0;
          }
          else {
            puVar5 = FUN_00495e10(local_10,local_1c,puVar9);
          }
          break;
        case 0x62:
          local_10 = FUN_0046f980(0x58,(uint *)s_c__grizzly_storm_h_sapi_h_004c0310,0x2a4,0);
          local_4 = 1;
          if (local_10 == (ushort *)0x0) goto LAB_0048f177;
          puVar5 = FUN_0048fbb0(local_10,local_1c,puVar9);
          break;
        case 99:
          local_10 = FUN_0046f980(0x70,(uint *)s_c__grizzly_storm_h_sapi_h_004c0310,0x2a4,0);
          local_4 = 2;
          if (local_10 == (ushort *)0x0) goto LAB_0048f177;
          puVar5 = FUN_00482c50(local_10,local_1c,puVar9);
          break;
        case 100:
          local_10 = FUN_0046f980(0x24,(uint *)s_c__grizzly_storm_h_sapi_h_004c0310,0x2a4,0);
          local_4 = 3;
          if (local_10 == (ushort *)0x0) goto LAB_0048f177;
          puVar5 = FUN_0047b980(local_10,local_1c,puVar9);
          break;
        default:
          goto switchD_0048ef12_caseD_65;
        case 0x6d:
          local_10 = FUN_0046f980(0x58,(uint *)s_c__grizzly_storm_h_sapi_h_004c0310,0x2a4,0);
          local_4 = 4;
          if (local_10 == (ushort *)0x0) goto LAB_0048f177;
          puVar5 = FUN_0048e700(local_10,local_1c,puVar9);
          break;
        case 0x6e:
          local_10 = FUN_0046f980(0x30,(uint *)s_c__grizzly_storm_h_sapi_h_004c0310,0x2a4,0);
          local_4 = 6;
          if (local_10 == (ushort *)0x0) goto LAB_0048f177;
          puVar5 = FUN_00496850(local_10,local_1c,(byte *)puVar9);
          break;
        case 0x70:
          local_10 = FUN_0046f980(0x7c,(uint *)s_c__grizzly_storm_h_sapi_h_004c0310,0x2a4,0);
          local_4 = 7;
          if (local_10 == (ushort *)0x0) goto LAB_0048f177;
          puVar5 = FUN_004835e0(local_10,(undefined4 *)local_1c,puVar9);
          break;
        case 0x72:
          local_10 = FUN_0046f980(0x30,(uint *)s_c__grizzly_storm_h_sapi_h_004c0310,0x2a4,0);
          local_4 = 8;
          if (local_10 == (ushort *)0x0) goto LAB_0048f177;
          puVar5 = FUN_00491800(local_10,local_1c,(byte *)puVar9);
          break;
        case 0x73:
          local_10 = FUN_0046f980(0x30,(uint *)s_c__grizzly_storm_h_sapi_h_004c0310,0x2a4,0);
          local_4 = 9;
          if (local_10 == (ushort *)0x0) goto LAB_0048f177;
          puVar5 = FUN_00476f40(local_10,local_1c,puVar9);
          break;
        case 0x74:
          local_10 = FUN_0046f980(0x28,(uint *)s_c__grizzly_storm_h_sapi_h_004c0310,0x2a4,0);
          local_4 = 10;
          if (local_10 == (ushort *)0x0) goto LAB_0048f177;
          puVar5 = FUN_00496500(local_10,local_1c);
          break;
        case 0x76:
          local_10 = FUN_0046f980(0x74,(uint *)s_c__grizzly_storm_h_sapi_h_004c0310,0x2a4,0);
          local_4 = 5;
          if (local_10 == (ushort *)0x0) goto LAB_0048f177;
          puVar5 = FUN_00481360(local_10,(undefined4 *)local_1c,puVar9);
        }
        local_4 = 0xffffffff;
        if (puVar5 != (undefined4 *)0x0) {
          FUN_00477bd0(local_18,iVar4,(int)puVar5);
        }
switchD_0048ef12_caseD_65:
        puVar3 = FUN_0049b0a0((uint *)&DAT_004c63d4,*(char *)(param_1 + iVar7));
        while (puVar3 != (uint *)0x0) {
          if (param_2 <= iVar7) goto LAB_0048f1d3;
          pcVar8 = (char *)(param_1 + 1 + iVar7);
          iVar7 = iVar7 + 1;
          puVar3 = FUN_0049b0a0((uint *)&DAT_004c63d4,*pcVar8);
        }
      }
LAB_0048f1c8:
    } while (iVar7 < param_2);
  }
LAB_0048f1d3:
  if (puVar9 != (uint *)0x0) {
    puVar3 = (uint *)FUN_00470210(puVar9,(uint *)s_c__grizzly_storm_h_sapi_h_004c0310,0x2af);
  }
  ExceptionList = local_c;
  return CONCAT31((int3)((uint)puVar3 >> 8),1);
}


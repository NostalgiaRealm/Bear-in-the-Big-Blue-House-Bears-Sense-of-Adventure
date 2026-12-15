/* BEAR.EXE 004944e0 FUN_004944e0 | reconstructed */

undefined4 FUN_004944e0(int param_1,int param_2)

{
  int iVar1;
  uint *puVar2;
  char cVar3;
  uint *puVar4;
  uint uVar5;
  int iVar6;
  undefined4 *puVar7;
  char *pcVar8;
  uint *puVar9;
  undefined4 *unaff_FS_OFFSET;
  char *local_20;
  void *local_1c;
  uint *local_18;
  int local_14;
  ushort *local_10;
  undefined4 local_c;
  code *pcStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  pcStack_8 = FUN_004b04d9;
  local_c = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = &local_c;
  puVar4 = (uint *)FUN_00473000(0x40,(uint *)s_D__work_storm_h_sapi_h_004c5310,0x2ca,0);
  iVar6 = 0;
  puVar9 = puVar4;
  local_18 = puVar4;
  if (0 < param_2) {
    do {
      puVar4 = FUN_0049fd20((uint *)&DAT_004cb384,*(char *)(iVar6 + param_1));
      for (; (puVar4 != (uint *)0x0 && (iVar6 < param_2)); iVar6 = iVar6 + 1) {
        puVar4 = FUN_0049fd20((uint *)&DAT_004cb384,*(char *)(iVar6 + 1 + param_1));
      }
      puVar2 = (uint *)(iVar6 + param_1);
      while ((iVar6 < param_2 &&
             (puVar4 = FUN_0049fd20((uint *)&DAT_004cb380,*(char *)(iVar6 + param_1)),
             puVar4 == (uint *)0x0))) {
        iVar6 = iVar6 + 1;
      }
      puVar4 = FUN_0049fd20((uint *)&DAT_004cb380,*(char *)(iVar6 + param_1));
      if (puVar4 != (uint *)0x0) {
        *(undefined1 *)(iVar6 + param_1) = 0;
      }
      puVar4 = (uint *)FUN_00494b8f(puVar2);
      cVar3 = (char)*puVar2;
      if (cVar3 != '#') {
        if ((((((cVar3 == '@') && (*(char *)((int)puVar2 + 1) == 'i')) &&
              (*(char *)((int)puVar2 + 2) == 'n')) &&
             ((*(char *)((int)puVar2 + 3) == 'c' && ((char)puVar2[1] == 'l')))) &&
            ((*(char *)((int)puVar2 + 5) == 'u' &&
             ((*(char *)((int)puVar2 + 6) == 'd' && (*(char *)((int)puVar2 + 7) == 'e')))))) &&
           ((char)puVar2[2] == ' ')) {
          uVar5 = 0xffffffff;
          pcVar8 = s__include_004cb374;
          do {
            if (uVar5 == 0) break;
            uVar5 = uVar5 - 1;
            cVar3 = *pcVar8;
            pcVar8 = pcVar8 + 1;
          } while (cVar3 != '\0');
          puVar4 = (uint *)FUN_00494450((uint *)((~uVar5 - 1) + (int)puVar2));
          puVar9 = local_18;
          goto LAB_0049491b;
        }
        local_20 = (char *)((int)puVar2 + 1);
        FUN_00494d1d(&local_20,(char *)puVar9,(char *)0x40,&DAT_004cae58,(undefined4 *)0x0);
        local_14 = FUN_0049d4e0((byte *)puVar9);
        puVar7 = (undefined4 *)0x0;
        uVar5 = FUN_0049d920((int)cVar3);
        switch(uVar5) {
        case 0x61:
          local_10 = FUN_00473000(0x68,(uint *)s_D__work_storm_h_sapi_h_004c5310,0x2af,0);
          local_4 = 0;
          if (local_10 == (ushort *)0x0) {
LAB_004948c3:
            puVar7 = (undefined4 *)0x0;
          }
          else {
            puVar7 = FUN_0049a930(local_10,local_20,puVar9);
          }
          break;
        case 0x62:
          local_10 = FUN_00473000(0x58,(uint *)s_D__work_storm_h_sapi_h_004c5310,0x2af,0);
          local_4 = 1;
          if (local_10 == (ushort *)0x0) goto LAB_004948c3;
          puVar7 = FUN_00495360(local_10,local_20,puVar9);
          break;
        case 99:
          local_10 = FUN_00473000(0x70,(uint *)s_D__work_storm_h_sapi_h_004c5310,0x2af,0);
          local_4 = 2;
          if (local_10 == (ushort *)0x0) goto LAB_004948c3;
          puVar7 = FUN_00487d70(local_10,local_20,puVar9);
          break;
        case 100:
          local_10 = FUN_00473000(0x24,(uint *)s_D__work_storm_h_sapi_h_004c5310,0x2af,0);
          local_4 = 3;
          if (local_10 == (ushort *)0x0) goto LAB_004948c3;
          puVar7 = FUN_0047f3d0(local_10,local_20,puVar9);
          break;
        default:
          goto switchD_0049465e_caseD_65;
        case 0x6d:
          local_10 = FUN_00473000(0x58,(uint *)s_D__work_storm_h_sapi_h_004c5310,0x2af,0);
          local_4 = 4;
          if (local_10 == (ushort *)0x0) goto LAB_004948c3;
          puVar7 = FUN_00493a50(local_10,local_20,puVar9);
          break;
        case 0x6e:
          local_10 = FUN_00473000(0x30,(uint *)s_D__work_storm_h_sapi_h_004c5310,0x2af,0);
          local_4 = 6;
          if (local_10 == (ushort *)0x0) goto LAB_004948c3;
          puVar7 = FUN_0049b3e0(local_10,local_20,(byte *)puVar9);
          break;
        case 0x70:
          local_10 = FUN_00473000(0x7c,(uint *)s_D__work_storm_h_sapi_h_004c5310,0x2af,0);
          local_4 = 7;
          if (local_10 == (ushort *)0x0) goto LAB_004948c3;
          puVar7 = FUN_00488680(local_10,(undefined4 *)local_20,puVar9);
          break;
        case 0x72:
          local_10 = FUN_00473000(0x30,(uint *)s_D__work_storm_h_sapi_h_004c5310,0x2af,0);
          local_4 = 8;
          if (local_10 == (ushort *)0x0) goto LAB_004948c3;
          puVar7 = FUN_00496cd0(local_10,local_20,(byte *)puVar9);
          break;
        case 0x73:
          local_10 = FUN_00473000(0x30,(uint *)s_D__work_storm_h_sapi_h_004c5310,0x2af,0);
          local_4 = 9;
          if (local_10 == (ushort *)0x0) goto LAB_004948c3;
          puVar7 = FUN_0047a7b0(local_10,local_20,puVar9);
          break;
        case 0x74:
          local_10 = FUN_00473000(0x28,(uint *)s_D__work_storm_h_sapi_h_004c5310,0x2af,0);
          local_4 = 10;
          if (local_10 == (ushort *)0x0) goto LAB_004948c3;
          puVar7 = FUN_0049b040(local_10,local_20);
          break;
        case 0x76:
          local_10 = FUN_00473000(0x74,(uint *)s_D__work_storm_h_sapi_h_004c5310,0x2af,0);
          local_4 = 5;
          if (local_10 == (ushort *)0x0) goto LAB_004948c3;
          puVar7 = FUN_004864b0(local_10,local_20,puVar9);
        }
        local_4 = 0xffffffff;
switchD_0049465e_caseD_65:
        if (puVar7 != (undefined4 *)0x0) {
          FUN_0047b450(local_1c,local_14,(int)puVar7);
        }
        puVar4 = FUN_0049fd20((uint *)&DAT_004cb384,*(char *)(iVar6 + param_1));
        while (puVar4 != (uint *)0x0) {
          if (param_2 <= iVar6) goto LAB_00494925;
          iVar1 = iVar6 + 1;
          iVar6 = iVar6 + 1;
          puVar4 = FUN_0049fd20((uint *)&DAT_004cb384,*(char *)(iVar1 + param_1));
        }
      }
LAB_0049491b:
    } while (iVar6 < param_2);
  }
LAB_00494925:
  if (puVar9 != (uint *)0x0) {
    puVar4 = (uint *)FUN_004738ac(puVar9,(uint *)s_D__work_storm_h_sapi_h_004c5310,0x2c2);
  }
  *unaff_FS_OFFSET = local_c;
  return CONCAT31((int3)((uint)puVar4 >> 8),1);
}


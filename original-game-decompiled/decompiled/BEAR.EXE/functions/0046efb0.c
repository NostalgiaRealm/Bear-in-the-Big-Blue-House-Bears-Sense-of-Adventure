/* BEAR.EXE 0046efb0 FUN_0046efb0 | reconstructed */

undefined4 __thiscall FUN_0046efb0(void *this,undefined4 param_1,uint *param_2)

{
  void *this_00;
  char cVar1;
  undefined4 uVar2;
  char *pcVar3;
  int iVar4;
  uint uVar5;
  uint *puVar6;
  uint *puVar7;
  undefined4 *unaff_FS_OFFSET;
  char *pcVar8;
  BYTE *pBVar9;
  DWORD DVar10;
  undefined **local_130;
  uint *local_12c;
  short local_128;
  ushort *local_124;
  void *local_120;
  undefined4 local_11c [3];
  BYTE local_110 [260];
  undefined4 local_c;
  code *pcStack_8;
  int local_4;
  
  local_4 = 0xffffffff;
  pcStack_8 = FUN_004ae6e4;
  local_c = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = &local_c;
  this_00 = (void *)((int)this + 0x1908);
  local_120 = this_00;
  uVar2 = FUN_00472af0();
  FUN_0047ba90(this_00,uVar2);
  local_124 = (void *)((int)this + 0x190c);
  uVar2 = FUN_00472af0();
  FUN_0047ba90((void *)((int)this + 0x190c),uVar2);
  pBVar9 = local_110;
  DVar10 = 0x104;
  uVar2 = 0;
  pcVar8 = s_SavePath_004cabd4;
  pcVar3 = FUN_00401ab0();
  iVar4 = FUN_00494ef7(pcVar3,(HKEY__)pcVar8,uVar2,pBVar9,DVar10);
  if (iVar4 == 1) {
    FUN_00479e70((void *)((int)this + 0x1f8c),(char *)local_110);
  }
  while ((puVar6 = param_2, puVar6 != (uint *)0x0 && (cVar1 = (char)*puVar6, cVar1 != '\0'))) {
    if ((cVar1 == '-') || (cVar1 == '/')) {
      uVar5 = FUN_0049d920((int)*(char *)((int)puVar6 + 1));
      if (uVar5 == 0x62) {
        puVar7 = (uint *)((int)puVar6 + 2);
        cVar1 = *(char *)((int)puVar6 + 2);
        while (cVar1 == ' ') {
          pcVar3 = (char *)((int)puVar7 + 1);
          puVar7 = (uint *)((int)puVar7 + 1);
          cVar1 = *pcVar3;
        }
        cVar1 = (char)*puVar7;
        param_2 = puVar7;
        while ((cVar1 != ' ' && (cVar1 != '\0'))) {
          pcVar3 = (char *)((int)param_2 + 1);
          param_2 = (uint *)((int)param_2 + 1);
          cVar1 = *pcVar3;
        }
        pcVar3 = (char *)((int)param_2 + (1 - (int)puVar7));
        puVar6 = (uint *)FUN_00473000((uint)pcVar3,
                                      (uint *)s_D__work_stucco_code_Interface_In_004caba8,0xc2,0);
        FUN_004949dd((int)puVar6,puVar7,(int)pcVar3);
        FUN_0048d447(puVar6);
        FUN_0049dad0((LPCSTR)puVar6);
        DVar10 = 199;
LAB_0046f1b6:
        FUN_004738ac(puVar6,(uint *)s_D__work_stucco_code_Interface_In_004caba8,DVar10);
        this_00 = local_120;
      }
      else if (uVar5 == 0x72) {
        puVar7 = (uint *)((int)puVar6 + 2);
        cVar1 = *(char *)((int)puVar6 + 2);
        while (cVar1 == ' ') {
          pcVar3 = (char *)((int)puVar7 + 1);
          puVar7 = (uint *)((int)puVar7 + 1);
          cVar1 = *pcVar3;
        }
        cVar1 = (char)*puVar7;
        param_2 = puVar7;
        while ((cVar1 != ' ' && (cVar1 != '\0'))) {
          pcVar3 = (char *)((int)param_2 + 1);
          param_2 = (uint *)((int)param_2 + 1);
          cVar1 = *pcVar3;
        }
        FUN_00473000((uint)((int)param_2 + (1 - (int)puVar7)),
                     (uint *)s_D__work_stucco_code_Interface_In_004caba8,0xd9,0);
        uVar2 = FUN_0049db70((byte *)puVar7,(undefined4 *)0x0,10);
        FUN_0047ba90(this_00,uVar2);
        FUN_0047ba90(local_124,uVar2);
        this_00 = local_120;
      }
      else {
        this_00 = local_120;
        param_2 = (uint *)((int)puVar6 + 1);
        if (uVar5 == 0x73) {
          puVar7 = (uint *)((int)puVar6 + 2);
          cVar1 = *(char *)((int)puVar6 + 2);
          while (cVar1 == ' ') {
            pcVar3 = (char *)((int)puVar7 + 1);
            puVar7 = (uint *)((int)puVar7 + 1);
            cVar1 = *pcVar3;
          }
          cVar1 = (char)*puVar7;
          param_2 = puVar7;
          while ((cVar1 != ' ' && (cVar1 != '\0'))) {
            pcVar3 = (char *)((int)param_2 + 1);
            param_2 = (uint *)((int)param_2 + 1);
            cVar1 = *pcVar3;
          }
          pcVar3 = (char *)((int)param_2 + (1 - (int)puVar7));
          puVar6 = (uint *)FUN_00473000((uint)pcVar3,
                                        (uint *)s_D__work_stucco_code_Interface_In_004caba8,0xce,0);
          FUN_004949dd((int)puVar6,puVar7,(int)pcVar3);
          FUN_00479e70((void *)((int)this + 0x1f8c),(char *)puVar6);
          DVar10 = 0xd1;
          goto LAB_0046f1b6;
        }
      }
    }
    else {
      if (cVar1 != ' ') break;
      this_00 = local_120;
      param_2 = (uint *)((int)puVar6 + 1);
    }
  }
  FUN_0047a110(&local_130);
  local_130 = &PTR_FUN_004b1ad8;
  local_4 = 0;
  FUN_00472b20(&local_130);
  FUN_00472bf0((int *)&local_130);
  pcVar3 = FUN_00401ab0();
  FUN_0047a190(local_11c,pcVar3);
  local_4 = CONCAT31(local_4._1_3_,1);
  FUN_0047bdf0(&local_130,local_11c);
  if (local_128 != 0) {
    FUN_00472bf0((int *)&local_130);
    FUN_0048d447(local_12c);
    FUN_0049dad0((LPCSTR)local_12c);
  }
  FUN_00494450((uint *)s_resource_txt_004cab98);
  local_124 = FUN_00473000(0x58,(uint *)s_D__work_storm_h_sapi_h_004c5310,0x2af,0);
  local_4._0_1_ = 2;
  if (local_124 == (ushort *)0x0) {
    uVar2 = 0;
  }
  else {
    uVar2 = FUN_00494000((undefined4 *)local_124);
  }
  local_4._0_1_ = 1;
  *(undefined4 *)((int)this + 0x1838) = uVar2;
  FUN_0046f580(this,2000);
  local_4 = (uint)local_4._1_3_ << 8;
  FUN_0047a240(local_11c);
  local_4 = 0xffffffff;
  uVar2 = FUN_0047a240(&local_130);
  *unaff_FS_OFFSET = local_c;
  return CONCAT31((int3)((uint)uVar2 >> 8),1);
}


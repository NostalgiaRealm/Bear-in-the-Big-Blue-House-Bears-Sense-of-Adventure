/* Tibere.exe 0046aac0 FUN_0046aac0 | reconstructed */

undefined4 __thiscall FUN_0046aac0(void *this,undefined4 param_1,uint *param_2)

{
  char cVar1;
  void *this_00;
  undefined4 uVar2;
  HKEY__ HVar3;
  int iVar4;
  uint uVar5;
  uint *puVar6;
  ushort *puVar7;
  void *extraout_ECX;
  void *extraout_ECX_00;
  void *extraout_ECX_01;
  void *this_01;
  void *extraout_ECX_02;
  void *extraout_ECX_03;
  uint *puVar8;
  char *pcVar9;
  BYTE *pBVar10;
  DWORD DVar11;
  undefined **local_128;
  uint *local_124;
  short local_120;
  undefined4 local_11c [3];
  BYTE local_110 [260];
  void *local_c;
  code *pcStack_8;
  int local_4;
  
  local_4 = 0xffffffff;
  pcStack_8 = FUN_004a87c4;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  uVar2 = FUN_0046dc70();
  FUN_004781e0((void *)((int)this + 0x1908),uVar2);
  uVar2 = FUN_0046dc70();
  FUN_004781e0((void *)((int)this + 0x190c),uVar2);
  pBVar10 = local_110;
  DVar11 = 0x104;
  uVar2 = 0;
  pcVar9 = s_SavePath_004c5bb0;
  HVar3.unused = (int)FUN_00401630();
  iVar4 = FUN_0048f7a3(HVar3,pcVar9,uVar2,pBVar10,DVar11);
  this_00 = extraout_ECX;
  if (iVar4 == 1) {
    FUN_004766c0((void *)((int)this + 0x1f8c),(char *)local_110);
    this_00 = extraout_ECX_00;
  }
  while ((puVar6 = param_2, puVar6 != (uint *)0x0 && (cVar1 = (char)*puVar6, cVar1 != '\0'))) {
    if ((cVar1 == '-') || (cVar1 == '/')) {
      uVar5 = FUN_0049959d(this_00,(int)*(char *)((int)puVar6 + 1));
      if (uVar5 == 0x62) {
        puVar8 = (uint *)((int)puVar6 + 2);
        cVar1 = *(char *)((int)puVar6 + 2);
        while (cVar1 == ' ') {
          pcVar9 = (char *)((int)puVar8 + 1);
          puVar8 = (uint *)((int)puVar8 + 1);
          cVar1 = *pcVar9;
        }
        cVar1 = (char)*puVar8;
        param_2 = puVar8;
        while ((cVar1 != ' ' && (cVar1 != '\0'))) {
          pcVar9 = (char *)((int)param_2 + 1);
          param_2 = (uint *)((int)param_2 + 1);
          cVar1 = *pcVar9;
        }
        pcVar9 = (char *)((int)param_2 + (1 - (int)puVar8));
        puVar6 = (uint *)FUN_0046f980((uint)pcVar9,
                                      (uint *)s_C__bear1_code_grizzly_stucco_cod_004c5b74,0xc6,0);
        FUN_0048f28d((int)puVar6,puVar8,(int)pcVar9);
        FUN_00488239(puVar6);
        FUN_00499714((LPCSTR)puVar6);
        uVar5 = 0xcb;
LAB_0046acbe:
        FUN_00470210(puVar6,(uint *)s_C__bear1_code_grizzly_stucco_cod_004c5b74,uVar5);
        this_00 = extraout_ECX_03;
      }
      else if (uVar5 == 0x72) {
        puVar8 = (uint *)((int)puVar6 + 2);
        cVar1 = *(char *)((int)puVar6 + 2);
        while (cVar1 == ' ') {
          pcVar9 = (char *)((int)puVar8 + 1);
          puVar8 = (uint *)((int)puVar8 + 1);
          cVar1 = *pcVar9;
        }
        cVar1 = (char)*puVar8;
        param_2 = puVar8;
        while ((cVar1 != ' ' && (cVar1 != '\0'))) {
          pcVar9 = (char *)((int)param_2 + 1);
          param_2 = (uint *)((int)param_2 + 1);
          cVar1 = *pcVar9;
        }
        FUN_0046f980((uint)((int)param_2 + (1 - (int)puVar8)),
                     (uint *)s_C__bear1_code_grizzly_stucco_cod_004c5b74,0xdd,0);
        uVar2 = FUN_0049979a(this_01,(byte *)puVar8,(int *)0x0,(void *)0xa);
        FUN_004781e0((void *)((int)this + 0x1908),uVar2);
        FUN_004781e0((void *)((int)this + 0x190c),uVar2);
        this_00 = extraout_ECX_02;
      }
      else {
        param_2 = (uint *)((int)puVar6 + 1);
        this_00 = extraout_ECX_01;
        if (uVar5 == 0x73) {
          puVar8 = (uint *)((int)puVar6 + 2);
          cVar1 = *(char *)((int)puVar6 + 2);
          while (cVar1 == ' ') {
            pcVar9 = (char *)((int)puVar8 + 1);
            puVar8 = (uint *)((int)puVar8 + 1);
            cVar1 = *pcVar9;
          }
          cVar1 = (char)*puVar8;
          param_2 = puVar8;
          while ((cVar1 != ' ' && (cVar1 != '\0'))) {
            pcVar9 = (char *)((int)param_2 + 1);
            param_2 = (uint *)((int)param_2 + 1);
            cVar1 = *pcVar9;
          }
          pcVar9 = (char *)((int)param_2 + (1 - (int)puVar8));
          puVar6 = (uint *)FUN_0046f980((uint)pcVar9,
                                        (uint *)s_C__bear1_code_grizzly_stucco_cod_004c5b74,0xd2,0);
          FUN_0048f28d((int)puVar6,puVar8,(int)pcVar9);
          FUN_004766c0((void *)((int)this + 0x1f8c),(char *)puVar6);
          uVar5 = 0xd5;
          goto LAB_0046acbe;
        }
      }
    }
    else {
      if (cVar1 != ' ') break;
      param_2 = (uint *)((int)puVar6 + 1);
    }
  }
  FUN_00476970(&local_128);
  local_128 = &PTR_FUN_004abdcc;
  local_4 = 0;
  FUN_0046dca0(&local_128);
  FUN_0046dd70((int *)&local_128);
  pcVar9 = FUN_00401630();
  FUN_004769d0(local_11c,pcVar9);
  local_4 = CONCAT31(local_4._1_3_,1);
  FUN_00478530(&local_128,local_11c);
  if (local_120 != 0) {
    FUN_0046dd70((int *)&local_128);
    FUN_00488239(local_124);
    FUN_00499714((LPCSTR)local_124);
  }
  FUN_0048ed10((uint *)s_resource_txt_004c5b64);
  puVar7 = FUN_0046f980(0x58,(uint *)s_c__grizzly_storm_h_sapi_h_004c0310,0x2a4,0);
  local_4._0_1_ = 2;
  if (puVar7 == (ushort *)0x0) {
    uVar2 = 0;
  }
  else {
    uVar2 = FUN_0048e8c0((undefined4 *)puVar7);
  }
  local_4._0_1_ = 1;
  *(undefined4 *)((int)this + 0x1838) = uVar2;
  FUN_0046b080(this,2000);
  local_4 = (uint)local_4._1_3_ << 8;
  FUN_00476a80(local_11c);
  local_4 = 0xffffffff;
  uVar2 = FUN_00476a80(&local_128);
  ExceptionList = local_c;
  return CONCAT31((int3)((uint)uVar2 >> 8),1);
}


/* AUTORUN.EXE 00401ce0 FUN_00401ce0 | reconstructed */

void FUN_00401ce0(int param_1,undefined4 param_2,undefined4 param_3,undefined1 param_4,
                 undefined4 *param_5,byte param_6)

{
  char cVar1;
  LPVOID pvVar2;
  short sVar3;
  undefined4 uVar4;
  void *pvVar5;
  uint uVar6;
  short *psVar7;
  int *piVar8;
  void *this;
  int iVar9;
  void *this_00;
  char *pcVar10;
  LPCSTR pCVar11;
  char *pcVar12;
  void *in_stack_00001818;
  undefined4 in_stack_00001828;
  undefined2 *local_c;
  code *local_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  local_8 = FUN_0040fa9f;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  FUN_00407be0();
  param_2 = DAT_00412134;
  param_3 = DAT_00412138;
  param_4 = DAT_0041213c;
  FUN_00404430(&local_4);
  FUN_00404460(&local_4,*(char **)((int)this + 0xd0));
  GetPrivateProfileStringA
            ((LPCSTR)&param_2,(LPCSTR)0x0,&DAT_00413bd8,&stack0x00000818,0x800,
             *(LPCSTR *)((int)this + 0xd0));
  pvVar2 = *(LPVOID *)((int)this + 0x74);
  if (pvVar2 != (LPVOID)0x0) {
    FUN_00405fd0((int)pvVar2);
    FUN_004077f0(pvVar2);
  }
  local_8 = operator_new(0x18);
  if (local_8 == (code *)0x0) {
    uVar4 = 0;
  }
  else {
    uVar4 = FUN_00405fb0(local_8);
  }
  *(undefined4 *)((int)this + 0x74) = uVar4;
  uVar4 = in_stack_00001828;
  pvVar5 = (void *)FUN_00402770((int)this);
  FUN_00406520(pvVar5,uVar4);
  local_8 = operator_new(0x10);
  if (local_8 == (void *)0x0) {
    param_1 = 0;
  }
  else {
    param_1 = FUN_00406a40(local_8,this,in_stack_00001828);
  }
  local_8 = operator_new(0xc);
  if (local_8 == (void *)0x0) {
    uVar4 = 0;
  }
  else {
    uVar4 = FUN_00406af0(local_8,this,in_stack_00001828);
  }
  *(undefined4 *)((int)this + 0xbc) = uVar4;
  local_8 = (code *)FUN_00402780((int)this);
  iVar9 = -1;
  pcVar10 = &stack0x00000818;
  do {
    if (iVar9 == 0) break;
    iVar9 = iVar9 + -1;
    cVar1 = *pcVar10;
    pcVar10 = pcVar10 + 1;
  } while (cVar1 != '\0');
  pcVar10 = &stack0x00000818;
  do {
    if (iVar9 == -2) {
      param_5 = operator_new(0x5c);
      if (param_5 == (undefined4 *)0x0) {
        psVar7 = (short *)0x0;
      }
      else {
        psVar7 = (short *)FUN_00405630((undefined2 *)param_5);
      }
      FUN_004020d0(this,&local_4,s_ButtonExit_00412108,psVar7);
      FUN_00402330(this,&local_4,s_ButtonExit_00412108,psVar7);
      FUN_00402490(this,&local_4,s_ButtonExit_00412108,psVar7);
      FUN_00405f20(psVar7,param_1);
      FUN_00405900(psVar7);
      pvVar5 = (void *)FUN_00402770((int)this);
      FUN_00406090(pvVar5,psVar7);
      FUN_00404440(&local_4);
      ExceptionList = in_stack_00001818;
      return;
    }
    piVar8 = (int *)0x0;
    param_6 = 0;
    uVar6 = FUN_00403c30(*(void **)((int)this + 0xb8),pcVar10,&param_6,0x800,(char *)&param_2,
                         s__EXTRNSTR_DEFAULT_STR__004120a8);
    if ((0 < (short)uVar6) &&
       ((sVar3 = FUN_00407c9a(this_00,&param_6), sVar3 == 0 || (sVar3 == (short)local_8)))) {
      local_c = operator_new(0x5c);
      if (local_c == (undefined2 *)0x0) {
        psVar7 = (short *)0x0;
      }
      else {
        psVar7 = (short *)FUN_00405630(local_c);
      }
      FUN_004020d0(this,&local_4,pcVar10,psVar7);
      FUN_00402330(this,&local_4,pcVar10,psVar7);
      FUN_00402490(this,&local_4,pcVar10,psVar7);
      uVar6 = FUN_00403c30(*(void **)((int)this + 0xb8),s_ExitAfterAction_00412124,&param_6,0x800,
                           pcVar10,s__EXTRNSTR_DEFAULT_STR__004120a8);
      if (((short)uVar6 == 1) && (param_6 == 0x31)) {
        if (param_1 == 0) {
          local_c = (undefined2 *)0x0;
        }
        else {
          local_c = (undefined2 *)(param_1 + 4);
        }
      }
      else {
        local_c = *(undefined2 **)((int)this + 0xbc);
      }
      param_5 = operator_new(0x50);
      if (param_5 != (undefined4 *)0x0) {
        piVar8 = (int *)FUN_00403000(param_5);
      }
      FUN_00403c30(*(void **)((int)this + 0xb8),s_Action_0041211c,&param_6,0x800,pcVar10,
                   s__EXTRNSTR_DEFAULT_STR__004120a8);
      FUN_00403c30(*(void **)((int)this + 0xb8),&DAT_00412114,&stack0x00001018,0x800,pcVar10,
                   s__EXTRNSTR_DEFAULT_STR__004120a8);
      (**(code **)(*piVar8 + 8))();
      FUN_00405f20(psVar7,piVar8);
      FUN_00405900(psVar7);
      pvVar5 = (void *)FUN_00402770((int)this);
      FUN_00406090(pvVar5,psVar7);
    }
    uVar6 = 0xffffffff;
    pCVar11 = pcVar10;
    do {
      if (uVar6 == 0) break;
      uVar6 = uVar6 - 1;
      cVar1 = *pCVar11;
      pCVar11 = pCVar11 + 1;
    } while (cVar1 != '\0');
    pcVar10 = pcVar10 + ~uVar6;
    iVar9 = -1;
    pcVar12 = pcVar10;
    do {
      if (iVar9 == 0) break;
      iVar9 = iVar9 + -1;
      cVar1 = *pcVar12;
      pcVar12 = pcVar12 + 1;
    } while (cVar1 != '\0');
  } while( true );
}


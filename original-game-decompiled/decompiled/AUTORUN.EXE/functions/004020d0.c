/* AUTORUN.EXE 004020d0 FUN_004020d0 | reconstructed */

void __thiscall FUN_004020d0(void *this,void *param_1,LPCSTR param_2,void *param_3)

{
  undefined4 *puVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  undefined4 *this_00;
  int iVar5;
  int *piVar6;
  undefined4 *local_820;
  undefined4 *local_81c;
  int local_818 [2];
  undefined4 *local_810;
  byte local_80c [2048];
  void *local_c;
  code *pcStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  pcStack_8 = FUN_0040fada;
  local_c = ExceptionList;
  this_00 = (undefined4 *)0x0;
  local_810 = (undefined4 *)0x0;
  local_81c = (undefined4 *)0x0;
  local_818[1] = 0;
  local_818[0] = 0;
  ExceptionList = &local_c;
  FUN_00404500(param_1,s_Location_0041216c,local_818,param_2,(LPCSTR)0x0);
  FUN_00403c30(*(void **)((int)this + 0xb8),s_GfxEnabled_00412160,local_80c,0x800,param_2,
               s__EXTRNSTR_DEFAULT_STR__004120a8);
  puVar1 = operator_new(0x24);
  local_4 = 0;
  if (puVar1 == (undefined4 *)0x0) {
    local_820 = (undefined4 *)0x0;
  }
  else {
    local_820 = FUN_004031e0(puVar1);
  }
  piVar6 = local_818;
  iVar5 = (int)this + 0x90;
  local_4 = 0xffffffff;
  iVar4 = iVar5;
  iVar2 = FUN_004032d0(iVar5);
  FUN_004032e0(local_820,local_80c,iVar2,iVar4,(undefined2 *)piVar6);
  uVar3 = FUN_00403c30(*(void **)((int)this + 0xb8),s_GfxActive_00412154,local_80c,0x800,param_2,
                       s__EXTRNSTR_DEFAULT_STR__004120a8);
  if (0 < (short)uVar3) {
    puVar1 = operator_new(0x24);
    local_4 = 1;
    if (puVar1 != (undefined4 *)0x0) {
      this_00 = FUN_004031e0(puVar1);
    }
    piVar6 = local_818;
    local_4 = 0xffffffff;
    iVar4 = iVar5;
    iVar2 = FUN_004032d0(iVar5);
    FUN_004032e0(this_00,local_80c,iVar2,iVar4,(undefined2 *)piVar6);
    local_81c = this_00;
  }
  puVar1 = (undefined4 *)0x0;
  uVar3 = FUN_00403c30(*(void **)((int)this + 0xb8),s_GfxPushed_00412148,local_80c,0x800,param_2,
                       s__EXTRNSTR_DEFAULT_STR__004120a8);
  if (0 < (short)uVar3) {
    local_810 = operator_new(0x24);
    local_4 = 2;
    if (local_810 != (undefined4 *)0x0) {
      puVar1 = FUN_004031e0(local_810);
    }
    piVar6 = local_818;
    local_4 = 0xffffffff;
    local_810 = puVar1;
    iVar4 = FUN_004032d0(iVar5);
    FUN_004032e0(puVar1,local_80c,iVar4,iVar5,(undefined2 *)piVar6);
  }
  FUN_00405940(param_3,local_820,local_81c,local_810,0);
  FUN_00405750(param_3,(short)local_818[0],(short)local_818[1]);
  FUN_00403c30(*(void **)((int)this + 0xb8),s_GfxEnabled_00412160,local_80c,0x800,param_2,
               s__EXTRNSTR_DEFAULT_STR__004120a8);
  uVar3 = FUN_00403c30(*(void **)((int)this + 0xb8),&DAT_00412140,local_80c,0x800,param_2,
                       s__EXTRNSTR_DEFAULT_STR__004120a8);
  if (0 < (short)uVar3) {
    FUN_004059d0(param_3,(char *)local_80c);
    FUN_00405990(param_3,(char *)local_80c);
  }
  ExceptionList = local_c;
  return;
}


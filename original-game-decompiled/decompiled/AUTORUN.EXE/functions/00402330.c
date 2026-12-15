/* AUTORUN.EXE 00402330 FUN_00402330 | reconstructed */

void __thiscall FUN_00402330(void *this,void *param_1,LPCSTR param_2,void *param_3)

{
  uint uVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  int *piVar4;
  int *local_814;
  byte local_80c [2048];
  void *pvStack_c;
  code *pcStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  pcStack_8 = FUN_0040fb0c;
  pvStack_c = ExceptionList;
  piVar4 = (int *)0x0;
  local_814 = (int *)0x0;
  ExceptionList = &pvStack_c;
  uVar1 = FUN_00403c30(*(void **)((int)this + 0xb8),s_SndActive_004121a4,local_80c,0x800,param_2,
                       s__EXTRNSTR_DEFAULT_STR__004120a8);
  if (0 < (short)uVar1) {
    puVar2 = operator_new(8);
    local_4 = 0;
    if (puVar2 == (undefined4 *)0x0) {
      local_814 = (int *)0x0;
    }
    else {
      local_814 = FUN_00406900(puVar2);
    }
    local_4 = 0xffffffff;
    (**(code **)(*local_814 + 4))(local_80c);
  }
  uVar1 = FUN_00403c30(*(void **)((int)this + 0xb8),s_SndPushed_00412198,local_80c,0x800,param_2,
                       s__EXTRNSTR_DEFAULT_STR__004120a8);
  if (0 < (short)uVar1) {
    puVar2 = operator_new(8);
    local_4 = 1;
    if (puVar2 == (undefined4 *)0x0) {
      piVar4 = (int *)0x0;
    }
    else {
      piVar4 = FUN_00406900(puVar2);
    }
    local_4 = 0xffffffff;
    (**(code **)(*piVar4 + 4))(local_80c);
  }
  uVar3 = FUN_004045d0(param_1,s_SndActiveLoop_00412188,0,param_2,(LPCSTR)0x0);
  FUN_004045d0(param_1,s_SndPushedLoop_00412178,0,param_2,(LPCSTR)0x0);
  FUN_00405970(param_3,local_814,uVar3,piVar4);
  ExceptionList = pvStack_c;
  return;
}


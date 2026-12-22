/* Tibere.exe 004695e0 FUN_004695e0 | reconstructed */

undefined4 * __thiscall
FUN_004695e0(void *this,undefined4 *param_1,undefined4 param_2,int param_3,int param_4,int param_5,
            int param_6)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int local_10;
  void *local_c;
  code *pcStack_8;
  undefined4 local_4;
  
  pcStack_8 = FUN_004a84d8;
  local_c = ExceptionList;
  local_4 = 0;
  ExceptionList = &local_c;
  FUN_0041b830((undefined4 *)&stack0xffffffcc);
  uVar1 = FUN_00464730(this,&PTR_FUN_004ab508,param_3,param_4,param_5,param_6);
  if ((char)uVar1 == '\0') {
    FUN_0041b830(param_1);
    *param_1 = &PTR_FUN_004ab508;
    param_1[1] = 0;
    param_1[2] = 0;
    param_1[3] = 0;
    param_1[4] = 0;
  }
  else {
    iVar5 = *(int *)((int)this + 4);
    local_10 = iVar5;
    if (iVar5 <= param_3) {
      local_10 = param_3;
    }
    iVar2 = *(int *)((int)this + 8);
    iVar4 = iVar2;
    if (iVar2 <= param_4) {
      iVar4 = param_4;
    }
    iVar2 = *(int *)((int)this + 0x10) + iVar2;
    iVar3 = param_6 + param_4;
    if (iVar2 < param_6 + param_4) {
      iVar3 = iVar2;
    }
    iVar5 = *(int *)((int)this + 0xc) + iVar5;
    if (param_3 + param_5 <= iVar5) {
      iVar5 = param_3 + param_5;
    }
    *param_1 = &PTR_FUN_004ab508;
    param_1[1] = local_10;
    param_1[2] = iVar4;
    param_1[3] = iVar5 - local_10;
    param_1[4] = iVar3 - iVar4;
  }
  ExceptionList = local_c;
  return param_1;
}


/* Tibere.exe 00464450 FUN_00464450 | reconstructed */

void __thiscall FUN_00464450(void *this,undefined4 *param_1)

{
  int *piVar1;
  void **ppvVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  undefined **local_18 [3];
  void *local_c;
  code *pcStack_8;
  undefined4 local_4;
  
  pcStack_8 = FUN_004a7ec8;
  iVar5 = 0;
  iVar4 = 0;
  piVar1 = *(int **)((int)this + 8);
  local_4 = 0;
  ppvVar2 = &local_c;
  local_c = ExceptionList;
  while (ExceptionList = ppvVar2, piVar1 != (int *)0x0) {
    iVar3 = (**(code **)(*piVar1 + 0x70))(local_18);
    piVar1 = (int *)piVar1[2];
    iVar5 = iVar5 + *(int *)(iVar3 + 4);
    iVar4 = iVar4 + *(int *)(iVar3 + 8);
    local_18[0] = &PTR_FUN_004ab4e0;
    ppvVar2 = ExceptionList;
  }
  param_1[1] = iVar5;
  *param_1 = &PTR_FUN_004ab310;
  param_1[2] = iVar4;
  ExceptionList = local_c;
  return;
}


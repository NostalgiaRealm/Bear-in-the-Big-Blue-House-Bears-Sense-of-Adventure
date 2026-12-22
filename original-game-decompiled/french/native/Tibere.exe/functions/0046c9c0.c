/* Tibere.exe 0046c9c0 FUN_0046c9c0 | reconstructed */

void __thiscall
FUN_0046c9c0(void *this,undefined4 param_1,undefined4 param_2,int *param_3,undefined4 param_4)

{
  int iVar1;
  int **ppiVar2;
  undefined4 *puVar3;
  int *local_70 [5];
  undefined **local_5c [2];
  undefined4 local_54;
  undefined4 local_50;
  undefined **local_4c;
  int local_48;
  int local_44;
  int local_40;
  int local_3c;
  undefined4 local_34 [5];
  undefined **local_20;
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 local_14;
  void *local_c;
  code *pcStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  pcStack_8 = FUN_004a88b0;
  local_c = ExceptionList;
  local_70[1] = *(int **)((int)this + 8);
  local_70[2] = *(int **)((int)this + 0xc);
  local_70[0] = param_3;
  local_70[3] = (int *)0x280;
  local_70[4] = (int *)0x1e0;
  ExceptionList = &local_c;
  FUN_0045f680(local_5c);
  local_4 = 0;
  FUN_0046d9d0(&local_4c);
  local_5c[0] = &PTR_FUN_004b3d8c;
  local_54 = 0;
  local_50 = 0;
  FUN_0041b830(&local_20);
  local_1c = 0;
  local_18 = 0;
  local_50 = param_2;
  local_20 = &PTR_FUN_004ab310;
  local_5c[0] = &PTR_FUN_004b3d5c;
  local_54 = param_1;
  ppiVar2 = local_70;
  puVar3 = local_34;
  for (iVar1 = 5; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar3 = *ppiVar2;
    ppiVar2 = ppiVar2 + 1;
    puVar3 = puVar3 + 1;
  }
  local_48 = *param_3;
  local_14 = param_4;
  local_44 = param_3[1];
  local_40 = param_3[2] - local_48;
  local_3c = param_3[3] - local_44;
  local_4 = 1;
  FUN_0046d260(this,(int *)local_5c);
  local_4 = 0xffffffff;
  local_20 = &PTR_FUN_004ab4e0;
  local_4c = &PTR_FUN_004ab4e0;
  FUN_004762f0(local_5c);
  ExceptionList = local_c;
  return;
}


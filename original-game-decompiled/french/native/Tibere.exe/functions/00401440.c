/* Tibere.exe 00401440 FUN_00401440 | reconstructed */

void __thiscall FUN_00401440(void *this,undefined4 *param_1,int param_2)

{
  int iVar1;
  int iVar2;
  
  iVar1 = *(int *)((int)this + 8);
  iVar2 = *(int *)(param_2 + 8);
  param_1[1] = *(int *)(param_2 + 4) + *(int *)((int)this + 4);
  *param_1 = &PTR_FUN_004ab310;
  param_1[2] = iVar2 + iVar1;
  return;
}


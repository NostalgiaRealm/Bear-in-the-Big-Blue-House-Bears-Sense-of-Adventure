/* BEAR.EXE 00486660 FUN_00486660 | reconstructed */

void __thiscall FUN_00486660(int param_1,undefined4 *param_2)

{
  int iVar1;
  int iVar2;
  
  iVar1 = *(int *)(param_1 + 0x28);
  iVar2 = *(int *)(param_1 + 0x48);
  param_2[2] = *(int *)(param_1 + 0x2c) + *(int *)(param_1 + 0x4c);
  *param_2 = &PTR_FUN_004b1000;
  param_2[1] = iVar1 + iVar2;
  return;
}


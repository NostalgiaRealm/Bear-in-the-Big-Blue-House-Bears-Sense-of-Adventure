/* Tibere.exe 0046f290 FUN_0046f290 | reconstructed */

void __thiscall FUN_0046f290(int *param_1,undefined4 param_2,undefined4 *param_3)

{
  int iVar1;
  int iVar2;
  
  iVar1 = (**(code **)(*(int *)*param_3 + 4))(param_2);
  iVar2 = (**(code **)(*param_1 + 0x10))();
  *(undefined4 *)(iVar2 + 4) = *(undefined4 *)(iVar1 + 4);
  *(int **)(iVar1 + 4) = param_1;
  return;
}


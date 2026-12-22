/* Tibere.exe 0046e2c0 FUN_0046e2c0 | reconstructed */

void __thiscall FUN_0046e2c0(int *param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 *puVar1;
  int iVar2;
  
  puVar1 = (undefined4 *)(**(code **)(*param_1 + 8))(param_2,param_3);
  iVar2 = (**(code **)(*param_1 + 0x10))();
  *(undefined4 *)(iVar2 + 4) = *puVar1;
  *puVar1 = param_1;
  return;
}


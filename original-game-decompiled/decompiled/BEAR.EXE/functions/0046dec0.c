/* BEAR.EXE 0046dec0 FUN_0046dec0 | reconstructed */

void __thiscall FUN_0046dec0(int *param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 *puVar1;
  int iVar2;
  
  iVar2 = *param_1;
  puVar1 = (undefined4 *)(**(code **)(iVar2 + 8))(param_2,param_3);
  iVar2 = (**(code **)(iVar2 + 0x10))();
  *(undefined4 *)(iVar2 + 4) = *puVar1;
  *puVar1 = param_1;
  return;
}


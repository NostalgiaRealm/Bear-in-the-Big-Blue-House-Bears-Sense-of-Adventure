/* Tibere.exe 00486ba0 FUN_00486ba0 | reconstructed */

uint FUN_00486ba0(undefined4 *param_1,uint *param_2,int *param_3)

{
  uint uVar1;
  uint uVar2;
  
  uVar1 = param_3[4] - param_3[1];
  uVar2 = *param_2;
  if (uVar1 <= *param_2) {
    uVar2 = uVar1;
  }
  FUN_0049142f(param_1,(undefined4 *)(param_3[1] + *param_3),uVar2);
  param_3[1] = param_3[1] + uVar2;
  return uVar2;
}


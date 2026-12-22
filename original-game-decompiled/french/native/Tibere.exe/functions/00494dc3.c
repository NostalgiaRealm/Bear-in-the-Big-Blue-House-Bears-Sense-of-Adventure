/* Tibere.exe 00494dc3 FUN_00494dc3 | reconstructed */

void FUN_00494dc3(undefined4 *param_1,uint *param_2,int *param_3)

{
  uint uVar1;
  uint uVar2;
  
  uVar1 = param_3[2] - param_3[1];
  uVar2 = *param_2;
  if (uVar1 <= *param_2) {
    uVar2 = uVar1;
  }
  FUN_0049b240((undefined4 *)(param_3[1] + *param_3),param_1,uVar2);
  param_3[1] = param_3[1] + uVar2;
  return;
}


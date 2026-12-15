/* BEAR.EXE 0048bd0d FUN_0048bd0d | reconstructed */

uint FUN_0048bd0d(undefined4 *param_1,uint *param_2,int *param_3)

{
  uint uVar1;
  uint uVar2;
  
  uVar1 = param_3[4] - param_3[1];
  uVar2 = *param_2;
  if (uVar1 <= *param_2) {
    uVar2 = uVar1;
  }
  FUN_004968b6(param_1,(undefined4 *)(*param_3 + param_3[1]),uVar2);
  param_3[1] = param_3[1] + uVar2;
  return uVar2;
}


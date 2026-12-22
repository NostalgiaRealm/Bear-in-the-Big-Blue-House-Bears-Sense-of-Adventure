/* Tibere.exe 00494b65 FUN_00494b65 | reconstructed */

uint __fastcall FUN_00494b65(int *param_1)

{
  int *piVar1;
  uint uVar2;
  
  uVar2 = param_1[1];
  piVar1 = param_1 + 2;
  *piVar1 = *piVar1 + -1;
  param_1[1] = uVar2 >> 1;
  if (*piVar1 == 0) {
    param_1[1] = *(int *)*param_1;
    *param_1 = (int)((int *)*param_1 + 1);
    param_1[2] = 0x20;
  }
  return uVar2 & 1;
}


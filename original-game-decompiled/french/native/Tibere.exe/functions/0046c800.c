/* Tibere.exe 0046c800 FUN_0046c800 | reconstructed */

void __cdecl FUN_0046c800(uint *param_1)

{
  uint uVar1;
  
  param_1[1] = param_1[1] & ((int)param_1[1] < 0) - 1;
  *param_1 = *param_1 & ((int)*param_1 < 0) - 1;
  uVar1 = param_1[3];
  if (0x1e0 < (int)uVar1) {
    uVar1 = 0x1e0;
  }
  param_1[3] = uVar1;
  uVar1 = param_1[2];
  if (0x280 < (int)uVar1) {
    uVar1 = 0x280;
  }
  param_1[2] = uVar1;
  return;
}


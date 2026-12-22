/* Tibere.exe 004810f0 FUN_004810f0 | reconstructed */

short * __cdecl FUN_004810f0(short *param_1,short *param_2,uint param_3)

{
  uint uVar1;
  short *psVar2;
  
  psVar2 = param_1;
  for (; (param_3 != 0 && (*param_2 != 0)); param_2 = param_2 + 1) {
    *psVar2 = *param_2;
    psVar2 = psVar2 + 1;
    param_3 = param_3 - 1;
  }
  if (param_3 - 1 != 0xffffffff) {
    for (uVar1 = param_3 >> 1; uVar1 != 0; uVar1 = uVar1 - 1) {
      psVar2[0] = 0;
      psVar2[1] = 0;
      psVar2 = psVar2 + 2;
    }
    for (uVar1 = (uint)((param_3 & 1) != 0); uVar1 != 0; uVar1 = uVar1 - 1) {
      *psVar2 = 0;
      psVar2 = psVar2 + 1;
    }
  }
  return param_1;
}


/* Tibere.exe 00477a80 FUN_00477a80 | reconstructed */

undefined4 * __fastcall FUN_00477a80(undefined4 *param_1)

{
  int iVar1;
  undefined4 *puVar2;
  
  puVar2 = param_1;
  for (iVar1 = 0x400; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar2 = 0;
    puVar2 = puVar2 + 1;
  }
  param_1[0x405] = 0;
  param_1[0x400] = 0;
  param_1[0x403] = 0;
  param_1[0x402] = 0;
  param_1[0x404] = 0;
  param_1[0x401] = 0x400000;
  return param_1;
}


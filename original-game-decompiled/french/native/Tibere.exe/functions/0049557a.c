/* Tibere.exe 0049557a FUN_0049557a | reconstructed */

void __fastcall FUN_0049557a(undefined4 *param_1)

{
  undefined4 *puVar1;
  
  puVar1 = param_1 + 1;
  *puVar1 = 0;
  param_1[2] = 0;
  *puVar1 = puVar1;
  *param_1 = 0;
  param_1[2] = ~(uint)puVar1;
  return;
}


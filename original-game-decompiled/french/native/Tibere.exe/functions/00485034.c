/* Tibere.exe 00485034 FUN_00485034 | reconstructed */

undefined4 * __fastcall FUN_00485034(undefined4 *param_1)

{
  undefined4 *puVar1;
  
  FUN_0049557a(param_1);
  puVar1 = param_1 + 1;
  *param_1 = 0xdddddddd;
  *puVar1 = puVar1;
  param_1[2] = ~(uint)puVar1;
  return param_1;
}


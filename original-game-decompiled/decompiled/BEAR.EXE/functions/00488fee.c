/* BEAR.EXE 00488fee FUN_00488fee | reconstructed */

undefined4 * __fastcall FUN_00488fee(undefined4 *param_1)

{
  undefined4 *puVar1;
  
  FUN_004928d2(param_1);
  puVar1 = param_1 + 1;
  *param_1 = 0xdddddddd;
  *puVar1 = puVar1;
  param_1[2] = ~(uint)puVar1;
  return param_1;
}


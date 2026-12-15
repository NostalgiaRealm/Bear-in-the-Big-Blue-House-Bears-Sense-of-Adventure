/* BEAR.EXE 004928d2 FUN_004928d2 | reconstructed */

void __fastcall FUN_004928d2(undefined4 *param_1)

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


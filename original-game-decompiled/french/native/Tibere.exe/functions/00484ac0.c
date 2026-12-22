/* Tibere.exe 00484ac0 FUN_00484ac0 | reconstructed */

undefined4 * __fastcall FUN_00484ac0(undefined4 *param_1)

{
  int *piVar1;
  int *piVar2;
  undefined4 *puVar3;
  int *piVar4;
  uint local_c;
  int local_8;
  
  piVar1 = param_1 + 4;
  *param_1 = 0x15;
  param_1[1] = 0;
  param_1[2] = 0;
  param_1[3] = 0;
  FUN_00485034(piVar1);
  InitializeCriticalSection((LPCRITICAL_SECTION)(param_1 + 9));
  param_1[7] = ~(uint)param_1;
  param_1[8] = 3;
  FUN_00484fbd(param_1,4);
  local_c = 0;
  local_8 = 0;
  do {
    piVar4 = (int *)(param_1[1] + local_8);
    FUN_004853a9(piVar4);
    local_c = local_c + 1;
    piVar2 = piVar4 + 1;
    local_8 = local_8 + 0xc;
    *piVar4 = 4;
    *piVar2 = (int)piVar2;
    piVar4[2] = ~(uint)piVar2;
  } while (local_c <= (uint)param_1[8]);
  FUN_004853a9(piVar1);
  puVar3 = param_1 + 5;
  *piVar1 = 4;
  *puVar3 = puVar3;
  param_1[6] = ~(uint)puVar3;
  return param_1;
}


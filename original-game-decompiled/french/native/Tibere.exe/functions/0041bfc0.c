/* Tibere.exe 0041bfc0 FUN_0041bfc0 | reconstructed */

undefined4 * __fastcall FUN_0041bfc0(undefined4 *param_1)

{
  int *piVar1;
  void *pvStack_c;
  code *pcStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  pcStack_8 = FUN_004a64d8;
  pvStack_c = ExceptionList;
  ExceptionList = &pvStack_c;
  FUN_0047f5e0(param_1);
  *param_1 = &PTR_FUN_004af5f8;
  local_4 = 0;
  piVar1 = FUN_00477c90((void *)(DAT_004caacc + 0x820),0x6ad415,0);
  param_1[0x37] = piVar1;
  piVar1 = FUN_00477c90((void *)(DAT_004caacc + 0x820),0x6ad414,0);
  param_1[0x38] = piVar1;
  (**(code **)(*(int *)param_1[0x37] + 0x2c))();
  (**(code **)(*(int *)param_1[0x38] + 0x2c))();
  ExceptionList = pvStack_c;
  return param_1;
}


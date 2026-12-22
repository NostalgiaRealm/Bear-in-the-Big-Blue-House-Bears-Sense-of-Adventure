/* Tibere.exe 004043b0 FUN_004043b0 | reconstructed */

int * __fastcall FUN_004043b0(int *param_1)

{
  int iVar1;
  void *local_c;
  code *pcStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  pcStack_8 = FUN_004a571d;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  FUN_004679c0(param_1);
  param_1[0x1c] = (int)&PTR_FUN_004abf14;
  param_1[0x1e] = 0;
  param_1[0x1d] = 0;
  param_1[0x1f] = 0;
  param_1[0x20] = (int)&PTR_FUN_004abf10;
  param_1[0x22] = 0;
  param_1[0x21] = 0;
  param_1[0x23] = 0;
  param_1[0x24] = (int)&PTR_FUN_004abf0c;
  param_1[0x26] = 0;
  param_1[0x25] = 0;
  param_1[0x27] = 0;
  param_1[0x30] = 0;
  param_1[0x2f] = 0;
  param_1[0x31] = 0;
  param_1[0x2e] = (int)&PTR_FUN_004abd5c;
  param_1[0x32] = 0;
  param_1[0x33] = 0;
  *(undefined1 *)(param_1 + 0x34) = 0;
  iVar1 = param_1[1];
  *param_1 = (int)&PTR_FUN_004abe18;
  local_4 = 4;
  if (iVar1 == 0) {
    iVar1 = FUN_0046a080((void *)(DAT_004caacc + 0x1944),(int)param_1);
  }
  param_1[1] = iVar1;
  param_1[0x2d] = 0;
  param_1[0x2c] = 0;
  ExceptionList = local_c;
  return param_1;
}


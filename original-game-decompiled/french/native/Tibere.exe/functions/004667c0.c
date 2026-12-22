/* Tibere.exe 004667c0 FUN_004667c0 | reconstructed */

void __fastcall FUN_004667c0(int *param_1)

{
  void *local_c;
  code *pcStack_8;
  undefined4 local_4;
  
  pcStack_8 = FUN_004a81b8;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  *param_1 = (int)&PTR_FUN_004b3f7c;
  local_4 = 0;
  if (param_1[0x1a] != 0) {
    FUN_00466880((int)param_1);
  }
  local_4 = 0xffffffff;
  FUN_00465880(param_1);
  ExceptionList = local_c;
  return;
}


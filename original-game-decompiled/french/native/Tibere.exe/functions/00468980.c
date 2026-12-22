/* Tibere.exe 00468980 FUN_00468980 | reconstructed */

void __fastcall FUN_00468980(undefined4 *param_1)

{
  void *local_c;
  code *pcStack_8;
  undefined4 local_4;
  
  pcStack_8 = FUN_004a8408;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  *param_1 = &PTR_FUN_004b4684;
  local_4 = 0;
  if (*(char *)(param_1 + 0x314) != '\0') {
    FUN_0046d000(DAT_004caacc,param_1);
  }
  local_4 = 0xffffffff;
  FUN_00463c50(param_1);
  ExceptionList = local_c;
  return;
}


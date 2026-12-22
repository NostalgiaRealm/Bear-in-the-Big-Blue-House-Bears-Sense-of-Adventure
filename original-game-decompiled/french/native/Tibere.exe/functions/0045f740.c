/* Tibere.exe 0045f740 FUN_0045f740 | reconstructed */

void __fastcall FUN_0045f740(undefined4 *param_1)

{
  void *pvStack_c;
  code *pcStack_8;
  undefined4 local_4;
  
  pcStack_8 = FUN_004a7938;
  pvStack_c = ExceptionList;
  ExceptionList = &pvStack_c;
  param_1[9] = &PTR_FUN_004ab4e0;
  *param_1 = &PTR_FUN_004abd5c;
  local_4 = 0;
  if ((*(char *)(param_1 + 6) != '\0') && ((undefined4 *)param_1[5] != (undefined4 *)0x0)) {
    (*(code *)**(undefined4 **)param_1[5])(1);
    param_1[5] = 0;
  }
  local_4 = 0xffffffff;
  FUN_004762f0(param_1);
  ExceptionList = pvStack_c;
  return;
}


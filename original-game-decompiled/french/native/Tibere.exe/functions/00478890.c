/* Tibere.exe 00478890 FUN_00478890 | reconstructed */

void __fastcall FUN_00478890(int *param_1)

{
  void *local_c;
  code *pcStack_8;
  undefined4 local_4;
  
  pcStack_8 = FUN_004a95fe;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  *param_1 = (int)&PTR_FUN_004b4fb8;
  local_4 = 2;
  FUN_00478b00(param_1);
  param_1[7] = (int)&PTR_FUN_004b5128;
  if ((void *)param_1[10] != (void *)0x0) {
    FUN_00470210((void *)param_1[10],(uint *)s_c__grizzly_storm_h_sapi_h_004c0310,0x2af);
    param_1[10] = 0;
  }
  param_1[9] = 0;
  param_1[8] = 0;
  param_1[3] = (int)&PTR_FUN_004b512c;
  if ((void *)param_1[6] != (void *)0x0) {
    FUN_00470210((void *)param_1[6],(uint *)s_c__grizzly_storm_h_sapi_h_004c0310,0x2af);
    param_1[6] = 0;
  }
  param_1[5] = 0;
  param_1[4] = 0;
  *param_1 = (int)&PTR_FUN_004ab4e0;
  ExceptionList = local_c;
  return;
}


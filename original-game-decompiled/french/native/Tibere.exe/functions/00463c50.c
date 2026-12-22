/* Tibere.exe 00463c50 FUN_00463c50 | reconstructed */

void __fastcall FUN_00463c50(undefined4 *param_1)

{
  void *local_c;
  code *pcStack_8;
  undefined4 local_4;
  
  pcStack_8 = FUN_004a7ea9;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  *param_1 = &PTR_FUN_004b3c78;
  local_4 = 3;
  FUN_004640c0((int)param_1);
  FUN_00464110((int)param_1);
  param_1[0xb] = &PTR_FUN_004ab4e0;
  param_1[8] = &PTR_FUN_004ab4e0;
  param_1[3] = &PTR_FUN_004ab62c;
  if ((void *)param_1[6] != (void *)0x0) {
    FUN_00470210((void *)param_1[6],(uint *)s_c__grizzly_storm_h_sapi_h_004c0310,0x2af);
    param_1[6] = 0;
  }
  param_1[5] = 0;
  param_1[4] = 0;
  local_4 = 0xffffffff;
  FUN_004762f0(param_1);
  ExceptionList = local_c;
  return;
}


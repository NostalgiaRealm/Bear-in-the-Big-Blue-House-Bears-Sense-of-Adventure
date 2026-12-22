/* Tibere.exe 00496e70 FUN_00496e70 | reconstructed */

void __fastcall FUN_00496e70(undefined4 *param_1)

{
  void *local_c;
  code *pcStack_8;
  undefined4 local_4;
  
  pcStack_8 = FUN_004aa713;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  *param_1 = &PTR_FUN_004b74d4;
  local_4 = 1;
  if ((void *)param_1[4] != (void *)0x0) {
    FUN_00470210((void *)param_1[4],(uint *)s_c__grizzly_storm_h_sapi_h_004c0310,0x2af);
    param_1[4] = 0;
  }
  if ((void *)param_1[5] != (void *)0x0) {
    FUN_00470210((void *)param_1[5],(uint *)s_c__grizzly_storm_h_sapi_h_004c0310,0x2af);
    param_1[5] = 0;
  }
  if ((void *)param_1[6] != (void *)0x0) {
    FUN_00470210((void *)param_1[6],(uint *)s_c__grizzly_storm_h_sapi_h_004c0310,0x2af);
    param_1[6] = 0;
  }
  FUN_00496f20((int)param_1);
  param_1[1] = &PTR_FUN_004ab4e0;
  *param_1 = &PTR_FUN_004ab4e0;
  ExceptionList = local_c;
  return;
}


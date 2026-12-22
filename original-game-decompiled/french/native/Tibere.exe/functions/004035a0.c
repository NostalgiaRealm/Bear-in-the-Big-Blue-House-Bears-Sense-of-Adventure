/* Tibere.exe 004035a0 FUN_004035a0 | reconstructed */

void __fastcall FUN_004035a0(undefined4 *param_1)

{
  void *pvStack_c;
  code *pcStack_8;
  int local_4;
  
  pcStack_8 = FUN_004a5689;
  pvStack_c = ExceptionList;
  local_4 = 4;
  ExceptionList = &pvStack_c;
  param_1[0x9f] = &PTR_FUN_004abdc0;
  if ((void *)param_1[0xa2] != (void *)0x0) {
    FUN_00470210((void *)param_1[0xa2],(uint *)s_c__grizzly_storm_h_sapi_h_004c0310,0x2af);
    param_1[0xa2] = 0;
  }
  param_1[0xa1] = 0;
  param_1[0xa0] = 0;
  param_1[0x9b] = &PTR_FUN_004abdc0;
  if ((void *)param_1[0x9e] != (void *)0x0) {
    FUN_00470210((void *)param_1[0x9e],(uint *)s_c__grizzly_storm_h_sapi_h_004c0310,0x2af);
    param_1[0x9e] = 0;
  }
  param_1[0x9d] = 0;
  param_1[0x9c] = 0;
  param_1[0x97] = &PTR_FUN_004abdc4;
  if ((undefined4 *)param_1[0x9a] != (undefined4 *)0x0) {
    (*(code *)**(undefined4 **)param_1[0x9a])(3);
    param_1[0x9a] = 0;
  }
  param_1[0x99] = 0;
  param_1[0x98] = 0;
  local_4._0_1_ = 3;
  FUN_00499102(param_1 + 0x47,0x10,0x14,FUN_0040aa40);
  local_4._0_1_ = 2;
  FUN_00499102(param_1 + 0x2a,0x10,6,FUN_00403550);
  local_4._0_1_ = 1;
  FUN_00499102(param_1 + 0x12,0x10,6,FUN_00403550);
  local_4 = (uint)local_4._1_3_ << 8;
  FUN_00476a80(param_1 + 2);
  local_4 = 0xffffffff;
  FUN_004762f0(param_1);
  ExceptionList = pvStack_c;
  return;
}


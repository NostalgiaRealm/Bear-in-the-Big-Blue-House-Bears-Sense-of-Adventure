/* Tibere.exe 0046e0c0 FUN_0046e0c0 | reconstructed */

void __fastcall FUN_0046e0c0(undefined4 *param_1)

{
  undefined4 *puVar1;
  void *local_c;
  code *pcStack_8;
  undefined4 local_4;
  
  pcStack_8 = FUN_004a8a13;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  *param_1 = &PTR_FUN_004b4970;
  puVar1 = (undefined4 *)param_1[1];
  local_4 = 0;
  if (puVar1 != (undefined4 *)0x0) {
    FUN_0046e0c0(puVar1);
    FUN_00470210(puVar1,(uint *)s_c__grizzly_storm_h_sapi_h_004c0310,0x2a0);
    param_1[1] = 0;
  }
  param_1[1] = 0;
  param_1[2] = &PTR_FUN_004b4940;
  puVar1 = (undefined4 *)param_1[4];
  local_4 = 1;
  if (puVar1 != (undefined4 *)0x0) {
    *puVar1 = &PTR_FUN_004b48e8;
    if ((void *)puVar1[1] != (void *)0x0) {
      FUN_0046f6d0((void *)puVar1[1],1);
      puVar1[1] = 0;
    }
    puVar1[1] = 0;
    FUN_00470210(puVar1,(uint *)s_c__grizzly_storm_h_sapi_h_004c0310,0x2a0);
    param_1[4] = 0;
  }
  puVar1 = (undefined4 *)param_1[5];
  if (puVar1 != (undefined4 *)0x0) {
    *puVar1 = &PTR_FUN_004b4914;
    if ((void *)puVar1[1] != (void *)0x0) {
      FUN_0046f720((void *)puVar1[1],1);
      puVar1[1] = 0;
    }
    puVar1[1] = 0;
    FUN_00470210(puVar1,(uint *)s_c__grizzly_storm_h_sapi_h_004c0310,0x2a0);
    param_1[5] = 0;
  }
  local_4 = 0xffffffff;
  FUN_004762f0(param_1 + 2);
  ExceptionList = local_c;
  return;
}


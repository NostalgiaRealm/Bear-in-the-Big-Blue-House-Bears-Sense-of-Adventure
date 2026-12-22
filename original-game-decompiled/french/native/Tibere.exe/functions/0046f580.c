/* Tibere.exe 0046f580 FUN_0046f580 | reconstructed */

void __fastcall FUN_0046f580(undefined4 *param_1)

{
  undefined4 *puVar1;
  void *local_c;
  code *pcStack_8;
  undefined4 local_4;
  
  pcStack_8 = FUN_004a8ae8;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  *param_1 = &PTR_FUN_004b4940;
  puVar1 = (undefined4 *)param_1[2];
  local_4 = 0;
  if (puVar1 != (undefined4 *)0x0) {
    *puVar1 = &PTR_FUN_004b48e8;
    if ((void *)puVar1[1] != (void *)0x0) {
      FUN_0046f6d0((void *)puVar1[1],1);
      puVar1[1] = 0;
    }
    puVar1[1] = 0;
    FUN_00470210(puVar1,(uint *)s_c__grizzly_storm_h_sapi_h_004c0310,0x2a0);
    param_1[2] = 0;
  }
  puVar1 = (undefined4 *)param_1[3];
  if (puVar1 != (undefined4 *)0x0) {
    *puVar1 = &PTR_FUN_004b4914;
    if ((void *)puVar1[1] != (void *)0x0) {
      FUN_0046f720((void *)puVar1[1],1);
      puVar1[1] = 0;
    }
    puVar1[1] = 0;
    FUN_00470210(puVar1,(uint *)s_c__grizzly_storm_h_sapi_h_004c0310,0x2a0);
    param_1[3] = 0;
  }
  local_4 = 0xffffffff;
  FUN_004762f0(param_1);
  ExceptionList = local_c;
  return;
}


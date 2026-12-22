/* Tibere.exe 0046f770 FUN_0046f770 | reconstructed */

void __fastcall FUN_0046f770(undefined4 *param_1)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  void *local_c;
  code *pcStack_8;
  uint local_4;
  
  pcStack_8 = FUN_004a8b1b;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  *param_1 = &PTR_FUN_004b4830;
  puVar1 = (undefined4 *)param_1[2];
  if (puVar1 != (undefined4 *)0x0) {
    *puVar1 = &PTR_FUN_004b4970;
    local_4._0_1_ = 1;
    local_4._1_3_ = 0;
    if ((void *)puVar1[1] != (void *)0x0) {
      FUN_0046f920((void *)puVar1[1],1);
      puVar1[1] = 0;
    }
    puVar1[1] = 0;
    puVar1[2] = &PTR_FUN_004b4940;
    puVar2 = (undefined4 *)puVar1[4];
    local_4 = CONCAT31(local_4._1_3_,2);
    if (puVar2 != (undefined4 *)0x0) {
      *puVar2 = &PTR_FUN_004b48e8;
      if ((void *)puVar2[1] != (void *)0x0) {
        FUN_0046f6d0((void *)puVar2[1],1);
        puVar2[1] = 0;
      }
      puVar2[1] = 0;
      FUN_00470210(puVar2,(uint *)s_c__grizzly_storm_h_sapi_h_004c0310,0x2a0);
      puVar1[4] = 0;
    }
    puVar2 = (undefined4 *)puVar1[5];
    if (puVar2 != (undefined4 *)0x0) {
      *puVar2 = &PTR_FUN_004b4914;
      if ((void *)puVar2[1] != (void *)0x0) {
        FUN_0046f720((void *)puVar2[1],1);
        puVar2[1] = 0;
      }
      puVar2[1] = 0;
      FUN_00470210(puVar2,(uint *)s_c__grizzly_storm_h_sapi_h_004c0310,0x2a0);
      puVar1[5] = 0;
    }
    local_4 = local_4 & 0xffffff00;
    FUN_004762f0(puVar1 + 2);
    FUN_00470210(puVar1,(uint *)s_c__grizzly_storm_h_sapi_h_004c0310,0x2a0);
    param_1[2] = 0;
  }
  local_4 = 0xffffffff;
  FUN_004762f0(param_1);
  ExceptionList = local_c;
  return;
}


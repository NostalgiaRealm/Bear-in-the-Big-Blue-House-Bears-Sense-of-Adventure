/* Tibere.exe 0046e8c0 FUN_0046e8c0 | reconstructed */

void __fastcall FUN_0046e8c0(undefined4 *param_1)

{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)*param_1;
  if (puVar1 != (undefined4 *)0x0) {
    *puVar1 = &PTR_FUN_004b48e8;
    if ((void *)puVar1[1] != (void *)0x0) {
      FUN_0046f6d0((void *)puVar1[1],1);
      puVar1[1] = 0;
    }
    puVar1[1] = 0;
    FUN_00470210(puVar1,(uint *)s_c__grizzly_storm_h_sapi_h_004c0310,0x2a0);
    *param_1 = 0;
  }
  puVar1 = (undefined4 *)param_1[1];
  if (puVar1 != (undefined4 *)0x0) {
    *puVar1 = &PTR_FUN_004b499c;
    if ((void *)puVar1[1] != (void *)0x0) {
      FUN_0046edd0((void *)puVar1[1],1);
      puVar1[1] = 0;
    }
    puVar1[1] = 0;
    FUN_00470210(puVar1,(uint *)s_c__grizzly_storm_h_sapi_h_004c0310,0x2a0);
    param_1[1] = 0;
  }
  return;
}


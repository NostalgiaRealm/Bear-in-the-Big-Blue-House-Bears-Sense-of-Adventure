/* BEAR.EXE 00485110 FUN_00485110 | reconstructed */

void __fastcall FUN_00485110(undefined4 *param_1)

{
  int iVar1;
  
  *param_1 = &PTR_FUN_004bbb5c;
  iVar1 = param_1[5];
  param_1[2] = &PTR_FUN_004bbb58;
  if (iVar1 != 0) {
    if (iVar1 != 0) {
      FUN_0049d300(iVar1,0x18,*(int *)(iVar1 + -4),FUN_00460890);
      if ((void *)(iVar1 + -4) != (void *)0x0) {
        FUN_004738ac((void *)(iVar1 + -4),(uint *)s_D__work_storm_h_sapi_h_004c5310,0x2c2);
      }
    }
    param_1[5] = 0;
  }
  param_1[4] = 0;
  param_1[3] = 0;
  return;
}


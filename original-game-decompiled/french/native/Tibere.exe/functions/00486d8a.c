/* Tibere.exe 00486d8a FUN_00486d8a | reconstructed */

void __fastcall FUN_00486d8a(int *param_1)

{
  int *piVar1;
  
  if (param_1 != (int *)0x0) {
    piVar1 = param_1 + 0xf;
    *piVar1 = *piVar1 + -1;
    if (*piVar1 == 0) {
      FUN_00486daf(param_1);
      FUN_00470210(param_1,(uint *)s_c__grizzly_storm_h_sapi_h_004c0310,0x2a0);
    }
  }
  return;
}


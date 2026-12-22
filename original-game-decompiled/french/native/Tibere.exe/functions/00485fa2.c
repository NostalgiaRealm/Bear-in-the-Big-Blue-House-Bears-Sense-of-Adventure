/* Tibere.exe 00485fa2 FUN_00485fa2 | reconstructed */

void __fastcall FUN_00485fa2(int *param_1)

{
  int *piVar1;
  
  if (param_1 != (int *)0x0) {
    piVar1 = param_1 + 0x50;
    *piVar1 = *piVar1 + -1;
    if (*piVar1 == 0) {
      FUN_00485fca(param_1);
      FUN_00470210(param_1,(uint *)s_c__grizzly_storm_h_sapi_h_004c0310,0x2a0);
    }
  }
  return;
}


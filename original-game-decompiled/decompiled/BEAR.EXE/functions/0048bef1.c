/* BEAR.EXE 0048bef1 FUN_0048bef1 | reconstructed */

void __fastcall FUN_0048bef1(int *param_1)

{
  int *piVar1;
  
  if (param_1 != (int *)0x0) {
    piVar1 = param_1 + 0xf;
    *piVar1 = *piVar1 + -1;
    if (*piVar1 == 0) {
      FUN_0048bf16(param_1);
      FUN_004738ac(param_1,(uint *)s_D__work_storm_h_sapi_h_004c5310,0x2a7);
    }
  }
  return;
}


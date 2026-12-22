/* Tibere.exe 00401d00 FUN_00401d00 | reconstructed */

void __fastcall FUN_00401d00(int param_1)

{
  int *piVar1;
  
  if (*(int **)(param_1 + 0x40) != (int *)0x0) {
    FUN_004776d0(*(int **)(param_1 + 0x40));
    piVar1 = *(int **)(param_1 + 0x40);
    if (piVar1 != (int *)0x0) {
      FUN_00477400(piVar1);
      FUN_00470210(piVar1,(uint *)s_c__grizzly_storm_h_sapi_h_004c0310,0x2a0);
      *(undefined4 *)(param_1 + 0x40) = 0;
    }
  }
  return;
}


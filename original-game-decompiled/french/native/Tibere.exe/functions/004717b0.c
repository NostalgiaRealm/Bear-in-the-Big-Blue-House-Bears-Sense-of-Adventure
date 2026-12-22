/* Tibere.exe 004717b0 FUN_004717b0 | reconstructed */

void __thiscall FUN_004717b0(int param_1,int param_2)

{
  int *piVar1;
  
  if (param_2 == *(int *)(param_1 + 0x84)) {
    if (*(int **)(param_1 + 0x80) != (int *)0x0) {
      FUN_004776d0(*(int **)(param_1 + 0x80));
    }
    piVar1 = *(int **)(param_1 + 0x80);
    if (piVar1 != (int *)0x0) {
      FUN_00477400(piVar1);
      FUN_00470210(piVar1,(uint *)s_c__grizzly_storm_h_sapi_h_004c0310,0x2a0);
      *(undefined4 *)(param_1 + 0x80) = 0;
    }
  }
  return;
}


/* BEAR.EXE 004752d0 FUN_004752d0 | reconstructed */

void __thiscall FUN_004752d0(int param_1,int param_2)

{
  int *piVar1;
  
  if (param_2 == *(int *)(param_1 + 0x84)) {
    if (*(int **)(param_1 + 0x80) != (int *)0x0) {
      FUN_0047af40(*(int **)(param_1 + 0x80));
    }
    piVar1 = *(int **)(param_1 + 0x80);
    if (piVar1 != (int *)0x0) {
      FUN_0047ac70(piVar1);
      FUN_004738ac(piVar1,(uint *)s_D__work_storm_h_sapi_h_004c5310,0x2a7);
      *(undefined4 *)(param_1 + 0x80) = 0;
    }
  }
  return;
}


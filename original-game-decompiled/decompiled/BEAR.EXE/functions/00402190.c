/* BEAR.EXE 00402190 FUN_00402190 | reconstructed */

void __fastcall FUN_00402190(int param_1)

{
  int *piVar1;
  
  if (*(int **)(param_1 + 0x40) != (int *)0x0) {
    FUN_0047af40(*(int **)(param_1 + 0x40));
    piVar1 = *(int **)(param_1 + 0x40);
    if (piVar1 != (int *)0x0) {
      FUN_0047ac70(piVar1);
      FUN_004738ac(piVar1,(uint *)s_D__work_storm_h_sapi_h_004c5310,0x2a7);
      *(undefined4 *)(param_1 + 0x40) = 0;
    }
  }
  return;
}


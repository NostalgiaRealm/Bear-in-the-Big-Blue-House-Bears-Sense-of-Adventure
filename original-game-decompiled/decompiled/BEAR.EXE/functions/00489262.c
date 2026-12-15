/* BEAR.EXE 00489262 FUN_00489262 | reconstructed */

int * FUN_00489262(int *param_1,int param_2)

{
  int *piVar1;
  
  piVar1 = (int *)param_1[2];
  if (0 < (int)piVar1) goto LAB_00489273;
  piVar1 = (int *)0x0;
  while( true ) {
    if ((int)piVar1 < 1) {
      return (int *)0x0;
    }
LAB_00489273:
    if (*piVar1 == param_2) break;
    piVar1 = *(int **)(*param_1 + 4 + (int)piVar1);
  }
  return piVar1;
}


/* Tibere.exe 004852b0 FUN_004852b0 | reconstructed */

int * FUN_004852b0(int *param_1,int param_2)

{
  int *piVar1;
  
  piVar1 = (int *)param_1[2];
  if (0 < (int)piVar1) goto LAB_004852c1;
  piVar1 = (int *)0x0;
  while( true ) {
    if ((int)piVar1 < 1) {
      return (int *)0x0;
    }
LAB_004852c1:
    if (*piVar1 == param_2) break;
    piVar1 = *(int **)(*param_1 + 4 + (int)piVar1);
  }
  return piVar1;
}


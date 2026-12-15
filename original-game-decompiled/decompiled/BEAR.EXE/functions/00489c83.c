/* BEAR.EXE 00489c83 FUN_00489c83 | reconstructed */

int * FUN_00489c83(int *param_1,int param_2,int *param_3)

{
  int *piVar1;
  
  *param_3 = 0;
  piVar1 = (int *)param_1[2];
  if (0 < (int)piVar1) goto LAB_00489c9c;
  piVar1 = (int *)0x0;
  while( true ) {
    if ((int)piVar1 < 1) {
      return (int *)0x0;
    }
LAB_00489c9c:
    if (*piVar1 == param_2) break;
    *param_3 = *param_3 + 1;
    piVar1 = *(int **)(*param_1 + 4 + (int)piVar1);
  }
  return piVar1;
}


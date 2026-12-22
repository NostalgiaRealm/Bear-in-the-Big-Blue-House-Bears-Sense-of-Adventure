/* Tibere.exe 00484403 FUN_00484403 | reconstructed */

void FUN_00484403(uint param_1,int *param_2)

{
  int *piVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  
  piVar1 = param_2;
  if (param_2 == (int *)0x0 || param_1 == 0) {
    FUN_00491410(0x57);
  }
  else {
    *param_2 = 0x7fffffff;
    param_2[1] = 0x7fffffff;
    param_2[2] = -0x80000000;
    param_2[3] = -0x80000000;
    piVar2 = FUN_00484c02(&DAT_004ccd50,param_1,(int *)&param_1,0);
    if (piVar2 != (int *)0x0) {
      if (piVar2[4] == 0) {
        FUN_00484d2a(piVar2 + 3,1);
      }
      iVar4 = piVar2[5];
      if (iVar4 != 0) {
        piVar2 = (int *)(piVar2[4] + 4);
        do {
          if ((*(byte *)((int)piVar2 + 0x16) & 1) == 0) {
            iVar3 = *piVar1;
            if (piVar2[-1] <= *piVar1) {
              iVar3 = piVar2[-1];
            }
            *piVar1 = iVar3;
            iVar3 = piVar1[1];
            if (*piVar2 <= piVar1[1]) {
              iVar3 = *piVar2;
            }
            piVar1[1] = iVar3;
            iVar3 = piVar1[2];
            if (piVar1[2] <= piVar2[1]) {
              iVar3 = piVar2[1];
            }
            piVar1[2] = iVar3;
            iVar3 = piVar1[3];
            if (piVar1[3] <= piVar2[2]) {
              iVar3 = piVar2[2];
            }
            piVar1[3] = iVar3;
          }
          piVar2 = piVar2 + 7;
          iVar4 = iVar4 + -1;
        } while (iVar4 != 0);
      }
      if (param_1 != 0) {
        LeaveCriticalSection((LPCRITICAL_SECTION)&DAT_004ccd74);
      }
      if ((piVar1[2] <= *piVar1) || (piVar1[3] <= piVar1[1])) {
        FUN_0049145f(piVar1,0x10);
      }
    }
  }
  return;
}


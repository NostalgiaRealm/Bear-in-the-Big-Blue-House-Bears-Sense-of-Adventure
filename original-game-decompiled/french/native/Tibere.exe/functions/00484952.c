/* Tibere.exe 00484952 FUN_00484952 | reconstructed */

void FUN_00484952(uint param_1,int param_2,int param_3)

{
  int *piVar1;
  int *piVar2;
  int iVar3;
  
  if (param_1 == 0) {
    FUN_00491410(0x57);
  }
  else {
    piVar1 = FUN_00484c02(&DAT_004ccd50,param_1,(int *)&param_1,0);
    if (piVar1 != (int *)0x0) {
      if (piVar1[4] == 0) {
        FUN_00484d2a(piVar1 + 3,1);
      }
      iVar3 = piVar1[5];
      if (iVar3 != 0) {
        piVar2 = (int *)(piVar1[4] + 8);
        do {
          piVar2[-2] = piVar2[-2] + param_2;
          piVar2[-1] = piVar2[-1] + param_3;
          *piVar2 = *piVar2 + param_2;
          piVar2[1] = piVar2[1] + param_3;
          piVar2 = piVar2 + 7;
          iVar3 = iVar3 + -1;
        } while (iVar3 != 0);
      }
      FUN_0048429a((int)piVar1);
      if (param_1 != 0) {
        LeaveCriticalSection((LPCRITICAL_SECTION)&DAT_004ccd74);
      }
    }
  }
  return;
}


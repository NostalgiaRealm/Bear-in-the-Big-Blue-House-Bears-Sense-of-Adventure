/* Tibere.exe 00483e7a FUN_00483e7a | reconstructed */

void FUN_00483e7a(uint param_1,int *param_2,int param_3,int param_4)

{
  int *piVar1;
  int iVar2;
  int *piVar3;
  int *piVar4;
  
  iVar2 = param_4;
  piVar1 = param_2;
  if (((param_4 < 1) - 1 & -(uint)(param_1 != 0 && param_2 != (int *)0x0) & (6 < param_4) - 1) == 0)
  {
    FUN_00491410(0x57);
  }
  else {
    piVar3 = FUN_00484c02(&DAT_004ccd50,param_1,(int *)&param_2,0);
    if (piVar3 != (int *)0x0) {
      if ((iVar2 == 2) || (iVar2 == 6)) {
        if ((*piVar1 < piVar1[2]) && (piVar1[1] < piVar1[3])) {
          if (iVar2 == 6) {
            param_1 = 0x10000;
          }
          else {
            param_1 = 0;
          }
          piVar3[0x13] = piVar3[0x13] + 1;
          param_4 = piVar3[0x13];
          piVar4 = (int *)FUN_004849f4(piVar3 + 3);
          *piVar4 = *piVar1;
          piVar4[1] = piVar1[1];
          piVar4[2] = piVar1[2];
          piVar4[3] = piVar1[3];
          piVar4[4] = param_3;
          piVar4[5] = param_4;
          piVar4[6] = param_1;
        }
      }
      else {
        if ((*piVar1 < piVar1[2]) && (piVar1[1] < piVar1[3])) {
          piVar3[0x13] = piVar3[0x13] + 1;
          FUN_00483f89(piVar3 + 3,0,piVar3[5],0,piVar1,param_3,piVar3[0x13]);
        }
        FUN_0048430c(piVar3 + 3,param_4);
        FUN_004842b3(piVar3 + 3);
      }
      FUN_0048429a((int)piVar3);
      if (param_2 != (int *)0x0) {
        LeaveCriticalSection((LPCRITICAL_SECTION)&DAT_004ccd74);
      }
    }
  }
  return;
}


/* BEAR.EXE 004894fa FUN_004894fa | reconstructed */

void FUN_004894fa(uint param_1,int *param_2,int param_3,int param_4)

{
  int *piVar1;
  int iVar2;
  int *piVar3;
  int *piVar4;
  
  iVar2 = param_4;
  piVar1 = param_2;
  if (((param_4 < 1) - 1 &
      -(uint)(param_1 != 0) & (6 < param_4) - 1 & -(uint)(param_2 != (int *)0x0)) == 0) {
    FUN_00496897(0x57);
  }
  else {
    piVar3 = FUN_00489209(&DAT_004d1cf0,param_1,(int *)&param_2,0);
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
          piVar4 = (int *)FUN_00489609(piVar3 + 3);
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
          FUN_0048962f(piVar3 + 3,0,piVar3[5],0,piVar1,param_3,piVar3[0x13]);
        }
        FUN_00489a4f(piVar3 + 3,param_4);
        FUN_0048995c(piVar3 + 3);
      }
      FUN_00489943((int)piVar3);
      if (param_2 != (int *)0x0) {
        LeaveCriticalSection((LPCRITICAL_SECTION)&DAT_004d1d14);
      }
    }
  }
  return;
}


/* AUTORUN.EXE 00409a66 FUN_00409a66 | reconstructed */

char * __cdecl FUN_00409a66(undefined4 param_1,char *param_2,size_t param_3)

{
  int *piVar1;
  int iVar2;
  char *pcVar3;
  
  piVar1 = DAT_004140d0;
  if (DAT_004140d4 == '\0') {
    piVar1 = (int *)FUN_0040cf17();
    FUN_0040cea0(param_2 + (*piVar1 == 0x2d),piVar1[1] + param_3,(int)piVar1);
  }
  else if (DAT_004140d8 == param_3) {
    iVar2 = (*DAT_004140d0 == 0x2d) + DAT_004140d8;
    param_2[iVar2] = '0';
    (param_2 + iVar2)[1] = '\0';
  }
  pcVar3 = param_2;
  if (*piVar1 == 0x2d) {
    *param_2 = '-';
    pcVar3 = param_2 + 1;
  }
  if (piVar1[1] < 1) {
    FUN_00409c7a(pcVar3,1);
    *pcVar3 = '0';
    pcVar3 = pcVar3 + 1;
  }
  else {
    pcVar3 = pcVar3 + piVar1[1];
  }
  if (0 < (int)param_3) {
    FUN_00409c7a(pcVar3,1);
    *pcVar3 = DAT_00413208;
    iVar2 = piVar1[1];
    if (iVar2 < 0) {
      if ((DAT_004140d4 != '\0') || (-iVar2 <= (int)param_3)) {
        param_3 = -iVar2;
      }
      FUN_00409c7a(pcVar3 + 1,param_3);
      _memset(pcVar3 + 1,0x30,param_3);
    }
  }
  return param_2;
}


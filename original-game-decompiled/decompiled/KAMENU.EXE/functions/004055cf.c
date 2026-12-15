/* KAMENU.EXE 004055cf FUN_004055cf | reconstructed */

char * __cdecl FUN_004055cf(undefined4 param_1,char *param_2,size_t param_3)

{
  int *piVar1;
  int iVar2;
  char *pcVar3;
  
  piVar1 = DAT_0040da2c;
  if (DAT_0040da30 == '\0') {
    piVar1 = (int *)FUN_00408817();
    FUN_004087a0(param_2 + (*piVar1 == 0x2d),piVar1[1] + param_3,(int)piVar1);
  }
  else if (DAT_0040da34 == param_3) {
    iVar2 = (*DAT_0040da2c == 0x2d) + DAT_0040da34;
    param_2[iVar2] = '0';
    (param_2 + iVar2)[1] = '\0';
  }
  pcVar3 = param_2;
  if (*piVar1 == 0x2d) {
    *param_2 = '-';
    pcVar3 = param_2 + 1;
  }
  if (piVar1[1] < 1) {
    FUN_004057e3(pcVar3,1);
    *pcVar3 = '0';
    pcVar3 = pcVar3 + 1;
  }
  else {
    pcVar3 = pcVar3 + piVar1[1];
  }
  if (0 < (int)param_3) {
    FUN_004057e3(pcVar3,1);
    *pcVar3 = DAT_0040cc00;
    iVar2 = piVar1[1];
    if (iVar2 < 0) {
      if ((DAT_0040da30 != '\0') || (-iVar2 <= (int)param_3)) {
        param_3 = -iVar2;
      }
      FUN_004057e3(pcVar3 + 1,param_3);
      _memset(pcVar3 + 1,0x30,param_3);
    }
  }
  return param_2;
}


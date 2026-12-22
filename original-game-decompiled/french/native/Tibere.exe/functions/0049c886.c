/* Tibere.exe 0049c886 FUN_0049c886 | reconstructed */

void __cdecl FUN_0049c886(undefined4 param_1,char *param_2,size_t param_3,int param_4)

{
  int iVar1;
  char *pcVar2;
  char *pcVar3;
  
  DAT_004cdfe4 = (int *)FUN_004a0731();
  DAT_004cdfec = DAT_004cdfe4[1] + -1;
  iVar1 = *DAT_004cdfe4;
  FUN_004a0fb1(param_2 + (iVar1 == 0x2d),param_3,(int)DAT_004cdfe4);
  DAT_004cdff0 = DAT_004cdfec < DAT_004cdfe4[1] + -1;
  DAT_004cdfec = DAT_004cdfe4[1] + -1;
  if ((DAT_004cdfec < -4) || ((int)param_3 <= DAT_004cdfec)) {
    FUN_0049c921(param_1,param_2,param_3,param_4);
  }
  else {
    pcVar2 = param_2 + (iVar1 == 0x2d);
    if ((bool)DAT_004cdff0) {
      do {
        pcVar3 = pcVar2;
        pcVar2 = pcVar3 + 1;
      } while (*pcVar3 != '\0');
      pcVar3[-1] = '\0';
    }
    FUN_0049c948(param_1,param_2,param_3);
  }
  return;
}


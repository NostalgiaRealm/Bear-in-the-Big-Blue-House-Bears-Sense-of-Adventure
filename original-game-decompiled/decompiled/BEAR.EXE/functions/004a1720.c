/* BEAR.EXE 004a1720 FUN_004a1720 | reconstructed */

void __cdecl FUN_004a1720(undefined4 param_1,char *param_2,uint param_3,int param_4)

{
  char cVar1;
  char *pcVar2;
  
  DAT_004d2f7c = (int *)FUN_004a5ab0();
  DAT_004d2f84 = DAT_004d2f7c[1] + -1;
  pcVar2 = param_2 + (*DAT_004d2f7c == 0x2d);
  FUN_004a6d70(pcVar2,param_3,(int)DAT_004d2f7c);
  DAT_004d2f88 = DAT_004d2f84 < DAT_004d2f7c[1] + -1;
  DAT_004d2f84 = DAT_004d2f7c[1] + -1;
  if ((-5 < DAT_004d2f84) && (DAT_004d2f84 < (int)param_3)) {
    if ((bool)DAT_004d2f88) {
      cVar1 = *pcVar2;
      while (cVar1 != '\0') {
        cVar1 = pcVar2[1];
        pcVar2 = pcVar2 + 1;
      }
      pcVar2[-1] = '\0';
    }
    FUN_004a1800(param_1,param_2,param_3);
    return;
  }
  FUN_004a17d0(param_1,param_2,param_3,param_4);
  return;
}


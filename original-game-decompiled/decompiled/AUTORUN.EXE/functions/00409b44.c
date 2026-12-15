/* AUTORUN.EXE 00409b44 FUN_00409b44 | reconstructed */

void __cdecl FUN_00409b44(undefined4 param_1,char *param_2,size_t param_3,int param_4)

{
  int iVar1;
  char *pcVar2;
  char *pcVar3;
  
  DAT_004140d0 = (int *)FUN_0040cf17();
  DAT_004140d8 = DAT_004140d0[1] + -1;
  iVar1 = *DAT_004140d0;
  FUN_0040cea0(param_2 + (iVar1 == 0x2d),param_3,(int)DAT_004140d0);
  DAT_004140dc = DAT_004140d8 < DAT_004140d0[1] + -1;
  DAT_004140d8 = DAT_004140d0[1] + -1;
  if ((DAT_004140d8 < -4) || ((int)param_3 <= DAT_004140d8)) {
    FUN_00409bdf(param_1,param_2,param_3,param_4);
  }
  else {
    pcVar2 = param_2 + (iVar1 == 0x2d);
    if ((bool)DAT_004140dc) {
      do {
        pcVar3 = pcVar2;
        pcVar2 = pcVar3 + 1;
      } while (*pcVar3 != '\0');
      pcVar3[-1] = '\0';
    }
    FUN_00409c06(param_1,param_2,param_3);
  }
  return;
}


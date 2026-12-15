/* KAMENU.EXE 004056ad FUN_004056ad | reconstructed */

void __cdecl FUN_004056ad(undefined4 param_1,char *param_2,size_t param_3,int param_4)

{
  int iVar1;
  char *pcVar2;
  char *pcVar3;
  
  DAT_0040da2c = (int *)FUN_00408817();
  DAT_0040da34 = DAT_0040da2c[1] + -1;
  iVar1 = *DAT_0040da2c;
  FUN_004087a0(param_2 + (iVar1 == 0x2d),param_3,(int)DAT_0040da2c);
  DAT_0040da38 = DAT_0040da34 < DAT_0040da2c[1] + -1;
  DAT_0040da34 = DAT_0040da2c[1] + -1;
  if ((DAT_0040da34 < -4) || ((int)param_3 <= DAT_0040da34)) {
    FUN_00405748(param_1,param_2,param_3,param_4);
  }
  else {
    pcVar2 = param_2 + (iVar1 == 0x2d);
    if ((bool)DAT_0040da38) {
      do {
        pcVar3 = pcVar2;
        pcVar2 = pcVar3 + 1;
      } while (*pcVar3 != '\0');
      pcVar3[-1] = '\0';
    }
    FUN_0040576f(param_1,param_2,param_3);
  }
  return;
}


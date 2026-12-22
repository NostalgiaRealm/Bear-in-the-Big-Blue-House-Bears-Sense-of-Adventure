/* Tibere.exe 0048f250 FUN_0048f250 | reconstructed */

char * FUN_0048f250(char *param_1,char param_2,int param_3)

{
  char *pcVar1;
  char cVar2;
  char *pcVar3;
  
  pcVar3 = (char *)0x0;
  if (param_3 == 0) {
    cVar2 = *param_1;
    while ((pcVar1 = pcVar3, cVar2 != '\0' && (pcVar1 = param_1, cVar2 != param_2))) {
      pcVar1 = param_1 + 1;
      param_1 = param_1 + 1;
      cVar2 = *pcVar1;
    }
  }
  else {
    cVar2 = *param_1;
    while (pcVar1 = pcVar3, cVar2 != '\0') {
      if (cVar2 == param_2) {
        pcVar3 = param_1;
      }
      pcVar1 = param_1 + 1;
      param_1 = param_1 + 1;
      cVar2 = *pcVar1;
    }
  }
  return pcVar1;
}


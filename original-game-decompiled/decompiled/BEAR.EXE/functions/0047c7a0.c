/* BEAR.EXE 0047c7a0 FUN_0047c7a0 | reconstructed */

int __thiscall FUN_0047c7a0(void *this,char *param_1,int param_2,char param_3)

{
  code *pcVar1;
  char cVar2;
  char *pcVar3;
  int iVar4;
  
  iVar4 = 0;
  if (param_2 < 1) {
    return 0;
  }
  if ((*(char *)((int)this + 8) != '\0') && (0 < param_2 + -1)) {
    pcVar1 = *(code **)(*(int *)this + 0x144);
    pcVar3 = param_1;
    do {
      cVar2 = (*pcVar1)(pcVar3,1);
      if ((cVar2 == '\0') || (*pcVar3 == param_3)) break;
      iVar4 = iVar4 + 1;
      pcVar3 = pcVar3 + 1;
    } while (iVar4 < param_2 + -1);
  }
  param_1[iVar4] = '\0';
  return iVar4 + 1;
}


/* Tibere.exe 00478d90 FUN_00478d90 | reconstructed */

int __thiscall FUN_00478d90(void *this,char *param_1,int param_2,char param_3)

{
  char cVar1;
  char *pcVar2;
  int iVar3;
  
  iVar3 = 0;
  if (param_2 < 1) {
    return 0;
  }
  if ((*(char *)((int)this + 8) != '\0') && (pcVar2 = param_1, 0 < param_2 + -1)) {
    do {
      cVar1 = (**(code **)(*(int *)this + 0x144))(pcVar2,1);
      if ((cVar1 == '\0') || (*pcVar2 == param_3)) break;
      iVar3 = iVar3 + 1;
      pcVar2 = pcVar2 + 1;
    } while (iVar3 < param_2 + -1);
  }
  param_1[iVar3] = '\0';
  return iVar3 + 1;
}


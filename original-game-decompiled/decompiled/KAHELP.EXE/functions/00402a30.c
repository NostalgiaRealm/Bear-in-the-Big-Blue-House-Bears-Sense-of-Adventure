/* KAHELP.EXE 00402a30 FUN_00402a30 | reconstructed */

short __cdecl FUN_00402a30(char *param_1,LPSTR param_2)

{
  char cVar1;
  char *pcVar2;
  uint uVar3;
  int iVar4;
  char *pcVar5;
  undefined4 local_8;
  undefined1 local_4;
  
  if (*param_1 == '\"') {
    param_1 = param_1 + 1;
  }
  wsprintfA(param_2,&DAT_0040811c,param_1);
  FUN_00403750(param_2);
  local_8 = DAT_00408328;
  local_4 = DAT_0040832c;
  pcVar2 = _strstr(param_2,(char *)&local_8);
  if (pcVar2 == (char *)0x0) {
    return 0;
  }
  uVar3 = 0xffffffff;
  pcVar5 = (char *)&local_8;
  do {
    if (uVar3 == 0) break;
    uVar3 = uVar3 - 1;
    cVar1 = *pcVar5;
    pcVar5 = pcVar5 + 1;
  } while (cVar1 != '\0');
  iVar4 = -1;
  pcVar2[~uVar3 - 1] = '\0';
  do {
    if (iVar4 == 0) break;
    iVar4 = iVar4 + -1;
    cVar1 = *param_2;
    param_2 = param_2 + 1;
  } while (cVar1 != '\0');
  return ~(ushort)iVar4 - 1;
}


/* AUTORUN.EXE 00404d30 FUN_00404d30 | reconstructed */

undefined4 __cdecl FUN_00404d30(char *param_1,char *param_2)

{
  char cVar1;
  char cVar2;
  char *pcVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;
  char *pcVar7;
  
  uVar4 = 0xffffffff;
  do {
    pcVar3 = param_1;
    if (uVar4 == 0) break;
    uVar4 = uVar4 - 1;
    pcVar3 = param_1 + 1;
    cVar1 = *param_1;
    param_1 = pcVar3;
  } while (cVar1 != '\0');
  uVar4 = ~uVar4;
  pcVar3 = pcVar3 + -uVar4;
  pcVar7 = param_2;
  for (uVar5 = uVar4 >> 2; uVar5 != 0; uVar5 = uVar5 - 1) {
    *(undefined4 *)pcVar7 = *(undefined4 *)pcVar3;
    pcVar3 = pcVar3 + 4;
    pcVar7 = pcVar7 + 4;
  }
  for (uVar4 = uVar4 & 3; uVar4 != 0; uVar4 = uVar4 - 1) {
    *pcVar7 = *pcVar3;
    pcVar3 = pcVar3 + 1;
    pcVar7 = pcVar7 + 1;
  }
  pcVar3 = _strrchr(param_2,0x2e);
  if (pcVar3 == (char *)0x0) {
    return 0;
  }
  *pcVar3 = '\0';
  cVar1 = DAT_00412740;
  iVar6 = -1;
  do {
    pcVar3 = param_2;
    if (iVar6 == 0) break;
    iVar6 = iVar6 + -1;
    pcVar3 = param_2 + 1;
    cVar2 = *param_2;
    param_2 = pcVar3;
  } while (cVar2 != '\0');
  *(undefined4 *)(pcVar3 + -1) = DAT_0041273c;
  pcVar3[3] = cVar1;
  return 1;
}


/* Tibere.exe 004919e0 FUN_004919e0 | reconstructed */

void __cdecl FUN_004919e0(undefined2 *param_1,char *param_2,int param_3)

{
  char cVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  char *pcVar6;
  undefined2 *puVar7;
  
  uVar3 = 0xffffffff;
  iVar4 = 0;
  iVar5 = 0;
  pcVar6 = param_2;
  do {
    if (uVar3 == 0) break;
    uVar3 = uVar3 - 1;
    cVar1 = *pcVar6;
    pcVar6 = pcVar6 + 1;
  } while (cVar1 != '\0');
  if (*param_2 != '\0') {
    puVar7 = param_1;
    while (iVar4 < param_3 + -1) {
      iVar2 = FUN_00491ab0(puVar7,(byte *)(param_2 + iVar5),(~uVar3 - 1) - iVar5);
      iVar4 = iVar4 + 1;
      puVar7 = puVar7 + 1;
      if ((iVar2 == -1) || (iVar5 = iVar5 + iVar2, param_2[iVar5] == '\0')) break;
    }
  }
  param_1[iVar4] = 0;
  return;
}


/* BEAR.EXE 00476d60 FUN_00476d60 | reconstructed */

void FUN_00476d60(int param_1,void *param_2,int *param_3,void *param_4)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  char *pcVar4;
  
  FUN_00479ea0((int)param_2);
  *param_3 = 0;
  FUN_00479ea0((int)param_4);
  for (iVar3 = 0;
      (uVar2 = FUN_0049e340((int)*(char *)(iVar3 + param_1)), uVar2 != 0 ||
      (*(char *)(iVar3 + param_1) == '_')); iVar3 = iVar3 + 1) {
    FUN_0047a370(param_2,*(char *)(iVar3 + param_1));
  }
  uVar2 = FUN_0049e310((int)*(char *)(iVar3 + param_1));
  while (uVar2 != 0) {
    iVar1 = iVar3 + 1;
    iVar3 = iVar3 + 1;
    uVar2 = FUN_0049e310((int)*(char *)(iVar1 + param_1));
  }
  uVar2 = FUN_0049e2e0((int)*(char *)(iVar3 + param_1));
  while (uVar2 != 0) {
    iVar1 = *param_3;
    *param_3 = iVar1 * 10;
    pcVar4 = (char *)(iVar3 + param_1);
    iVar3 = iVar3 + 1;
    *param_3 = *pcVar4 + -0x30 + iVar1 * 10;
    uVar2 = FUN_0049e2e0((int)*(char *)(iVar3 + param_1));
  }
  uVar2 = FUN_0049e310((int)*(char *)(iVar3 + param_1));
  while (uVar2 != 0) {
    iVar1 = iVar3 + 1;
    iVar3 = iVar3 + 1;
    uVar2 = FUN_0049e310((int)*(char *)(iVar1 + param_1));
  }
  for (pcVar4 = (char *)(iVar3 + param_1);
      (uVar2 = FUN_0049e340((int)*pcVar4), uVar2 != 0 || (*pcVar4 == '_')); pcVar4 = pcVar4 + 1) {
    FUN_0047a370(param_4,*pcVar4);
  }
  return;
}


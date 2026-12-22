/* Tibere.exe 00473010 FUN_00473010 | reconstructed */

void FUN_00473010(int param_1,void *param_2,int *param_3,void *param_4)

{
  int iVar1;
  char cVar2;
  uint uVar3;
  void *extraout_ECX;
  void *extraout_ECX_00;
  void *extraout_ECX_01;
  void *extraout_ECX_02;
  void *extraout_ECX_03;
  void *extraout_ECX_04;
  void *pvVar4;
  void *extraout_ECX_05;
  int iVar5;
  char *pcVar6;
  
  FUN_004766f0((int)param_2);
  *param_3 = 0;
  FUN_004766f0((int)param_4);
  pvVar4 = extraout_ECX;
  for (iVar5 = 0;
      (uVar3 = FUN_00499e2c(pvVar4,(int)*(char *)(iVar5 + param_1)), uVar3 != 0 ||
      (*(char *)(iVar5 + param_1) == '_')); iVar5 = iVar5 + 1) {
    FUN_00476b80(param_2,*(char *)(iVar5 + param_1));
    pvVar4 = extraout_ECX_00;
  }
  uVar3 = FUN_00499e04((void *)(int)*(char *)(iVar5 + param_1),(int)*(char *)(iVar5 + param_1));
  pvVar4 = extraout_ECX_01;
  while (uVar3 != 0) {
    iVar1 = iVar5 + 1;
    iVar5 = iVar5 + 1;
    uVar3 = FUN_00499e04(pvVar4,(int)*(char *)(iVar1 + param_1));
    pvVar4 = extraout_ECX_02;
  }
  uVar3 = FUN_00499ddc(pvVar4,(int)*(char *)(iVar5 + param_1));
  while (uVar3 != 0) {
    iVar1 = *param_3;
    *param_3 = iVar1 * 10;
    cVar2 = *(char *)(iVar5 + param_1);
    iVar5 = iVar5 + 1;
    *param_3 = (int)cVar2 + iVar1 * 10 + -0x30;
    uVar3 = FUN_00499ddc((void *)(int)cVar2,(int)*(char *)(iVar5 + param_1));
  }
  uVar3 = FUN_00499e04((void *)(int)*(char *)(iVar5 + param_1),(int)*(char *)(iVar5 + param_1));
  pvVar4 = extraout_ECX_03;
  while (uVar3 != 0) {
    iVar1 = iVar5 + 1;
    iVar5 = iVar5 + 1;
    uVar3 = FUN_00499e04(pvVar4,(int)*(char *)(iVar1 + param_1));
    pvVar4 = extraout_ECX_04;
  }
  for (pcVar6 = (char *)(iVar5 + param_1);
      (uVar3 = FUN_00499e2c(pvVar4,(int)*pcVar6), uVar3 != 0 || (*pcVar6 == '_'));
      pcVar6 = pcVar6 + 1) {
    FUN_00476b80(param_4,*pcVar6);
    pvVar4 = extraout_ECX_05;
  }
  return;
}


/* AUTORUN.EXE 00403c30 FUN_00403c30 | reconstructed */

uint __thiscall
FUN_00403c30(void *this,LPCSTR param_1,byte *param_2,uint param_3,char *param_4,char *param_5)

{
  byte bVar1;
  short sVar2;
  undefined4 uVar3;
  undefined2 extraout_var;
  uint uVar4;
  int iVar5;
  uint uVar6;
  uint uVar7;
  char *pcVar8;
  byte *pbVar9;
  char *pcVar10;
  byte *pbVar11;
  bool bVar12;
  byte local_400 [1024];
  
  bVar12 = true;
  iVar5 = 0x17;
  pcVar8 = param_5;
  pcVar10 = s__EXTRNSTR_DEFAULT_STR__004124ac;
  do {
    if (iVar5 == 0) break;
    iVar5 = iVar5 + -1;
    bVar12 = *pcVar8 == *pcVar10;
    pcVar8 = pcVar8 + 1;
    pcVar10 = pcVar10 + 1;
  } while (bVar12);
  if (!bVar12) {
    FUN_00403e80(this,param_5);
  }
  iVar5 = 0x17;
  bVar12 = true;
  pcVar8 = param_4;
  pcVar10 = s__EXTRNSTR_DEFAULT_STR__004124c4;
  do {
    if (iVar5 == 0) break;
    iVar5 = iVar5 + -1;
    bVar12 = *pcVar8 == *pcVar10;
    pcVar8 = pcVar8 + 1;
    pcVar10 = pcVar10 + 1;
  } while (bVar12);
  if (!bVar12) {
    FUN_00403bc0(this,param_4);
  }
  *param_2 = 0;
  uVar3 = FUN_00403f10(this,param_1,local_400,0x400);
  if ((short)uVar3 < 0) {
    return CONCAT22((short)((uint)uVar3 >> 0x10),0xffff);
  }
  sVar2 = FUN_00403da0((char *)local_400);
  if (sVar2 < 0) {
    return CONCAT22(extraout_var,0xfffe);
  }
  uVar4 = FUN_004040a0(this,(char *)local_400,0x400);
  if ((short)uVar4 < 0) {
    return CONCAT22((short)(uVar4 >> 0x10),0xfffd);
  }
  uVar4 = 0xffffffff;
  pbVar9 = local_400;
  do {
    if (uVar4 == 0) break;
    uVar4 = uVar4 - 1;
    bVar1 = *pbVar9;
    pbVar9 = pbVar9 + 1;
  } while (bVar1 != 0);
  if (param_3 < (~uVar4 - 1 & 0xffff)) {
    return CONCAT22((short)(param_3 >> 0x10),0xfffc);
  }
  uVar6 = 0xffffffff;
  pbVar9 = local_400;
  do {
    pbVar11 = pbVar9;
    if (uVar6 == 0) break;
    uVar6 = uVar6 - 1;
    pbVar11 = pbVar9 + 1;
    bVar1 = *pbVar9;
    pbVar9 = pbVar11;
  } while (bVar1 != 0);
  uVar6 = ~uVar6;
  pbVar9 = pbVar11 + -uVar6;
  for (uVar7 = uVar6 >> 2; uVar7 != 0; uVar7 = uVar7 - 1) {
    *(undefined4 *)param_2 = *(undefined4 *)pbVar9;
    pbVar9 = pbVar9 + 4;
    param_2 = param_2 + 4;
  }
  for (uVar7 = uVar6 & 3; uVar7 != 0; uVar7 = uVar7 - 1) {
    *param_2 = *pbVar9;
    pbVar9 = pbVar9 + 1;
    param_2 = param_2 + 1;
  }
  return CONCAT22((short)(uVar6 >> 0x10),(short)(~uVar4 - 1));
}


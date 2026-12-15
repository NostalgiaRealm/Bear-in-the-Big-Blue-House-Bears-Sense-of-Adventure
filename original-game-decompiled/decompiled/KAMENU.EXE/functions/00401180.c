/* KAMENU.EXE 00401180 FUN_00401180 | reconstructed */

uint __thiscall
FUN_00401180(void *this,LPCSTR param_1,byte *param_2,uint param_3,byte *param_4,byte *param_5)

{
  byte bVar1;
  short sVar2;
  byte *pbVar3;
  int iVar4;
  undefined4 uVar5;
  undefined2 extraout_var;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  char *pcVar9;
  byte *pbVar10;
  bool bVar11;
  byte local_400 [1024];
  
  pcVar9 = s__EXTRNSTR_DEFAULT_STR__0040c040;
  pbVar3 = param_5;
  do {
    bVar1 = *pbVar3;
    bVar11 = bVar1 < (byte)*pcVar9;
    if (bVar1 != *pcVar9) {
LAB_004011c2:
      iVar4 = (1 - (uint)bVar11) - (uint)(bVar11 != 0);
      goto LAB_004011c7;
    }
    if (bVar1 == 0) break;
    bVar1 = pbVar3[1];
    bVar11 = bVar1 < (byte)pcVar9[1];
    if (bVar1 != pcVar9[1]) goto LAB_004011c2;
    pbVar3 = pbVar3 + 2;
    pcVar9 = pcVar9 + 2;
  } while (bVar1 != 0);
  iVar4 = 0;
LAB_004011c7:
  if (iVar4 != 0) {
    FUN_00401410(this,param_5);
  }
  pcVar9 = s__EXTRNSTR_DEFAULT_STR__0040c040;
  pbVar3 = param_4;
  do {
    bVar1 = *pbVar3;
    bVar11 = bVar1 < (byte)*pcVar9;
    if (bVar1 != *pcVar9) {
LAB_00401209:
      iVar4 = (1 - (uint)bVar11) - (uint)(bVar11 != 0);
      goto LAB_0040120e;
    }
    if (bVar1 == 0) break;
    bVar1 = pbVar3[1];
    bVar11 = bVar1 < (byte)pcVar9[1];
    if (bVar1 != pcVar9[1]) goto LAB_00401209;
    pbVar3 = pbVar3 + 2;
    pcVar9 = pcVar9 + 2;
  } while (bVar1 != 0);
  iVar4 = 0;
LAB_0040120e:
  if (iVar4 != 0) {
    FUN_004010f0(this,param_4);
  }
  *param_2 = 0;
  uVar5 = FUN_004014c0(this,param_1,local_400,0x400);
  if ((short)uVar5 < 0) {
    return CONCAT22((short)((uint)uVar5 >> 0x10),0xffff);
  }
  sVar2 = FUN_00401330((char *)local_400);
  if (sVar2 < 0) {
    return CONCAT22(extraout_var,0xfffe);
  }
  uVar6 = FUN_00401650(this,(char *)local_400,0x400);
  if ((short)uVar6 < 0) {
    return CONCAT22((short)(uVar6 >> 0x10),0xfffd);
  }
  uVar6 = 0xffffffff;
  pbVar3 = local_400;
  do {
    if (uVar6 == 0) break;
    uVar6 = uVar6 - 1;
    bVar1 = *pbVar3;
    pbVar3 = pbVar3 + 1;
  } while (bVar1 != 0);
  if (param_3 < (~uVar6 - 1 & 0xffff)) {
    return CONCAT22((short)(param_3 >> 0x10),0xfffc);
  }
  uVar7 = 0xffffffff;
  pbVar3 = local_400;
  do {
    pbVar10 = pbVar3;
    if (uVar7 == 0) break;
    uVar7 = uVar7 - 1;
    pbVar10 = pbVar3 + 1;
    bVar1 = *pbVar3;
    pbVar3 = pbVar10;
  } while (bVar1 != 0);
  uVar7 = ~uVar7;
  pbVar3 = pbVar10 + -uVar7;
  for (uVar8 = uVar7 >> 2; uVar8 != 0; uVar8 = uVar8 - 1) {
    *(undefined4 *)param_2 = *(undefined4 *)pbVar3;
    pbVar3 = pbVar3 + 4;
    param_2 = param_2 + 4;
  }
  for (uVar8 = uVar7 & 3; uVar8 != 0; uVar8 = uVar8 - 1) {
    *param_2 = *pbVar3;
    pbVar3 = pbVar3 + 1;
    param_2 = param_2 + 1;
  }
  return CONCAT22((short)(uVar7 >> 0x10),(short)(~uVar6 - 1));
}


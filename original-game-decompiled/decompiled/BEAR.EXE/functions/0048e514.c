/* BEAR.EXE 0048e514 FUN_0048e514 | reconstructed */

byte * FUN_0048e514(byte *param_1,int param_2)

{
  char cVar1;
  byte bVar2;
  byte bVar3;
  bool bVar4;
  char cVar5;
  byte bVar6;
  int iVar7;
  byte *pbVar8;
  byte *pbVar9;
  int iStack_20;
  byte local_5;
  
  if ((*(int *)(param_2 + 0x10) == 4) && (*(char *)(param_2 + 0xc) == '\0')) {
    *param_1 = ((*(int *)(param_2 + 0x14) < 2) - 1U & 0x82) - 1;
    param_1[1] = (&DAT_004bbf38)[*(byte *)(param_2 + 8)] | 0xc0;
    if (*(int *)(param_2 + 0x14) < 2) {
      return param_1 + 2;
    }
    *(int *)(param_1 + 2) = *(int *)(param_2 + 0x14);
    return param_1 + 6;
  }
  if ((((*(int *)(param_2 + 0x10) == 0) && (*(char *)(param_2 + 8) == '\b')) &&
      (*(char *)(param_2 + 0xf) == '\0')) && (*(char *)(param_2 + 0xe) == '\0')) {
    *(undefined4 *)(param_2 + 0x10) = 3;
    *(undefined4 *)(param_2 + 8) = DAT_004d1f1c;
  }
  cVar1 = *(char *)(param_2 + 0xc);
  iStack_20 = 0;
  if (((cVar1 == '\b') || (cVar1 == '\t')) || (cVar1 == '\0')) {
    iStack_20 = 2;
  }
  else if ((*(char *)(param_2 + 0xb) != '\0') || (*(char *)(param_2 + 10) != '\0')) {
    iStack_20 = 1;
  }
  iVar7 = (iStack_20 + *(int *)(param_2 + 0x10) * 3) * 2;
  bVar2 = (&UNK_004bbf08)[iVar7];
  cVar1 = (&UNK_004bbf09)[iVar7];
  if (*(int *)(param_2 + 0x14) == 1) {
    bVar2 = bVar2 & 0xfe;
  }
  local_5 = 0;
  bVar4 = false;
  pbVar8 = (byte *)(param_2 + 8);
  pbVar9 = (byte *)(param_2 + 0xc);
  if (iStack_20 == 0) {
    pbVar9 = (byte *)(param_2 + 8);
    pbVar8 = (byte *)(param_2 + 0xc);
  }
  if (pbVar8[3] == 0) {
LAB_0048e61f:
    if (pbVar8[2] == 0) {
      if (pbVar8[1] == 0) {
        bVar6 = (&DAT_004bbf38)[*pbVar8];
      }
      else {
        bVar6 = (&DAT_004bbf47)[(uint)*pbVar8 * 2 + (uint)pbVar8[1]];
      }
      bVar6 = bVar6 | 0xc0;
      goto LAB_0048e690;
    }
  }
  else {
    if ((pbVar8[2] == 0) && ((bVar6 = *pbVar8, bVar6 == 3 || (bVar6 == 2)))) {
      bVar6 = (&DAT_004bbf38)[bVar6];
      goto LAB_0048e690;
    }
    if (pbVar8[3] == 0) goto LAB_0048e61f;
  }
  bVar3 = *pbVar8;
  bVar6 = 4;
  bVar4 = true;
  if (bVar3 == 4) {
    bVar3 = pbVar8[2];
    cVar5 = DAT_004bbf3c;
    if (bVar3 == 0) {
      bVar6 = 0x45;
      goto LAB_0048e690;
    }
  }
  else {
    cVar5 = (&DAT_004bbf38)[pbVar8[2]];
  }
  local_5 = (&DAT_004bbf38)[bVar3] | cVar5 << 3;
LAB_0048e690:
  if ((iStack_20 != 2) && (cVar1 == '\0')) {
    if (pbVar9[1] == 0) {
      cVar1 = (&DAT_004bbf38)[*pbVar9];
    }
    else {
      cVar1 = (&DAT_004bbf47)[(uint)*pbVar9 * 2 + (uint)pbVar9[1]];
    }
  }
  if (*(int *)(param_2 + 0x14) == 2) {
    *param_1 = 0x66;
    param_1 = param_1 + 1;
  }
  *param_1 = bVar2;
  param_1[1] = bVar6 | cVar1 << 3;
  pbVar9 = param_1 + 2;
  if (bVar4) {
    *pbVar9 = local_5;
    pbVar9 = param_1 + 3;
  }
  if (*(int *)(param_2 + 0x10) == 7) {
    *pbVar9 = 0x10;
    pbVar9 = pbVar9 + 1;
  }
  else {
    cVar1 = *(char *)(param_2 + 0xc);
    if ((cVar1 == '\b') || (cVar1 == '\t')) {
      *(uint *)pbVar9 = (cVar1 != '\t') - 1;
      pbVar9 = pbVar9 + *(int *)(param_2 + 0x14);
    }
  }
  return pbVar9;
}


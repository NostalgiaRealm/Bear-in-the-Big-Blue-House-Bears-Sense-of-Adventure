/* Tibere.exe 00489307 FUN_00489307 | reconstructed */

byte * FUN_00489307(byte *param_1,int param_2)

{
  char cVar1;
  byte bVar2;
  bool bVar3;
  byte bVar4;
  int iVar5;
  byte *pbVar6;
  int iVar7;
  byte *pbVar8;
  byte local_5;
  
  if ((*(int *)(param_2 + 0x10) == 4) && (*(char *)(param_2 + 0xc) == '\0')) {
    *param_1 = ((*(int *)(param_2 + 0x14) < 2) - 1U & 0x82) - 1;
    param_1[1] = (&DAT_004b5f00)[*(byte *)(param_2 + 8)] | 0xc0;
    if (*(int *)(param_2 + 0x14) < 2) {
      return param_1 + 2;
    }
    *(int *)(param_1 + 2) = *(int *)(param_2 + 0x14);
    return param_1 + 6;
  }
  if ((((*(int *)(param_2 + 0x10) == 0) && (*(char *)(param_2 + 8) == '\b')) &&
      (*(char *)(param_2 + 0xf) == '\0')) && (*(char *)(param_2 + 0xe) == '\0')) {
    *(undefined4 *)(param_2 + 0x10) = 3;
    *(undefined4 *)(param_2 + 8) = DAT_004ccf7c;
  }
  cVar1 = *(char *)(param_2 + 0xc);
  iVar7 = 0;
  if (((cVar1 == '\b') || (cVar1 == '\t')) || (cVar1 == '\0')) {
    iVar7 = 2;
  }
  else if ((*(char *)(param_2 + 0xb) != '\0') || (*(char *)(param_2 + 10) != '\0')) {
    iVar7 = 1;
  }
  iVar5 = (iVar7 + *(int *)(param_2 + 0x10) * 3) * 2;
  bVar2 = (&UNK_004b5ed0)[iVar5];
  cVar1 = (&UNK_004b5ed1)[iVar5];
  if (*(int *)(param_2 + 0x14) == 1) {
    bVar2 = bVar2 & 0xfe;
  }
  local_5 = 0;
  bVar3 = false;
  pbVar6 = (byte *)(param_2 + 8);
  pbVar8 = (byte *)(param_2 + 0xc);
  if (iVar7 == 0) {
    pbVar8 = (byte *)(param_2 + 8);
    pbVar6 = (byte *)(param_2 + 0xc);
  }
  if (pbVar6[3] == 0) {
LAB_0048940f:
    if (pbVar6[2] == 0) {
      if (pbVar6[1] == 0) {
        bVar4 = (&DAT_004b5f00)[*pbVar6];
      }
      else {
        bVar4 = (&DAT_004b5f0b)[(uint)*pbVar6 * 2 + (uint)pbVar6[1]];
      }
      bVar4 = bVar4 | 0xc0;
      goto LAB_00489480;
    }
  }
  else {
    if ((pbVar6[2] == 0) && ((bVar4 = *pbVar6, bVar4 == 3 || (bVar4 == 2)))) {
      bVar4 = (&DAT_004b5f00)[bVar4];
      goto LAB_00489480;
    }
    if (pbVar6[3] == 0) goto LAB_0048940f;
  }
  bVar4 = 4;
  bVar3 = true;
  if (*pbVar6 == 4) {
    if (pbVar6[2] == 0) {
      bVar4 = 0x45;
    }
    else {
      local_5 = (&DAT_004b5f00)[pbVar6[2]] | DAT_004b5f04 << 3;
    }
  }
  else {
    local_5 = (&DAT_004b5f00)[pbVar6[2]] << 3 | (&DAT_004b5f00)[*pbVar6];
  }
LAB_00489480:
  if ((iVar7 != 2) && (cVar1 == '\0')) {
    if (pbVar8[1] == 0) {
      cVar1 = (&DAT_004b5f00)[*pbVar8];
    }
    else {
      cVar1 = (&DAT_004b5f0b)[(uint)*pbVar8 * 2 + (uint)pbVar8[1]];
    }
  }
  if (*(int *)(param_2 + 0x14) == 2) {
    *param_1 = 0x66;
    param_1 = param_1 + 1;
  }
  *param_1 = bVar2;
  param_1[1] = bVar4 | cVar1 << 3;
  pbVar8 = param_1 + 2;
  if (bVar3) {
    *pbVar8 = local_5;
    pbVar8 = param_1 + 3;
  }
  if (*(int *)(param_2 + 0x10) == 7) {
    *pbVar8 = 0x10;
    pbVar8 = pbVar8 + 1;
  }
  else {
    cVar1 = *(char *)(param_2 + 0xc);
    if ((cVar1 == '\b') || (cVar1 == '\t')) {
      *(uint *)pbVar8 = (cVar1 != '\t') - 1;
      pbVar8 = pbVar8 + *(int *)(param_2 + 0x14);
    }
  }
  return pbVar8;
}


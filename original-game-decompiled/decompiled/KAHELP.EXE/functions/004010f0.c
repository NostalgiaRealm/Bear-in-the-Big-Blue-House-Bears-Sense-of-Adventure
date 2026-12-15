/* KAHELP.EXE 004010f0 FUN_004010f0 | reconstructed */

void __thiscall FUN_004010f0(void *this,byte *param_1)

{
  byte bVar1;
  byte *pbVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  byte *pbVar6;
  bool bVar7;
  
  FUN_004014a0(*(undefined **)((int)this + 4));
  pbVar6 = &DAT_0040a930;
  pbVar2 = param_1;
  do {
    bVar1 = *pbVar2;
    bVar7 = bVar1 < *pbVar6;
    if (bVar1 != *pbVar6) {
LAB_0040112e:
      iVar3 = (1 - (uint)bVar7) - (uint)(bVar7 != 0);
      goto LAB_00401133;
    }
    if (bVar1 == 0) break;
    bVar1 = pbVar2[1];
    bVar7 = bVar1 < pbVar6[1];
    if (bVar1 != pbVar6[1]) goto LAB_0040112e;
    pbVar2 = pbVar2 + 2;
    pbVar6 = pbVar6 + 2;
  } while (bVar1 != 0);
  iVar3 = 0;
LAB_00401133:
  if (iVar3 == 0) {
    *(undefined4 *)((int)this + 4) = 0;
    return;
  }
  uVar4 = 0xffffffff;
  pbVar2 = param_1;
  do {
    if (uVar4 == 0) break;
    uVar4 = uVar4 - 1;
    bVar1 = *pbVar2;
    pbVar2 = pbVar2 + 1;
  } while (bVar1 != 0);
  pbVar2 = (byte *)FUN_00403230(~uVar4);
  uVar4 = 0xffffffff;
  *(byte **)((int)this + 4) = pbVar2;
  do {
    pbVar6 = param_1;
    if (uVar4 == 0) break;
    uVar4 = uVar4 - 1;
    pbVar6 = param_1 + 1;
    bVar1 = *param_1;
    param_1 = pbVar6;
  } while (bVar1 != 0);
  uVar4 = ~uVar4;
  pbVar6 = pbVar6 + -uVar4;
  for (uVar5 = uVar4 >> 2; uVar5 != 0; uVar5 = uVar5 - 1) {
    *(undefined4 *)pbVar2 = *(undefined4 *)pbVar6;
    pbVar6 = pbVar6 + 4;
    pbVar2 = pbVar2 + 4;
  }
  for (uVar4 = uVar4 & 3; uVar4 != 0; uVar4 = uVar4 - 1) {
    *pbVar2 = *pbVar6;
    pbVar6 = pbVar6 + 1;
    pbVar2 = pbVar2 + 1;
  }
  return;
}


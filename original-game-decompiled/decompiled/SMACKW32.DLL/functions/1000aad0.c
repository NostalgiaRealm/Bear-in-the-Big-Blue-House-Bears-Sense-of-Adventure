/* SMACKW32.DLL 1000aad0 FUN_1000aad0 | reconstructed */

void __cdecl FUN_1000aad0(undefined1 *param_1,byte *param_2)

{
  byte bVar1;
  short sVar2;
  int iVar3;
  uint uVar4;
  byte *pbVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  undefined1 *puVar9;
  byte *pbVar10;
  byte *pbVar11;
  int iVar12;
  undefined1 *puVar13;
  int iVar14;
  byte *pbVar15;
  byte *local_22c;
  int local_228;
  int local_224;
  int local_218;
  short sStack_202;
  byte local_200 [512];
  
  iVar3 = 0;
  pbVar5 = param_2;
  do {
    bVar1 = *pbVar5;
    pbVar5 = pbVar5 + 3;
    sVar2 = (short)iVar3;
    iVar3 = iVar3 + 1;
    (&sStack_202)[iVar3] = (ushort)bVar1 * 0x100 + sVar2;
  } while (iVar3 < 0x100);
  FUN_1000bd70(local_200,0x100,2,FUN_1000aab0);
  local_224 = 0;
  local_22c = param_2;
  local_228 = 0;
  do {
    pbVar5 = local_22c + 3;
    iVar3 = local_224;
    while (iVar3 = iVar3 + 1, iVar3 < 0x100) {
      pbVar10 = pbVar5 + 1;
      uVar4 = ((uint)*pbVar5 + (uint)*local_22c) / 2;
      pbVar11 = pbVar5 + 2;
      pbVar5 = pbVar5 + 3;
      iVar12 = 0x40000;
      iVar14 = 0;
      do {
        pbVar15 = param_2 + (uint)local_200[iVar14 * 2] * 3;
        iVar6 = uVar4 - *pbVar15;
        iVar6 = iVar6 * iVar6;
        if (iVar6 < iVar12) {
          iVar7 = ((uint)*pbVar10 + (uint)local_22c[1]) / 2 - (uint)pbVar15[1];
          iVar8 = ((uint)*pbVar11 + (uint)local_22c[2]) / 2 - (uint)pbVar15[2];
          iVar6 = iVar6 + iVar7 * iVar7 + iVar8 * iVar8;
          if (iVar6 < iVar12) {
            iVar12 = iVar6;
            local_218 = iVar14;
          }
        }
        else if (uVar4 <= *pbVar15) break;
        iVar14 = iVar14 + 1;
      } while (iVar14 < 0x100);
      param_1[local_228 + iVar3] = local_200[local_218 * 2];
    }
    local_228 = local_228 + 0x100;
    local_224 = local_224 + 1;
    local_22c = local_22c + 3;
    if (0xffff < local_228) {
      iVar12 = 0;
      iVar3 = 0;
      puVar9 = param_1;
      do {
        iVar14 = iVar3 + 1;
        *puVar9 = (char)iVar3;
        if (iVar14 < 0x100) {
          puVar13 = param_1 + iVar14 * 0x100 + iVar3;
          iVar3 = iVar14;
          do {
            iVar6 = iVar3 + 1;
            *puVar13 = param_1[iVar12 + iVar3];
            puVar13 = puVar13 + 0x100;
            iVar3 = iVar6;
          } while (iVar6 < 0x100);
        }
        iVar12 = iVar12 + 0x100;
        puVar9 = puVar9 + 0x101;
        iVar3 = iVar14;
      } while (iVar12 < 0x10000);
      return;
    }
  } while( true );
}


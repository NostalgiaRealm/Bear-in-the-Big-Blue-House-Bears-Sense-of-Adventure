/* Tibere.exe 004a1073 FUN_004a1073 | reconstructed */

undefined4 __cdecl FUN_004a1073(int param_1)

{
  BYTE *pBVar1;
  byte *pbVar2;
  byte bVar3;
  byte bVar4;
  UINT CodePage;
  UINT *pUVar5;
  BOOL BVar6;
  uint uVar7;
  BYTE *pBVar8;
  int iVar9;
  byte *pbVar10;
  int iVar11;
  byte *pbVar12;
  undefined4 *puVar13;
  _cpinfo local_1c;
  uint local_8;
  
  CodePage = FUN_004a120c(param_1);
  if (CodePage == DAT_004ce298) {
    return 0;
  }
  if (CodePage != 0) {
    iVar11 = 0;
    pUVar5 = &DAT_004c8158;
    do {
      if (*pUVar5 == CodePage) {
        puVar13 = &DAT_004ce3c0;
        for (iVar9 = 0x40; iVar9 != 0; iVar9 = iVar9 + -1) {
          *puVar13 = 0;
          puVar13 = puVar13 + 1;
        }
        local_8 = 0;
        iVar11 = iVar11 * 0x30;
        *(undefined1 *)puVar13 = 0;
        pbVar12 = (byte *)(iVar11 + 0x4c8168);
        do {
          bVar3 = *pbVar12;
          pbVar10 = pbVar12;
          while ((bVar3 != 0 && (bVar3 = pbVar10[1], bVar3 != 0))) {
            uVar7 = (uint)*pbVar10;
            if (uVar7 <= bVar3) {
              bVar4 = (&DAT_004c8150)[local_8];
              do {
                pbVar2 = (byte *)((int)&DAT_004ce3c0 + uVar7 + 1);
                *pbVar2 = *pbVar2 | bVar4;
                uVar7 = uVar7 + 1;
              } while (uVar7 <= bVar3);
            }
            pbVar10 = pbVar10 + 2;
            bVar3 = *pbVar10;
          }
          local_8 = local_8 + 1;
          pbVar12 = pbVar12 + 8;
        } while (local_8 < 4);
        DAT_004ce2ac = 1;
        DAT_004ce298 = CodePage;
        DAT_004ce4c4 = FUN_004a1256(CodePage);
        DAT_004ce2a0 = *(undefined4 *)(iVar11 + 0x4c815c);
        DAT_004ce2a4 = *(undefined4 *)(iVar11 + 0x4c8160);
        DAT_004ce2a8 = *(undefined4 *)(iVar11 + 0x4c8164);
        goto LAB_004a11fb;
      }
      pUVar5 = pUVar5 + 0xc;
      iVar11 = iVar11 + 1;
    } while (pUVar5 < (UINT *)0x4c8248);
    BVar6 = GetCPInfo(CodePage,&local_1c);
    if (BVar6 == 1) {
      puVar13 = &DAT_004ce3c0;
      DAT_004ce298 = CodePage;
      for (iVar11 = 0x40; iVar11 != 0; iVar11 = iVar11 + -1) {
        *puVar13 = 0;
        puVar13 = puVar13 + 1;
      }
      *(undefined1 *)puVar13 = 0;
      DAT_004ce4c4 = 0;
      if (local_1c.MaxCharSize < 2) {
        DAT_004ce2ac = 0;
      }
      else {
        if (local_1c.LeadByte[0] != '\0') {
          pBVar8 = local_1c.LeadByte + 1;
          do {
            bVar3 = *pBVar8;
            if (bVar3 == 0) break;
            for (uVar7 = (uint)pBVar8[-1]; uVar7 <= bVar3; uVar7 = uVar7 + 1) {
              pbVar12 = (byte *)((int)&DAT_004ce3c0 + uVar7 + 1);
              *pbVar12 = *pbVar12 | 4;
            }
            pBVar1 = pBVar8 + 1;
            pBVar8 = pBVar8 + 2;
          } while (*pBVar1 != 0);
        }
        uVar7 = 1;
        do {
          pbVar12 = (byte *)((int)&DAT_004ce3c0 + uVar7 + 1);
          *pbVar12 = *pbVar12 | 8;
          uVar7 = uVar7 + 1;
        } while (uVar7 < 0xff);
        DAT_004ce4c4 = FUN_004a1256(CodePage);
        DAT_004ce2ac = 1;
      }
      DAT_004ce2a0 = 0;
      DAT_004ce2a4 = 0;
      DAT_004ce2a8 = 0;
      goto LAB_004a11fb;
    }
    if (DAT_004ce240 == 0) {
      return 0xffffffff;
    }
  }
  FUN_004a1289();
LAB_004a11fb:
  FUN_004a12b2();
  return 0;
}


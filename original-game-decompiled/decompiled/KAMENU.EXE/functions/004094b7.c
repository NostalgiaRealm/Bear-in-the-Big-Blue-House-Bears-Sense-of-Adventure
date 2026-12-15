/* KAMENU.EXE 004094b7 FUN_004094b7 | reconstructed */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 __cdecl FUN_004094b7(int param_1)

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
  
  CodePage = FUN_00409650(param_1);
  if (CodePage == DAT_0040dbf8) {
    return 0;
  }
  if (CodePage != 0) {
    iVar11 = 0;
    pUVar5 = &DAT_0040d018;
    do {
      if (*pUVar5 == CodePage) {
        puVar13 = &DAT_0040dd20;
        for (iVar9 = 0x40; iVar9 != 0; iVar9 = iVar9 + -1) {
          *puVar13 = 0;
          puVar13 = puVar13 + 1;
        }
        local_8 = 0;
        iVar11 = iVar11 * 0x30;
        *(undefined1 *)puVar13 = 0;
        pbVar12 = (byte *)(iVar11 + 0x40d028);
        do {
          bVar3 = *pbVar12;
          pbVar10 = pbVar12;
          while ((bVar3 != 0 && (bVar3 = pbVar10[1], bVar3 != 0))) {
            uVar7 = (uint)*pbVar10;
            if (uVar7 <= bVar3) {
              bVar4 = (&DAT_0040d010)[local_8];
              do {
                pbVar2 = (byte *)((int)&DAT_0040dd20 + uVar7 + 1);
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
        _DAT_0040dc0c = 1;
        DAT_0040dbf8 = CodePage;
        DAT_0040de24 = FUN_0040969a(CodePage);
        DAT_0040dc00 = *(undefined4 *)(iVar11 + 0x40d01c);
        DAT_0040dc04 = *(undefined4 *)(iVar11 + 0x40d020);
        DAT_0040dc08 = *(undefined4 *)(iVar11 + 0x40d024);
        goto LAB_0040963f;
      }
      pUVar5 = pUVar5 + 0xc;
      iVar11 = iVar11 + 1;
    } while ((int)pUVar5 < 0x40d108);
    BVar6 = GetCPInfo(CodePage,&local_1c);
    if (BVar6 == 1) {
      puVar13 = &DAT_0040dd20;
      DAT_0040dbf8 = CodePage;
      for (iVar11 = 0x40; iVar11 != 0; iVar11 = iVar11 + -1) {
        *puVar13 = 0;
        puVar13 = puVar13 + 1;
      }
      *(undefined1 *)puVar13 = 0;
      DAT_0040de24 = 0;
      if (local_1c.MaxCharSize < 2) {
        _DAT_0040dc0c = 0;
      }
      else {
        if (local_1c.LeadByte[0] != '\0') {
          pBVar8 = local_1c.LeadByte + 1;
          do {
            bVar3 = *pBVar8;
            if (bVar3 == 0) break;
            for (uVar7 = (uint)pBVar8[-1]; uVar7 <= bVar3; uVar7 = uVar7 + 1) {
              pbVar12 = (byte *)((int)&DAT_0040dd20 + uVar7 + 1);
              *pbVar12 = *pbVar12 | 4;
            }
            pBVar1 = pBVar8 + 1;
            pBVar8 = pBVar8 + 2;
          } while (*pBVar1 != 0);
        }
        uVar7 = 1;
        do {
          pbVar12 = (byte *)((int)&DAT_0040dd20 + uVar7 + 1);
          *pbVar12 = *pbVar12 | 8;
          uVar7 = uVar7 + 1;
        } while (uVar7 < 0xff);
        DAT_0040de24 = FUN_0040969a(CodePage);
        _DAT_0040dc0c = 1;
      }
      DAT_0040dc00 = 0;
      DAT_0040dc04 = 0;
      DAT_0040dc08 = 0;
      goto LAB_0040963f;
    }
    if (DAT_0040dbb0 == 0) {
      return 0xffffffff;
    }
  }
  FUN_004096cd();
LAB_0040963f:
  FUN_004096f6();
  return 0;
}


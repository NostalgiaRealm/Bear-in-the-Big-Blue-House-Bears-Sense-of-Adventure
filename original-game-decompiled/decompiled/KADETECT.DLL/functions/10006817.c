/* KADETECT.DLL 10006817 FUN_10006817 | reconstructed */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 __cdecl FUN_10006817(int param_1)

{
  BYTE *pBVar1;
  byte *pbVar2;
  byte bVar3;
  byte bVar4;
  UINT CodePage;
  UINT *pUVar5;
  BOOL BVar6;
  uint uVar7;
  uint uVar8;
  BYTE *pBVar9;
  int iVar10;
  byte *pbVar11;
  int iVar12;
  byte *pbVar13;
  undefined4 uVar14;
  undefined4 *puVar15;
  _cpinfo local_1c;
  uint local_8;
  
  FUN_10006326(0x19);
  CodePage = FUN_100069c4(param_1);
  if (CodePage != DAT_1000ce7c) {
    if (CodePage != 0) {
      iVar12 = 0;
      pUVar5 = &DAT_1000c360;
LAB_10006854:
      if (*pUVar5 != CodePage) goto code_r0x10006858;
      local_8 = 0;
      puVar15 = &DAT_1000cfa0;
      for (iVar10 = 0x40; iVar10 != 0; iVar10 = iVar10 + -1) {
        *puVar15 = 0;
        puVar15 = puVar15 + 1;
      }
      iVar12 = iVar12 * 0x30;
      *(undefined1 *)puVar15 = 0;
      pbVar13 = (byte *)(iVar12 + 0x1000c370);
      do {
        bVar3 = *pbVar13;
        pbVar11 = pbVar13;
        while ((bVar3 != 0 && (bVar3 = pbVar11[1], bVar3 != 0))) {
          uVar8 = (uint)*pbVar11;
          if (uVar8 <= bVar3) {
            bVar4 = (&DAT_1000c358)[local_8];
            do {
              pbVar2 = (byte *)((int)&DAT_1000cfa0 + uVar8 + 1);
              *pbVar2 = *pbVar2 | bVar4;
              uVar8 = uVar8 + 1;
            } while (uVar8 <= bVar3);
          }
          pbVar11 = pbVar11 + 2;
          bVar3 = *pbVar11;
        }
        local_8 = local_8 + 1;
        pbVar13 = pbVar13 + 8;
      } while (local_8 < 4);
      _DAT_1000ce8c = 1;
      DAT_1000ce7c = CodePage;
      DAT_1000d0a4 = FUN_10006a0e(CodePage);
      DAT_1000ce80 = *(undefined4 *)(iVar12 + 0x1000c364);
      DAT_1000ce84 = *(undefined4 *)(iVar12 + 0x1000c368);
      DAT_1000ce88 = *(undefined4 *)(iVar12 + 0x1000c36c);
      goto LAB_100069a8;
    }
    goto LAB_100069a3;
  }
  goto LAB_1000683e;
code_r0x10006858:
  pUVar5 = pUVar5 + 0xc;
  iVar12 = iVar12 + 1;
  if (0x1000c44f < (int)pUVar5) goto code_r0x10006863;
  goto LAB_10006854;
code_r0x10006863:
  BVar6 = GetCPInfo(CodePage,&local_1c);
  uVar8 = 1;
  if (BVar6 == 1) {
    DAT_1000d0a4 = 0;
    puVar15 = &DAT_1000cfa0;
    for (iVar12 = 0x40; iVar12 != 0; iVar12 = iVar12 + -1) {
      *puVar15 = 0;
      puVar15 = puVar15 + 1;
    }
    *(undefined1 *)puVar15 = 0;
    if (local_1c.MaxCharSize < 2) {
      _DAT_1000ce8c = 0;
      DAT_1000ce7c = CodePage;
    }
    else {
      DAT_1000ce7c = CodePage;
      if (local_1c.LeadByte[0] != '\0') {
        pBVar9 = local_1c.LeadByte + 1;
        do {
          bVar3 = *pBVar9;
          if (bVar3 == 0) break;
          for (uVar7 = (uint)pBVar9[-1]; uVar7 <= bVar3; uVar7 = uVar7 + 1) {
            pbVar13 = (byte *)((int)&DAT_1000cfa0 + uVar7 + 1);
            *pbVar13 = *pbVar13 | 4;
          }
          pBVar1 = pBVar9 + 1;
          pBVar9 = pBVar9 + 2;
        } while (*pBVar1 != 0);
      }
      do {
        pbVar13 = (byte *)((int)&DAT_1000cfa0 + uVar8 + 1);
        *pbVar13 = *pbVar13 | 8;
        uVar8 = uVar8 + 1;
      } while (uVar8 < 0xff);
      DAT_1000d0a4 = FUN_10006a0e(CodePage);
      _DAT_1000ce8c = 1;
    }
    DAT_1000ce80 = 0;
    DAT_1000ce84 = 0;
    DAT_1000ce88 = 0;
  }
  else {
    if (DAT_1000ccdc == 0) {
      uVar14 = 0xffffffff;
      goto LAB_100069b5;
    }
LAB_100069a3:
    FUN_10006a41();
  }
LAB_100069a8:
  FUN_10006a6a();
LAB_1000683e:
  uVar14 = 0;
LAB_100069b5:
  FUN_10006387(0x19);
  return uVar14;
}


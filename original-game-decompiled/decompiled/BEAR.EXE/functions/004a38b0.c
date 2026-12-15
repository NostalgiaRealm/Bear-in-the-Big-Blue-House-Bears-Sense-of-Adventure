/* BEAR.EXE 004a38b0 FUN_004a38b0 | reconstructed */

void FUN_004a38b0(void)

{
  byte bVar1;
  byte bVar2;
  byte *pbVar3;
  DWORD DVar4;
  int iVar5;
  uint uVar6;
  uint uVar7;
  byte *pbVar8;
  byte *pbVar9;
  bool bVar10;
  
  DAT_004d31f0 = 0;
  DAT_004ccfa0 = 0xffffffff;
  DAT_004ccf90 = 0xffffffff;
  pbVar3 = (byte *)FUN_004a7bc0(&DAT_004bda60);
  if (pbVar3 == (byte *)0x0) {
    DVar4 = GetTimeZoneInformation((LPTIME_ZONE_INFORMATION)&DAT_004d31f8);
    if (DVar4 != 0xffffffff) {
      DAT_004d31f0 = 1;
      DAT_004ccef8 = DAT_004d31f8 * 0x3c;
      if (DAT_004d323e != 0) {
        DAT_004ccef8 = DAT_004ccef8 + DAT_004d324c * 0x3c;
      }
      if ((DAT_004d3292 == 0) || (DAT_004d32a0 == 0)) {
        DAT_004ccefc = 0;
        DAT_004ccf00 = 0;
      }
      else {
        DAT_004ccefc = 1;
        DAT_004ccf00 = (DAT_004d32a0 - DAT_004d324c) * 0x3c;
      }
      FUN_0049fae0(PTR_DAT_004ccf88,(LPCWSTR)&DAT_004d31fc,0x40);
      FUN_0049fae0(PTR_DAT_004ccf8c,(LPCWSTR)&DAT_004d3250,0x40);
      PTR_DAT_004ccf8c[0x3f] = 0;
      PTR_DAT_004ccf88[0x3f] = 0;
      return;
    }
  }
  else if (*pbVar3 != 0) {
    pbVar8 = pbVar3;
    pbVar9 = DAT_004d32a4;
    if (DAT_004d32a4 != (byte *)0x0) {
      do {
        bVar1 = *pbVar8;
        bVar10 = bVar1 < *pbVar9;
        if (bVar1 != *pbVar9) {
LAB_004a39f3:
          iVar5 = (1 - (uint)bVar10) - (uint)(bVar10 != 0);
          goto LAB_004a39f8;
        }
        if (bVar1 == 0) break;
        bVar1 = pbVar8[1];
        bVar10 = bVar1 < pbVar9[1];
        if (bVar1 != pbVar9[1]) goto LAB_004a39f3;
        pbVar8 = pbVar8 + 2;
        pbVar9 = pbVar9 + 2;
      } while (bVar1 != 0);
      iVar5 = 0;
LAB_004a39f8:
      if (iVar5 == 0) {
        return;
      }
    }
    FUN_004a4630(DAT_004d32a4);
    uVar6 = 0xffffffff;
    pbVar8 = pbVar3;
    do {
      if (uVar6 == 0) break;
      uVar6 = uVar6 - 1;
      bVar1 = *pbVar8;
      pbVar8 = pbVar8 + 1;
    } while (bVar1 != 0);
    DAT_004d32a4 = (byte *)FUN_004a3f70(~uVar6);
    if (DAT_004d32a4 != (byte *)0x0) {
      uVar6 = 0xffffffff;
      pbVar8 = pbVar3;
      do {
        pbVar9 = pbVar8;
        if (uVar6 == 0) break;
        uVar6 = uVar6 - 1;
        pbVar9 = pbVar8 + 1;
        bVar1 = *pbVar8;
        pbVar8 = pbVar9;
      } while (bVar1 != 0);
      uVar6 = ~uVar6;
      pbVar8 = pbVar9 + -uVar6;
      pbVar9 = DAT_004d32a4;
      for (uVar7 = uVar6 >> 2; uVar7 != 0; uVar7 = uVar7 - 1) {
        *(undefined4 *)pbVar9 = *(undefined4 *)pbVar8;
        pbVar8 = pbVar8 + 4;
        pbVar9 = pbVar9 + 4;
      }
      for (uVar6 = uVar6 & 3; uVar6 != 0; uVar6 = uVar6 - 1) {
        *pbVar9 = *pbVar8;
        pbVar8 = pbVar8 + 1;
        pbVar9 = pbVar9 + 1;
      }
      _strncpy(PTR_DAT_004ccf88,(char *)pbVar3,3);
      pbVar8 = pbVar3 + 3;
      PTR_DAT_004ccf88[3] = 0;
      bVar1 = *pbVar8;
      if (bVar1 == 0x2d) {
        pbVar8 = pbVar3 + 4;
      }
      iVar5 = FUN_0049d4e0(pbVar8);
      DAT_004ccef8 = iVar5 * 0xe10;
      for (; (bVar2 = *pbVar8, bVar2 == 0x2b || (('/' < (char)bVar2 && ((char)bVar2 < ':'))));
          pbVar8 = pbVar8 + 1) {
      }
      if (*pbVar8 == 0x3a) {
        pbVar8 = pbVar8 + 1;
        iVar5 = FUN_0049d4e0(pbVar8);
        DAT_004ccef8 = DAT_004ccef8 + iVar5 * 0x3c;
        bVar2 = *pbVar8;
        while (('/' < (char)bVar2 && ((char)bVar2 < ':'))) {
          pbVar3 = pbVar8 + 1;
          pbVar8 = pbVar8 + 1;
          bVar2 = *pbVar3;
        }
        if (*pbVar8 == 0x3a) {
          pbVar8 = pbVar8 + 1;
          iVar5 = FUN_0049d4e0(pbVar8);
          DAT_004ccef8 = DAT_004ccef8 + iVar5;
          bVar2 = *pbVar8;
          while (('/' < (char)bVar2 && ((char)bVar2 < ':'))) {
            pbVar3 = pbVar8 + 1;
            pbVar8 = pbVar8 + 1;
            bVar2 = *pbVar3;
          }
        }
      }
      if (bVar1 == 0x2d) {
        DAT_004ccef8 = -DAT_004ccef8;
      }
      DAT_004ccefc = (int)(char)*pbVar8;
      if (DAT_004ccefc != 0) {
        _strncpy(PTR_DAT_004ccf8c,(char *)pbVar8,3);
        PTR_DAT_004ccf8c[3] = 0;
        return;
      }
      *PTR_DAT_004ccf8c = 0;
    }
  }
  return;
}


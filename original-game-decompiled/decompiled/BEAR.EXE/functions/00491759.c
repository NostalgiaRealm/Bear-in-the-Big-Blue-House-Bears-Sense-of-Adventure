/* BEAR.EXE 00491759 FUN_00491759 | reconstructed */

bool FUN_00491759(void)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  int iVar13;
  int iVar14;
  int iVar15;
  bool bVar16;
  FARPROC pFVar17;
  
  if ((DAT_004d2c0c == (HMODULE)0x0) &&
     (DAT_004d2c0c = LoadLibraryA("smackw32.dll"), DAT_004d2c0c == (HMODULE)0x0)) {
    bVar16 = false;
  }
  else {
    if (DAT_004d2c08 == (ushort *)0x0) {
      DAT_004d2c08 = FUN_00473000(0x40,(uint *)"svid.cpp",0x71,0);
    }
    pFVar17 = GetProcAddress(DAT_004d2c0c,"_SmackBufferClose@4");
    *(FARPROC *)DAT_004d2c08 = pFVar17;
    iVar1 = *(int *)DAT_004d2c08;
    pFVar17 = GetProcAddress(DAT_004d2c0c,"_SmackBufferNewPalette@12");
    *(FARPROC *)(DAT_004d2c08 + 2) = pFVar17;
    iVar2 = *(int *)(DAT_004d2c08 + 2);
    pFVar17 = GetProcAddress(DAT_004d2c0c,"_SmackBufferOpen@24");
    *(FARPROC *)(DAT_004d2c08 + 4) = pFVar17;
    iVar3 = *(int *)(DAT_004d2c08 + 4);
    pFVar17 = GetProcAddress(DAT_004d2c0c,"_SmackClose@4");
    *(FARPROC *)(DAT_004d2c08 + 6) = pFVar17;
    iVar4 = *(int *)(DAT_004d2c08 + 6);
    pFVar17 = GetProcAddress(DAT_004d2c0c,"_SmackDoFrame@4");
    *(FARPROC *)(DAT_004d2c08 + 8) = pFVar17;
    iVar5 = *(int *)(DAT_004d2c08 + 8);
    pFVar17 = GetProcAddress(DAT_004d2c0c,"_SmackGoto@8");
    *(FARPROC *)(DAT_004d2c08 + 10) = pFVar17;
    iVar6 = *(int *)(DAT_004d2c08 + 10);
    pFVar17 = GetProcAddress(DAT_004d2c0c,"_SmackNextFrame@4");
    *(FARPROC *)(DAT_004d2c08 + 0xc) = pFVar17;
    iVar7 = *(int *)(DAT_004d2c08 + 0xc);
    pFVar17 = GetProcAddress(DAT_004d2c0c,"_SmackOpen@12");
    *(FARPROC *)(DAT_004d2c08 + 0xe) = pFVar17;
    iVar8 = *(int *)(DAT_004d2c08 + 0xe);
    pFVar17 = GetProcAddress(DAT_004d2c0c,"_SmackSoundUseDirectSound@4");
    *(FARPROC *)(DAT_004d2c08 + 0x10) = pFVar17;
    iVar9 = *(int *)(DAT_004d2c08 + 0x10);
    pFVar17 = GetProcAddress(DAT_004d2c0c,"_SmackToBuffer@28");
    *(FARPROC *)(DAT_004d2c08 + 0x12) = pFVar17;
    iVar10 = *(int *)(DAT_004d2c08 + 0x12);
    pFVar17 = GetProcAddress(DAT_004d2c0c,"_SmackToBufferRect@8");
    *(FARPROC *)(DAT_004d2c08 + 0x14) = pFVar17;
    iVar11 = *(int *)(DAT_004d2c08 + 0x14);
    pFVar17 = GetProcAddress(DAT_004d2c0c,"_SmackVolumePan@16");
    *(FARPROC *)(DAT_004d2c08 + 0x16) = pFVar17;
    iVar12 = *(int *)(DAT_004d2c08 + 0x16);
    pFVar17 = GetProcAddress(DAT_004d2c0c,"_SmackWait@4");
    *(FARPROC *)(DAT_004d2c08 + 0x18) = pFVar17;
    iVar13 = *(int *)(DAT_004d2c08 + 0x18);
    pFVar17 = GetProcAddress(DAT_004d2c0c,"_SmackBufferToBufferTrans@36");
    *(FARPROC *)(DAT_004d2c08 + 0x1a) = pFVar17;
    iVar14 = *(int *)(DAT_004d2c08 + 0x1a);
    pFVar17 = GetProcAddress(DAT_004d2c0c,"_SmackGetTrackData@12");
    *(FARPROC *)(DAT_004d2c08 + 0x1c) = pFVar17;
    iVar15 = *(int *)(DAT_004d2c08 + 0x1c);
    pFVar17 = GetProcAddress(DAT_004d2c0c,"_SmackSoundOnOff@8");
    *(FARPROC *)(DAT_004d2c08 + 0x1e) = pFVar17;
    bVar16 = *(int *)(DAT_004d2c08 + 0x1e) != 0 &&
             (iVar15 != 0 &&
             (iVar14 != 0 &&
             (iVar13 != 0 &&
             (iVar12 != 0 &&
             (iVar11 != 0 &&
             (iVar10 != 0 &&
             (iVar9 != 0 &&
             (iVar8 != 0 &&
             (iVar7 != 0 &&
             (iVar6 != 0 &&
             (iVar5 != 0 && (iVar4 != 0 && (iVar3 != 0 && (iVar2 != 0 && iVar1 != 0))))))))))))));
  }
  return bVar16;
}


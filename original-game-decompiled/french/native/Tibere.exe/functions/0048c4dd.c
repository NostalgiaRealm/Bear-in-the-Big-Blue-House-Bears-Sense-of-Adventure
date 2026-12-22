/* Tibere.exe 0048c4dd FUN_0048c4dd | reconstructed */

bool FUN_0048c4dd(void)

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
  FARPROC pFVar16;
  
  if (DAT_004cdc6c == (HMODULE)0x0) {
    DAT_004cdc6c = LoadLibraryA("smackw32.dll");
    if (DAT_004cdc6c == (HMODULE)0x0) {
      return false;
    }
  }
  if (DAT_004cdc68 == (ushort *)0x0) {
    DAT_004cdc68 = FUN_0046f980(0x40,(uint *)"svid.cpp",0x71,0);
  }
  pFVar16 = GetProcAddress(DAT_004cdc6c,"_SmackBufferClose@4");
  *(FARPROC *)DAT_004cdc68 = pFVar16;
  iVar1 = *(int *)DAT_004cdc68;
  pFVar16 = GetProcAddress(DAT_004cdc6c,"_SmackBufferNewPalette@12");
  *(FARPROC *)(DAT_004cdc68 + 2) = pFVar16;
  iVar2 = *(int *)(DAT_004cdc68 + 2);
  pFVar16 = GetProcAddress(DAT_004cdc6c,"_SmackBufferOpen@24");
  *(FARPROC *)(DAT_004cdc68 + 4) = pFVar16;
  iVar3 = *(int *)(DAT_004cdc68 + 4);
  pFVar16 = GetProcAddress(DAT_004cdc6c,"_SmackClose@4");
  *(FARPROC *)(DAT_004cdc68 + 6) = pFVar16;
  iVar4 = *(int *)(DAT_004cdc68 + 6);
  pFVar16 = GetProcAddress(DAT_004cdc6c,"_SmackDoFrame@4");
  *(FARPROC *)(DAT_004cdc68 + 8) = pFVar16;
  iVar5 = *(int *)(DAT_004cdc68 + 8);
  pFVar16 = GetProcAddress(DAT_004cdc6c,"_SmackGoto@8");
  *(FARPROC *)(DAT_004cdc68 + 10) = pFVar16;
  iVar6 = *(int *)(DAT_004cdc68 + 10);
  pFVar16 = GetProcAddress(DAT_004cdc6c,"_SmackNextFrame@4");
  *(FARPROC *)(DAT_004cdc68 + 0xc) = pFVar16;
  iVar7 = *(int *)(DAT_004cdc68 + 0xc);
  pFVar16 = GetProcAddress(DAT_004cdc6c,"_SmackOpen@12");
  *(FARPROC *)(DAT_004cdc68 + 0xe) = pFVar16;
  iVar8 = *(int *)(DAT_004cdc68 + 0xe);
  pFVar16 = GetProcAddress(DAT_004cdc6c,"_SmackSoundUseDirectSound@4");
  *(FARPROC *)(DAT_004cdc68 + 0x10) = pFVar16;
  iVar9 = *(int *)(DAT_004cdc68 + 0x10);
  pFVar16 = GetProcAddress(DAT_004cdc6c,"_SmackToBuffer@28");
  *(FARPROC *)(DAT_004cdc68 + 0x12) = pFVar16;
  iVar10 = *(int *)(DAT_004cdc68 + 0x12);
  pFVar16 = GetProcAddress(DAT_004cdc6c,"_SmackToBufferRect@8");
  *(FARPROC *)(DAT_004cdc68 + 0x14) = pFVar16;
  iVar11 = *(int *)(DAT_004cdc68 + 0x14);
  pFVar16 = GetProcAddress(DAT_004cdc6c,"_SmackVolumePan@16");
  *(FARPROC *)(DAT_004cdc68 + 0x16) = pFVar16;
  iVar12 = *(int *)(DAT_004cdc68 + 0x16);
  pFVar16 = GetProcAddress(DAT_004cdc6c,"_SmackWait@4");
  *(FARPROC *)(DAT_004cdc68 + 0x18) = pFVar16;
  iVar13 = *(int *)(DAT_004cdc68 + 0x18);
  pFVar16 = GetProcAddress(DAT_004cdc6c,"_SmackBufferToBufferTrans@36");
  *(FARPROC *)(DAT_004cdc68 + 0x1a) = pFVar16;
  iVar14 = *(int *)(DAT_004cdc68 + 0x1a);
  pFVar16 = GetProcAddress(DAT_004cdc6c,"_SmackGetTrackData@12");
  *(FARPROC *)(DAT_004cdc68 + 0x1c) = pFVar16;
  iVar15 = *(int *)(DAT_004cdc68 + 0x1c);
  pFVar16 = GetProcAddress(DAT_004cdc6c,"_SmackSoundOnOff@8");
  *(FARPROC *)(DAT_004cdc68 + 0x1e) = pFVar16;
  return *(int *)(DAT_004cdc68 + 0x1e) != 0 &&
         (iVar15 != 0 &&
         (iVar14 != 0 &&
         (iVar13 != 0 &&
         (iVar12 != 0 &&
         (iVar11 != 0 &&
         (iVar10 != 0 &&
         (iVar9 != 0 &&
         (iVar8 != 0 &&
         (iVar7 != 0 &&
         (iVar6 != 0 && (iVar5 != 0 && (iVar4 != 0 && (iVar3 != 0 && (iVar2 != 0 && iVar1 != 0))))))
         ))))))));
}


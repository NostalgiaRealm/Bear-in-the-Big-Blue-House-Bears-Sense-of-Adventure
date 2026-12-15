/* KAHELP.EXE 00401ac0 FUN_00401ac0 | reconstructed */

uint FUN_00401ac0(void)

{
  char cVar1;
  byte bVar2;
  char *pcVar3;
  byte *pbVar4;
  int iVar5;
  uint uVar6;
  byte *pbVar7;
  undefined4 *unaff_FS_OFFSET;
  bool bVar8;
  undefined4 in_stack_00001810;
  undefined4 local_c;
  code *pcStack_8;
  undefined4 uStack_4;
  
  local_c = *unaff_FS_OFFSET;
  uStack_4 = 0xffffffff;
  pcStack_8 = FUN_00406eeb;
  *unaff_FS_OFFSET = &local_c;
  FUN_00403650();
  GetPrivateProfileStringA
            (s_DEBUG_00408178,s_showMsg_00408180,&DAT_00408188,(LPSTR)&local_c,0x400,
             s_KA_INI_0040818c);
  if ((byte)local_c == 0x31) {
    DAT_0040ad5c = 1;
  }
  GetModuleFileNameA((HMODULE)0x0,(LPSTR)&local_c,0x400);
  pcVar3 = _strrchr((char *)&local_c,0x5c);
  *pcVar3 = '\0';
  FUN_004010c0(&DAT_0040a938,s_ApRoot_00408170,(char *)&local_c);
  GetModuleFileNameA((HMODULE)0x0,(LPSTR)&local_c,0x400);
  FUN_00402110((char *)&local_c,&stack0x000003f4);
  FUN_00401180(&DAT_0040a938,s_ShortTit_00408164,(byte *)&local_c,0x400,PTR_s_Product_0040804c,
               &stack0x000003f4);
  FUN_004010c0(&DAT_0040a938,s_ShortTit_00408164,(char *)&local_c);
  FUN_00401180(&DAT_0040a938,s_Title_0040815c,(byte *)&local_c,0x400,PTR_s_Product_0040804c,
               &stack0x000003f4);
  FUN_004010c0(&DAT_0040a938,s_Product_00408068,(char *)&local_c);
  FUN_00401180(&DAT_0040a938,s_Publisher_00408150,(byte *)&local_c,0x400,PTR_s_Product_0040804c,
               &stack0x000003f4);
  FUN_004010c0(&DAT_0040a938,s_Publisher_00408150,(char *)&local_c);
  FUN_00401180(&DAT_0040a938,s_Version_00408148,(byte *)&local_c,0x400,PTR_s_Product_0040804c,
               &stack0x000003f4);
  FUN_004010c0(&DAT_0040a938,s_Version_00408148,(char *)&local_c);
  GetWindowsDirectoryA((LPSTR)&local_c,0x400);
  FUN_004010c0(&DAT_0040a938,s_WinDir_00408140,(char *)&local_c);
  GetSystemDirectoryA((LPSTR)&local_c,0x400);
  FUN_004010c0(&DAT_0040a938,s_WinSysDir_00408134,(char *)&local_c);
  FUN_00401180(&DAT_0040a938,s_IniFile_0040812c,&stack0x00000bf4,0x400,PTR_s_Paths_00408050,
               &stack0x000003f4);
  FUN_00401180(&DAT_0040a938,s_IniGroup_00408120,&stack0x00000ff4,0x400,PTR_s_Paths_00408050,
               &stack0x000003f4);
  pbVar7 = &DAT_0040a930;
  pbVar4 = &stack0x00000bf4;
  do {
    bVar2 = *pbVar4;
    bVar8 = bVar2 < *pbVar7;
    if (bVar2 != *pbVar7) {
LAB_00401d37:
      iVar5 = (1 - (uint)bVar8) - (uint)(bVar8 != 0);
      goto LAB_00401d3c;
    }
    if (bVar2 == 0) break;
    bVar2 = pbVar4[1];
    bVar8 = bVar2 < pbVar7[1];
    if (bVar2 != pbVar7[1]) goto LAB_00401d37;
    pbVar4 = pbVar4 + 2;
    pbVar7 = pbVar7 + 2;
  } while (bVar2 != 0);
  iVar5 = 0;
LAB_00401d3c:
  if (iVar5 == 0) {
    wsprintfA(&stack0x00000bf4,&DAT_0040811c);
    wsprintfA(&stack0x00000ff4,&DAT_0040811c);
  }
  FUN_00401000(&stack0x000013f4,&stack0x00000bf4,&stack0x00000ff4);
  FUN_00401180(&DAT_0040a938,s_IniKeyCD_00408104,&stack0x000007f4,0x400,PTR_s_Paths_00408050,
               &stack0x000003f4);
  GetPrivateProfileStringA
            (&stack0x00000ff4,&stack0x000007f4,&DAT_0040a930,(LPSTR)&local_c,0x400,&stack0x00000bf4)
  ;
  uVar6 = 0xffffffff;
  pcVar3 = (char *)&local_c;
  do {
    if (uVar6 == 0) break;
    uVar6 = uVar6 - 1;
    cVar1 = *pcVar3;
    pcVar3 = pcVar3 + 1;
  } while (cVar1 != '\0');
  if ((&stack0xfffffff2)[~uVar6] == '\\') {
    uVar6 = 0xffffffff;
    pcVar3 = (char *)&local_c;
    do {
      if (uVar6 == 0) break;
      uVar6 = uVar6 - 1;
      cVar1 = *pcVar3;
      pcVar3 = pcVar3 + 1;
    } while (cVar1 != '\0');
    (&stack0xfffffff2)[~uVar6] = 0;
  }
  FUN_004010c0(&DAT_0040a938,s_CDRoot_004080fc,(char *)&local_c);
  FUN_00401180(&DAT_0040a938,s_IniKeyHD_004080f0,&stack0x000007f4,0x400,PTR_s_Paths_00408050,
               &stack0x000003f4);
  GetPrivateProfileStringA
            (&stack0x00000ff4,&stack0x000007f4,&DAT_0040a930,(LPSTR)&local_c,0x400,&stack0x00000bf4)
  ;
  uVar6 = 0xffffffff;
  pcVar3 = (char *)&local_c;
  do {
    if (uVar6 == 0) break;
    uVar6 = uVar6 - 1;
    cVar1 = *pcVar3;
    pcVar3 = pcVar3 + 1;
  } while (cVar1 != '\0');
  if ((&stack0xfffffff2)[~uVar6] == '\\') {
    uVar6 = 0xffffffff;
    pcVar3 = (char *)&local_c;
    do {
      if (uVar6 == 0) break;
      uVar6 = uVar6 - 1;
      cVar1 = *pcVar3;
      pcVar3 = pcVar3 + 1;
    } while (cVar1 != '\0');
    (&stack0xfffffff2)[~uVar6] = 0;
  }
  FUN_004010c0(&DAT_0040a938,s_HDRoot_004080e8,(char *)&local_c);
  FUN_00401180(&DAT_0040a938,s_IniKeyVersion_004080d8,&stack0x000007f4,0x400,PTR_s_Paths_00408050,
               &stack0x000003f4);
  FUN_00401180(&stack0x000013f4,&stack0x000007f4,(byte *)&local_c,0x400,
               (byte *)s__EXTRNSTR_DEFAULT_STR__00408030,(byte *)s__EXTRNSTR_DEFAULT_STR__00408030);
  FUN_004010c0(&DAT_0040a938,s_InstalledVersion_004080c4,(char *)&local_c);
  uVar6 = FUN_00401180(&DAT_0040a938,s_Volume_004080bc,(byte *)&local_c,0x400,PTR_s_Paths_00408050,
                       &stack0x000003f4);
  if ((short)uVar6 < 1) {
    FUN_00401180(&DAT_0040a938,s_VolumeKey_004080b0,&stack0x000007f4,0x400,PTR_s_Paths_00408050,
                 &stack0x000003f4);
    FUN_00401180(&stack0x000013f4,&stack0x000007f4,(byte *)&local_c,0x400,
                 (byte *)s__EXTRNSTR_DEFAULT_STR__00408030,(byte *)s__EXTRNSTR_DEFAULT_STR__00408030
                );
  }
  FUN_004010c0(&DAT_0040a938,s_Volume_004080bc,(char *)&local_c);
  FUN_00401180(&DAT_0040a938,s_ChkFile_004080a8,(byte *)&local_c,0x400,PTR_s_Paths_00408050,
               &stack0x000003f4);
  FUN_004010c0(&DAT_0040a938,s_ChkFile_004080a8,(char *)&local_c);
  FUN_00401180(&DAT_0040a938,s_Launch_004080a0,(byte *)&local_c,0x400,PTR_s_Paths_00408050,
               &stack0x000003f4);
  FUN_004010c0(&DAT_0040a938,s_Launch_004080a0,(char *)&local_c);
  FUN_00401180(&DAT_0040a938,s_LaunchArgs_00408094,(byte *)&local_c,0x400,PTR_s_Paths_00408050,
               &stack0x000003f4);
  FUN_004010c0(&DAT_0040a938,s_LaunchArgs_00408094,(char *)&local_c);
  FUN_00401180(&DAT_0040a938,s_Setup_0040808c,(byte *)&local_c,0x400,PTR_s_Paths_00408050,
               &stack0x000003f4);
  FUN_004010c0(&DAT_0040a938,s_Setup_0040808c,(char *)&local_c);
  FUN_00401180(&DAT_0040a938,s_SetupArgs_00408080,(byte *)&local_c,0x400,PTR_s_Paths_00408050,
               &stack0x000003f4);
  FUN_004010c0(&DAT_0040a938,s_SetupArgs_00408080,(char *)&local_c);
  uVar6 = FUN_00401060((undefined4 *)&stack0x000013f4);
  *unaff_FS_OFFSET = in_stack_00001810;
  return uVar6 & 0xffff0000;
}


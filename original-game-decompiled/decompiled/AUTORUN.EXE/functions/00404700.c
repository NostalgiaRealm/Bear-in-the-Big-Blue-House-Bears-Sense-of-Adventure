/* AUTORUN.EXE 00404700 FUN_00404700 | reconstructed */

uint FUN_00404700(void)

{
  char cVar1;
  char *pcVar2;
  int iVar3;
  uint uVar4;
  char *pcVar5;
  void **ppvVar6;
  bool bVar7;
  void *in_stack_00001810;
  void *local_c;
  code *pcStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 0xffffffff;
  pcStack_8 = FUN_0040fbdb;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  FUN_00407be0();
  GetPrivateProfileStringA
            (s_DEBUG_00412570,s_showMsg_00412568,&DAT_00412564,(LPSTR)&local_c,0x400,
             s_KA_INI_0041255c);
  if ((char)local_c == '1') {
    DAT_0041401c = 1;
  }
  GetModuleFileNameA((HMODULE)0x0,(LPSTR)&local_c,0x400);
  pcVar2 = _strrchr((char *)&local_c,0x5c);
  *pcVar2 = '\0';
  FUN_00403b90(&DAT_00413bf8,s_ApRoot_00412578,(char *)&local_c);
  GetModuleFileNameA((HMODULE)0x0,(LPSTR)&local_c,0x400);
  FUN_00404d30((char *)&local_c,&stack0x000003f4);
  FUN_00403c30(&DAT_00413bf8,s_ShortTit_00412580,(byte *)&local_c,0x400,PTR_s_Product_00412528,
               &stack0x000003f4);
  FUN_00403b90(&DAT_00413bf8,s_ShortTit_0041258c,(char *)&local_c);
  FUN_00403c30(&DAT_00413bf8,s_Title_00412598,(byte *)&local_c,0x400,PTR_s_Product_00412528,
               &stack0x000003f4);
  FUN_00403b90(&DAT_00413bf8,s_Product_004125a0,(char *)&local_c);
  FUN_00403c30(&DAT_00413bf8,s_Publisher_004125a8,(byte *)&local_c,0x400,PTR_s_Product_00412528,
               &stack0x000003f4);
  FUN_00403b90(&DAT_00413bf8,s_Publisher_004125b4,(char *)&local_c);
  FUN_00403c30(&DAT_00413bf8,s_Version_004125c0,(byte *)&local_c,0x400,PTR_s_Product_00412528,
               &stack0x000003f4);
  FUN_00403b90(&DAT_00413bf8,s_Version_004125c8,(char *)&local_c);
  GetWindowsDirectoryA((LPSTR)&local_c,0x400);
  FUN_00403b90(&DAT_00413bf8,s_WinDir_004125d0,(char *)&local_c);
  GetSystemDirectoryA((LPSTR)&local_c,0x400);
  FUN_00403b90(&DAT_00413bf8,s_WinSysDir_004125d8,(char *)&local_c);
  FUN_00403c30(&DAT_00413bf8,s_IniFile_004125e4,&stack0x00000bf4,0x400,PTR_s_Paths_0041252c,
               &stack0x000003f4);
  FUN_00403c30(&DAT_00413bf8,s_IniGroup_004125ec,&stack0x00000ff4,0x400,PTR_s_Paths_0041252c,
               &stack0x000003f4);
  iVar3 = 1;
  bVar7 = true;
  pcVar2 = &stack0x00000bf4;
  pcVar5 = &DAT_00414028;
  do {
    if (iVar3 == 0) break;
    iVar3 = iVar3 + -1;
    bVar7 = *pcVar2 == *pcVar5;
    pcVar2 = pcVar2 + 1;
    pcVar5 = pcVar5 + 1;
  } while (bVar7);
  if (bVar7) {
    wsprintfA(&stack0x00000bf4,&DAT_00412600);
    wsprintfA(&stack0x00000ff4,&DAT_00412610);
  }
  FUN_00403ad0(&stack0x000013f4,&stack0x00000bf4,&stack0x00000ff4);
  FUN_00403c30(&DAT_00413bf8,s_IniKeyCD_00412614,&stack0x000007f4,0x400,PTR_s_Paths_0041252c,
               &stack0x000003f4);
  GetPrivateProfileStringA
            (&stack0x00000ff4,&stack0x000007f4,&DAT_0041402c,(LPSTR)&local_c,0x400,&stack0x00000bf4)
  ;
  uVar4 = 0xffffffff;
  ppvVar6 = &local_c;
  do {
    if (uVar4 == 0) break;
    uVar4 = uVar4 - 1;
    cVar1 = *(char *)ppvVar6;
    ppvVar6 = (void **)((int)ppvVar6 + 1);
  } while (cVar1 != '\0');
  if ((&stack0xfffffff2)[~uVar4] == '\\') {
    uVar4 = 0xffffffff;
    ppvVar6 = &local_c;
    do {
      if (uVar4 == 0) break;
      uVar4 = uVar4 - 1;
      cVar1 = *(char *)ppvVar6;
      ppvVar6 = (void **)((int)ppvVar6 + 1);
    } while (cVar1 != '\0');
    (&stack0xfffffff2)[~uVar4] = 0;
  }
  FUN_00403b90(&DAT_00413bf8,s_CDRoot_00412620,(char *)&local_c);
  FUN_00403c30(&DAT_00413bf8,s_IniKeyHD_00412628,&stack0x000007f4,0x400,PTR_s_Paths_0041252c,
               &stack0x000003f4);
  GetPrivateProfileStringA
            (&stack0x00000ff4,&stack0x000007f4,&DAT_00414030,(LPSTR)&local_c,0x400,&stack0x00000bf4)
  ;
  uVar4 = 0xffffffff;
  ppvVar6 = &local_c;
  do {
    if (uVar4 == 0) break;
    uVar4 = uVar4 - 1;
    cVar1 = *(char *)ppvVar6;
    ppvVar6 = (void **)((int)ppvVar6 + 1);
  } while (cVar1 != '\0');
  if ((&stack0xfffffff2)[~uVar4] == '\\') {
    uVar4 = 0xffffffff;
    ppvVar6 = &local_c;
    do {
      if (uVar4 == 0) break;
      uVar4 = uVar4 - 1;
      cVar1 = *(char *)ppvVar6;
      ppvVar6 = (void **)((int)ppvVar6 + 1);
    } while (cVar1 != '\0');
    (&stack0xfffffff2)[~uVar4] = 0;
  }
  FUN_00403b90(&DAT_00413bf8,s_HDRoot_00412634,(char *)&local_c);
  FUN_00403c30(&DAT_00413bf8,s_IniKeyVersion_0041263c,&stack0x000007f4,0x400,PTR_s_Paths_0041252c,
               &stack0x000003f4);
  FUN_00403c30(&stack0x000013f4,&stack0x000007f4,(byte *)&local_c,0x400,
               s__EXTRNSTR_DEFAULT_STR__00412664,s__EXTRNSTR_DEFAULT_STR__0041264c);
  FUN_00403b90(&DAT_00413bf8,s_InstalledVersion_0041267c,(char *)&local_c);
  uVar4 = FUN_00403c30(&DAT_00413bf8,s_Volume_00412690,(byte *)&local_c,0x400,PTR_s_Paths_0041252c,
                       &stack0x000003f4);
  if ((short)uVar4 < 1) {
    FUN_00403c30(&DAT_00413bf8,s_VolumeKey_00412698,&stack0x000007f4,0x400,PTR_s_Paths_0041252c,
                 &stack0x000003f4);
    FUN_00403c30(&stack0x000013f4,&stack0x000007f4,(byte *)&local_c,0x400,
                 s__EXTRNSTR_DEFAULT_STR__004126bc,s__EXTRNSTR_DEFAULT_STR__004126a4);
  }
  FUN_00403b90(&DAT_00413bf8,s_Volume_004126d4,(char *)&local_c);
  FUN_00403c30(&DAT_00413bf8,s_ChkFile_004126dc,(byte *)&local_c,0x400,PTR_s_Paths_0041252c,
               &stack0x000003f4);
  FUN_00403b90(&DAT_00413bf8,s_ChkFile_004126e4,(char *)&local_c);
  FUN_00403c30(&DAT_00413bf8,s_Launch_004126ec,(byte *)&local_c,0x400,PTR_s_Paths_0041252c,
               &stack0x000003f4);
  FUN_00403b90(&DAT_00413bf8,s_Launch_004126f4,(char *)&local_c);
  FUN_00403c30(&DAT_00413bf8,s_LaunchArgs_004126fc,(byte *)&local_c,0x400,PTR_s_Paths_0041252c,
               &stack0x000003f4);
  FUN_00403b90(&DAT_00413bf8,s_LaunchArgs_00412708,(char *)&local_c);
  FUN_00403c30(&DAT_00413bf8,s_Setup_00412714,(byte *)&local_c,0x400,PTR_s_Paths_0041252c,
               &stack0x000003f4);
  FUN_00403b90(&DAT_00413bf8,s_Setup_0041271c,(char *)&local_c);
  FUN_00403c30(&DAT_00413bf8,s_SetupArgs_00412724,(byte *)&local_c,0x400,PTR_s_Paths_0041252c,
               &stack0x000003f4);
  FUN_00403b90(&DAT_00413bf8,s_SetupArgs_00412730,(char *)&local_c);
  uVar4 = FUN_00403b30((undefined4 *)&stack0x000013f4);
  ExceptionList = in_stack_00001810;
  return uVar4 & 0xffff0000;
}


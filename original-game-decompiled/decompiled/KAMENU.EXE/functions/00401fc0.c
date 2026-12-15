/* KAMENU.EXE 00401fc0 FUN_00401fc0 | reconstructed */

uint FUN_00401fc0(void)

{
  char cVar1;
  byte bVar2;
  char *pcVar3;
  byte *pbVar4;
  int iVar5;
  uint uVar6;
  byte *pbVar7;
  void **ppvVar8;
  bool bVar9;
  void *in_stack_00001810;
  void *local_c;
  code *pcStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 0xffffffff;
  pcStack_8 = FUN_0040ab4b;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  FUN_00404550();
  GetPrivateProfileStringA
            (s_DEBUG_0040c344,s_showMsg_0040c34c,&DAT_0040c354,(LPSTR)&local_c,0x400,
             s_KA_INI_0040c358);
  if ((char)local_c == '1') {
    DAT_0040d9ac = 1;
  }
  GetModuleFileNameA((HMODULE)0x0,(LPSTR)&local_c,0x400);
  pcVar3 = _strrchr((char *)&local_c,0x5c);
  *pcVar3 = '\0';
  FUN_004010c0(&DAT_0040d588,s_ApRoot_0040c33c,(char *)&local_c);
  GetModuleFileNameA((HMODULE)0x0,(LPSTR)&local_c,0x400);
  FUN_00401f40((char *)&local_c,&stack0x000003f4);
  FUN_00401180(&DAT_0040d588,s_ShortTit_0040c330,(byte *)&local_c,0x400,PTR_s_Product_0040c200,
               &stack0x000003f4);
  FUN_004010c0(&DAT_0040d588,s_ShortTit_0040c330,(char *)&local_c);
  FUN_00401180(&DAT_0040d588,s_Title_0040c328,(byte *)&local_c,0x400,PTR_s_Product_0040c200,
               &stack0x000003f4);
  FUN_004010c0(&DAT_0040d588,s_Product_0040c21c,(char *)&local_c);
  FUN_00401180(&DAT_0040d588,s_Publisher_0040c31c,(byte *)&local_c,0x400,PTR_s_Product_0040c200,
               &stack0x000003f4);
  FUN_004010c0(&DAT_0040d588,s_Publisher_0040c31c,(char *)&local_c);
  FUN_00401180(&DAT_0040d588,s_Version_0040c314,(byte *)&local_c,0x400,PTR_s_Product_0040c200,
               &stack0x000003f4);
  FUN_004010c0(&DAT_0040d588,s_Version_0040c314,(char *)&local_c);
  GetWindowsDirectoryA((LPSTR)&local_c,0x400);
  FUN_004010c0(&DAT_0040d588,s_WinDir_0040c30c,(char *)&local_c);
  GetSystemDirectoryA((LPSTR)&local_c,0x400);
  FUN_004010c0(&DAT_0040d588,s_WinSysDir_0040c300,(char *)&local_c);
  FUN_00401180(&DAT_0040d588,s_IniFile_0040c2f8,&stack0x00000bf4,0x400,PTR_s_Paths_0040c204,
               &stack0x000003f4);
  FUN_00401180(&DAT_0040d588,s_IniGroup_0040c2ec,&stack0x00000ff4,0x400,PTR_s_Paths_0040c204,
               &stack0x000003f4);
  pbVar7 = &DAT_0040d540;
  pbVar4 = &stack0x00000bf4;
  do {
    bVar2 = *pbVar4;
    bVar9 = bVar2 < *pbVar7;
    if (bVar2 != *pbVar7) {
LAB_0040223c:
      iVar5 = (1 - (uint)bVar9) - (uint)(bVar9 != 0);
      goto LAB_00402241;
    }
    if (bVar2 == 0) break;
    bVar2 = pbVar4[1];
    bVar9 = bVar2 < pbVar7[1];
    if (bVar2 != pbVar7[1]) goto LAB_0040223c;
    pbVar4 = pbVar4 + 2;
    pbVar7 = pbVar7 + 2;
  } while (bVar2 != 0);
  iVar5 = 0;
LAB_00402241:
  if (iVar5 == 0) {
    wsprintfA(&stack0x00000bf4,&DAT_0040c2e8);
    wsprintfA(&stack0x00000ff4,&DAT_0040c2e8);
  }
  FUN_00401000(&stack0x000013f4,&stack0x00000bf4,&stack0x00000ff4);
  FUN_00401180(&DAT_0040d588,s_IniKeyCD_0040c2d0,&stack0x000007f4,0x400,PTR_s_Paths_0040c204,
               &stack0x000003f4);
  GetPrivateProfileStringA
            (&stack0x00000ff4,&stack0x000007f4,&DAT_0040d540,(LPSTR)&local_c,0x400,&stack0x00000bf4)
  ;
  uVar6 = 0xffffffff;
  ppvVar8 = &local_c;
  do {
    if (uVar6 == 0) break;
    uVar6 = uVar6 - 1;
    cVar1 = *(char *)ppvVar8;
    ppvVar8 = (void **)((int)ppvVar8 + 1);
  } while (cVar1 != '\0');
  if (((short)(~uVar6 - 1) != 0) && (uVar6 = ~uVar6 - 1 & 0xffff, (&stack0xfffffff3)[uVar6] == '\\')
     ) {
    (&stack0xfffffff3)[uVar6] = 0;
  }
  FUN_004010c0(&DAT_0040d588,s_CDRoot_0040c2c8,(char *)&local_c);
  FUN_00401180(&DAT_0040d588,s_IniKeyHD_0040c2bc,&stack0x000007f4,0x400,PTR_s_Paths_0040c204,
               &stack0x000003f4);
  GetPrivateProfileStringA
            (&stack0x00000ff4,&stack0x000007f4,&DAT_0040d540,(LPSTR)&local_c,0x400,&stack0x00000bf4)
  ;
  uVar6 = 0xffffffff;
  ppvVar8 = &local_c;
  do {
    if (uVar6 == 0) break;
    uVar6 = uVar6 - 1;
    cVar1 = *(char *)ppvVar8;
    ppvVar8 = (void **)((int)ppvVar8 + 1);
  } while (cVar1 != '\0');
  if (((short)(~uVar6 - 1) != 0) && (uVar6 = ~uVar6 - 1 & 0xffff, (&stack0xfffffff3)[uVar6] == '\\')
     ) {
    (&stack0xfffffff3)[uVar6] = 0;
  }
  FUN_004010c0(&DAT_0040d588,s_HDRoot_0040c2b4,(char *)&local_c);
  FUN_00401180(&DAT_0040d588,s_IniKeyVersion_0040c2a4,&stack0x000007f4,0x400,PTR_s_Paths_0040c204,
               &stack0x000003f4);
  FUN_00401180(&stack0x000013f4,&stack0x000007f4,(byte *)&local_c,0x400,
               (byte *)s__EXTRNSTR_DEFAULT_STR__0040c040,(byte *)s__EXTRNSTR_DEFAULT_STR__0040c040);
  FUN_004010c0(&DAT_0040d588,s_InstalledVersion_0040c290,(char *)&local_c);
  uVar6 = FUN_00401180(&DAT_0040d588,s_Volume_0040c288,(byte *)&local_c,0x400,PTR_s_Paths_0040c204,
                       &stack0x000003f4);
  if ((short)uVar6 < 1) {
    FUN_00401180(&DAT_0040d588,s_VolumeKey_0040c27c,&stack0x000007f4,0x400,PTR_s_Paths_0040c204,
                 &stack0x000003f4);
    FUN_00401180(&stack0x000013f4,&stack0x000007f4,(byte *)&local_c,0x400,
                 (byte *)s__EXTRNSTR_DEFAULT_STR__0040c040,(byte *)s__EXTRNSTR_DEFAULT_STR__0040c040
                );
  }
  FUN_004010c0(&DAT_0040d588,s_Volume_0040c288,(char *)&local_c);
  FUN_00401180(&DAT_0040d588,s_ChkFile_0040c274,(byte *)&local_c,0x400,PTR_s_Paths_0040c204,
               &stack0x000003f4);
  FUN_004010c0(&DAT_0040d588,s_ChkFile_0040c274,(char *)&local_c);
  FUN_00401180(&DAT_0040d588,s_Launch_0040c26c,(byte *)&local_c,0x400,PTR_s_Paths_0040c204,
               &stack0x000003f4);
  FUN_004010c0(&DAT_0040d588,s_Launch_0040c26c,(char *)&local_c);
  FUN_00401180(&DAT_0040d588,s_LaunchArgs_0040c260,(byte *)&local_c,0x400,PTR_s_Paths_0040c204,
               &stack0x000003f4);
  FUN_004010c0(&DAT_0040d588,s_LaunchArgs_0040c260,(char *)&local_c);
  FUN_00401180(&DAT_0040d588,s_Setup_0040c258,(byte *)&local_c,0x400,PTR_s_Paths_0040c204,
               &stack0x000003f4);
  FUN_004010c0(&DAT_0040d588,s_Setup_0040c258,(char *)&local_c);
  FUN_00401180(&DAT_0040d588,s_SetupArgs_0040c24c,(byte *)&local_c,0x400,PTR_s_Paths_0040c204,
               &stack0x000003f4);
  FUN_004010c0(&DAT_0040d588,s_SetupArgs_0040c24c,(char *)&local_c);
  uVar6 = FUN_00401060((undefined4 *)&stack0x000013f4);
  ExceptionList = in_stack_00001810;
  return uVar6 & 0xffff0000;
}


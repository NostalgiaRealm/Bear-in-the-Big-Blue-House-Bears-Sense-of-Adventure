/* KAHELP.EXE 00402620 FUN_00402620 | reconstructed */

bool FUN_00402620(void)

{
  int iVar1;
  char local_81c [4];
  char local_818 [4];
  char local_814 [2];
  char local_812;
  char local_810 [4];
  char local_80c [4];
  char local_808 [4];
  char local_804 [4];
  byte local_800 [1024];
  byte local_400 [1024];
  
  local_81c = (char  [4])s_MayInstall_004082cc._0_4_;
  local_818 = (char  [4])s_MayInstall_004082cc._4_4_;
  local_814 = (char  [2])s_MayInstall_004082cc._8_2_;
  local_812 = s_MayInstall_004082cc[10];
  local_810 = (char  [4])s_MayInstallTit_004082bc._0_4_;
  local_80c = (char  [4])s_MayInstallTit_004082bc._4_4_;
  local_808 = (char  [4])s_MayInstallTit_004082bc._8_4_;
  local_804._0_2_ = s_MayInstallTit_004082bc._12_2_;
  FUN_00401180(&DAT_0040a938,local_81c,local_400,0x400,PTR_s_Strings_00408054,
               (byte *)s__EXTRNSTR_DEFAULT_STR__00408030);
  FUN_00401180(&DAT_0040a938,local_810,local_800,0x400,PTR_s_Strings_00408054,
               (byte *)s__EXTRNSTR_DEFAULT_STR__00408030);
  if ((local_400[0] != 0) && (local_800[0] != 0)) {
    iVar1 = MessageBoxA((HWND)0x0,(LPCSTR)local_400,(LPCSTR)local_800,0x2034);
    return iVar1 == 6;
  }
  return true;
}


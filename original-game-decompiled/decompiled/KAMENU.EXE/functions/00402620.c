/* KAMENU.EXE 00402620 FUN_00402620 | reconstructed */

bool FUN_00402620(void)

{
  int iVar1;
  int iVar2;
  undefined4 local_120 [16];
  char local_e0 [32];
  byte local_c0 [64];
  byte local_80 [64];
  byte local_40 [64];
  
  FUN_00401920(&DAT_0040d588,s_CDRoot_0040c2c8,(char *)local_120,0x40);
  FUN_00401920(&DAT_0040d588,s_Volume_0040c288,(char *)local_c0,0x40);
  if (((char)local_120[0] != '\0') && (local_c0[0] != 0)) {
    FUN_00401180(&DAT_0040d588,s_NeedCD_0040c388,local_40,0x40,PTR_s_Strings_0040c208,
                 (byte *)s__EXTRNSTR_DEFAULT_STR__0040c040);
    FUN_00401180(&DAT_0040d588,s_NeedCDTit_0040c058,local_80,0x40,PTR_s_Strings_0040c208,
                 (byte *)s__EXTRNSTR_DEFAULT_STR__0040c040);
    GetPrivateProfileStringA
              (s_DEBUG_0040c344,s_NoCdCheck_0040c37c,&DAT_0040c354,local_e0,0x20,s_KA_INI_0040c358);
    if (local_e0[0] != '1') {
      iVar2 = 4;
      iVar1 = FUN_00402770((char)local_120[0],local_c0);
      while ((iVar1 == 0 && (iVar2 != 2))) {
        iVar2 = MessageBoxA((HWND)0x0,(LPCSTR)local_40,(LPCSTR)local_80,0x2035);
        if (iVar2 == 2) {
          FUN_00401d90(s_Cancelled_trying_to_find_cd_0040c360,(LPCSTR)0x0);
        }
        iVar1 = FUN_00402770((char)local_120[0],local_c0);
      }
      return iVar2 == 4;
    }
  }
  return true;
}


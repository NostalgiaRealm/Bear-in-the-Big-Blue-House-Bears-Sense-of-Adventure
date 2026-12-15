/* AUTORUN.EXE 00404da0 FUN_00404da0 | reconstructed */

bool FUN_00404da0(void)

{
  int iVar1;
  int iVar2;
  undefined4 auStack_120 [16];
  char acStack_e0 [32];
  char acStack_c0 [64];
  byte abStack_80 [64];
  byte abStack_40 [64];
  
  FUN_00404350(&DAT_00413bf8,s_CDRoot_00412744,(char *)auStack_120,0x40);
  FUN_00404350(&DAT_00413bf8,s_Volume_0041274c,acStack_c0,0x40);
  if (((char)auStack_120[0] != '\0') && (acStack_c0[0] != '\0')) {
    FUN_00403c30(&DAT_00413bf8,(LPCSTR)0x412754,abStack_40,0x40,PTR_s_Strings_00412530,
                 s__EXTRNSTR_DEFAULT_STR__00412768);
    FUN_00403c30(&DAT_00413bf8,s_NeedCDTit_0041275c,abStack_80,0x40,PTR_s_Strings_00412530,
                 s__EXTRNSTR_DEFAULT_STR__00412780);
    GetPrivateProfileStringA
              (s_DEBUG_004127b0,s_NoCdCheck_004127a4,(LPCSTR)0x4127a0,acStack_e0,0x20,
               (LPCSTR)0x412798);
    if (acStack_e0[0] != '1') {
      iVar2 = 4;
      iVar1 = FUN_00404ee0(auStack_120[0],acStack_c0);
      while ((iVar1 == 0 && (iVar2 == 4))) {
        iVar2 = MessageBoxA((HWND)0x0,(LPCSTR)abStack_40,(LPCSTR)abStack_80,0x2035);
        iVar1 = FUN_00404ee0(auStack_120[0],acStack_c0);
      }
      return iVar2 == 4;
    }
  }
  return true;
}


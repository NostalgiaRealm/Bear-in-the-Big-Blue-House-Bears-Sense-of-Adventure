/* KAHELP.EXE 00402260 FUN_00402260 | reconstructed */

int __cdecl FUN_00402260(int param_1)

{
  int iVar1;
  char *pcVar2;
  byte local_800 [1024];
  byte local_400 [1024];
  
  iVar1 = 0;
  switch(*(undefined4 *)(param_1 + 0x20)) {
  case 2:
    FUN_00401180(&DAT_0040a938,s_FileNotFound_004082ac,local_400,0x400,PTR_s_Strings_00408054,
                 (byte *)s__EXTRNSTR_DEFAULT_STR__00408030);
    pcVar2 = s_FileNotFoundTit_0040829c;
    break;
  case 3:
    FUN_00401180(&DAT_0040a938,s_PathNotFound_0040828c,local_400,0x400,PTR_s_Strings_00408054,
                 (byte *)s__EXTRNSTR_DEFAULT_STR__00408030);
    pcVar2 = s_PathNotFoundTit_0040827c;
    break;
  default:
    goto switchD_00402284_caseD_4;
  case 5:
    FUN_00401180(&DAT_0040a938,s_AccessDenied_0040826c,local_400,0x400,PTR_s_Strings_00408054,
                 (byte *)s__EXTRNSTR_DEFAULT_STR__00408030);
    pcVar2 = s_AccessDeniedTit_0040825c;
    break;
  case 8:
    FUN_00401180(&DAT_0040a938,s_OutOfMemory_00408250,local_400,0x400,PTR_s_Strings_00408054,
                 (byte *)s__EXTRNSTR_DEFAULT_STR__00408030);
    pcVar2 = s_OutOfMemoryTit_00408240;
    break;
  case 0x1a:
    FUN_00401180(&DAT_0040a938,s_NoShare_0040821c,local_400,0x400,PTR_s_Strings_00408054,
                 (byte *)s__EXTRNSTR_DEFAULT_STR__00408030);
    pcVar2 = s_NoShareTit_00408210;
    break;
  case 0x1b:
    FUN_00401180(&DAT_0040a938,s_BadAssoc_00408204,local_400,0x400,PTR_s_Strings_00408054,
                 (byte *)s__EXTRNSTR_DEFAULT_STR__00408030);
    pcVar2 = s_BadAssocTit_004081f8;
    break;
  case 0x1c:
    FUN_00401180(&DAT_0040a938,s_DDETimeout_004081d8,local_400,0x400,PTR_s_Strings_00408054,
                 (byte *)s__EXTRNSTR_DEFAULT_STR__00408030);
    pcVar2 = s_DDETimeoutTit_004081c8;
    break;
  case 0x1d:
    FUN_00401180(&DAT_0040a938,s_DDEFail_004081c0,local_400,0x400,PTR_s_Strings_00408054,
                 (byte *)s__EXTRNSTR_DEFAULT_STR__00408030);
    pcVar2 = s_DDEFailTit_004081b4;
    break;
  case 0x1e:
    FUN_00401180(&DAT_0040a938,s_DDEBusy_004081ac,local_400,0x400,PTR_s_Strings_00408054,
                 (byte *)s__EXTRNSTR_DEFAULT_STR__00408030);
    pcVar2 = s_DDEBusyTit_004081a0;
    break;
  case 0x1f:
    FUN_00401180(&DAT_0040a938,s_NoAssoc_004081f0,local_400,0x400,PTR_s_Strings_00408054,
                 (byte *)s__EXTRNSTR_DEFAULT_STR__00408030);
    pcVar2 = s_NoAssocTit_004081e4;
    break;
  case 0x20:
    FUN_00401180(&DAT_0040a938,s_DLLNotFound_00408234,local_400,0x400,PTR_s_Strings_00408054,
                 (byte *)s__EXTRNSTR_DEFAULT_STR__00408030);
    pcVar2 = s_DLLNotFoundTit_00408224;
  }
  FUN_00401180(&DAT_0040a938,pcVar2,local_800,0x400,PTR_s_Strings_00408054,
               (byte *)s__EXTRNSTR_DEFAULT_STR__00408030);
  iVar1 = 1;
switchD_00402284_caseD_4:
  if (iVar1 == 1) {
    MessageBoxA((HWND)0x0,(LPCSTR)local_400,(LPCSTR)local_800,0x2030);
  }
  return iVar1;
}


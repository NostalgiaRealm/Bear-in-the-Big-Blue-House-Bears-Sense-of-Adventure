/* KAMENU.EXE 00402950 FUN_00402950 | reconstructed */

undefined4 __cdecl FUN_00402950(int param_1)

{
  undefined4 uVar1;
  char *pcVar2;
  byte local_800 [1024];
  byte local_400 [1024];
  
  uVar1 = 0;
  switch(*(undefined4 *)(param_1 + 0x20)) {
  case 2:
    FUN_00401180(&DAT_0040d588,s_FileNotFound_0040c4bc,local_400,0x400,PTR_s_Strings_0040c208,
                 (byte *)s__EXTRNSTR_DEFAULT_STR__0040c040);
    pcVar2 = s_FileNotFoundTit_0040c4ac;
    break;
  case 3:
    FUN_00401180(&DAT_0040d588,s_PathNotFound_0040c49c,local_400,0x400,PTR_s_Strings_0040c208,
                 (byte *)s__EXTRNSTR_DEFAULT_STR__0040c040);
    pcVar2 = s_PathNotFoundTit_0040c48c;
    break;
  default:
    goto switchD_00402974_caseD_4;
  case 5:
    FUN_00401180(&DAT_0040d588,s_AccessDenied_0040c47c,local_400,0x400,PTR_s_Strings_0040c208,
                 (byte *)s__EXTRNSTR_DEFAULT_STR__0040c040);
    pcVar2 = s_AccessDeniedTit_0040c46c;
    break;
  case 8:
    FUN_00401180(&DAT_0040d588,s_OutOfMemory_0040c460,local_400,0x400,PTR_s_Strings_0040c208,
                 (byte *)s__EXTRNSTR_DEFAULT_STR__0040c040);
    pcVar2 = s_OutOfMemoryTit_0040c450;
    break;
  case 0x1a:
    FUN_00401180(&DAT_0040d588,s_NoShare_0040c42c,local_400,0x400,PTR_s_Strings_0040c208,
                 (byte *)s__EXTRNSTR_DEFAULT_STR__0040c040);
    pcVar2 = s_NoShareTit_0040c420;
    break;
  case 0x1b:
    FUN_00401180(&DAT_0040d588,s_BadAssoc_0040c414,local_400,0x400,PTR_s_Strings_0040c208,
                 (byte *)s__EXTRNSTR_DEFAULT_STR__0040c040);
    pcVar2 = s_BadAssocTit_0040c408;
    break;
  case 0x1c:
    FUN_00401180(&DAT_0040d588,s_DDETimeout_0040c3e8,local_400,0x400,PTR_s_Strings_0040c208,
                 (byte *)s__EXTRNSTR_DEFAULT_STR__0040c040);
    pcVar2 = s_DDETimeoutTit_0040c3d8;
    break;
  case 0x1d:
    FUN_00401180(&DAT_0040d588,s_DDEFail_0040c3d0,local_400,0x400,PTR_s_Strings_0040c208,
                 (byte *)s__EXTRNSTR_DEFAULT_STR__0040c040);
    pcVar2 = s_DDEFailTit_0040c3c4;
    break;
  case 0x1e:
    FUN_00401180(&DAT_0040d588,s_DDEBusy_0040c3bc,local_400,0x400,PTR_s_Strings_0040c208,
                 (byte *)s__EXTRNSTR_DEFAULT_STR__0040c040);
    pcVar2 = s_DDEBusyTit_0040c3b0;
    break;
  case 0x1f:
    FUN_00401180(&DAT_0040d588,s_NoAssoc_0040c400,local_400,0x400,PTR_s_Strings_0040c208,
                 (byte *)s__EXTRNSTR_DEFAULT_STR__0040c040);
    pcVar2 = s_NoAssocTit_0040c3f4;
    break;
  case 0x20:
    FUN_00401180(&DAT_0040d588,s_DLLNotFound_0040c444,local_400,0x400,PTR_s_Strings_0040c208,
                 (byte *)s__EXTRNSTR_DEFAULT_STR__0040c040);
    pcVar2 = s_DLLNotFoundTit_0040c434;
  }
  FUN_00401180(&DAT_0040d588,pcVar2,local_800,0x400,PTR_s_Strings_0040c208,
               (byte *)s__EXTRNSTR_DEFAULT_STR__0040c040);
  uVar1 = 1;
  MessageBoxA((HWND)0x0,(LPCSTR)local_400,(LPCSTR)local_800,0x2030);
switchD_00402974_caseD_4:
  return uVar1;
}


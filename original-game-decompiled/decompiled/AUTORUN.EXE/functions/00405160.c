/* AUTORUN.EXE 00405160 FUN_00405160 | reconstructed */

undefined4 FUN_00405160(int param_1)

{
  undefined4 uVar1;
  char *pcVar2;
  char *pcVar3;
  byte abStack_800 [1024];
  byte abStack_400 [1024];
  
  uVar1 = 0;
  switch(*(undefined4 *)(param_1 + 0x20)) {
  case 2:
    FUN_00403c30(&DAT_00413bf8,s_FileNotFound_004127e0,abStack_400,0x400,PTR_s_Strings_00412530,
                 s__EXTRNSTR_DEFAULT_STR__004127c8);
    pcVar3 = s__EXTRNSTR_DEFAULT_STR__004127f0;
    pcVar2 = s_FileNotFoundTit_00412808;
    break;
  case 3:
    FUN_00403c30(&DAT_00413bf8,s_PathNotFound_00412830,abStack_400,0x400,PTR_s_Strings_00412530,
                 s__EXTRNSTR_DEFAULT_STR__00412818);
    pcVar3 = s__EXTRNSTR_DEFAULT_STR__00412840;
    pcVar2 = s_PathNotFoundTit_00412858;
    break;
  default:
    goto LAB_004054bd;
  case 5:
    FUN_00403c30(&DAT_00413bf8,s_AccessDenied_00412880,abStack_400,0x400,PTR_s_Strings_00412530,
                 s__EXTRNSTR_DEFAULT_STR__00412868);
    pcVar3 = s__EXTRNSTR_DEFAULT_STR__00412890;
    pcVar2 = s_AccessDeniedTit_004128a8;
    break;
  case 8:
    FUN_00403c30(&DAT_00413bf8,s_OutOfMemory_004128d0,abStack_400,0x400,PTR_s_Strings_00412530,
                 s__EXTRNSTR_DEFAULT_STR__004128b8);
    pcVar3 = s__EXTRNSTR_DEFAULT_STR__004128dc;
    pcVar2 = s_OutOfMemoryTit_004128f4;
    break;
  case 0x1a:
    FUN_00403c30(&DAT_00413bf8,s_NoShare_00412968,abStack_400,0x400,PTR_s_Strings_00412530,
                 s__EXTRNSTR_DEFAULT_STR__00412950);
    pcVar3 = s__EXTRNSTR_DEFAULT_STR__00412970;
    pcVar2 = s_NoShareTit_00412988;
    break;
  case 0x1b:
    FUN_00403c30(&DAT_00413bf8,s_BadAssoc_004129ac,abStack_400,0x400,PTR_s_Strings_00412530,
                 s__EXTRNSTR_DEFAULT_STR__00412994);
    pcVar3 = s__EXTRNSTR_DEFAULT_STR__004129b8;
    pcVar2 = s_BadAssocTit_004129d0;
    break;
  case 0x1c:
    FUN_00403c30(&DAT_00413bf8,s_DDETimeout_00412a38,abStack_400,0x400,PTR_s_Strings_00412530,
                 s__EXTRNSTR_DEFAULT_STR__00412a20);
    pcVar3 = s__EXTRNSTR_DEFAULT_STR__00412a44;
    pcVar2 = s_DDETimeoutTit_00412a5c;
    break;
  case 0x1d:
    FUN_00403c30(&DAT_00413bf8,s_DDEFail_00412a84,abStack_400,0x400,PTR_s_Strings_00412530,
                 s__EXTRNSTR_DEFAULT_STR__00412a6c);
    pcVar3 = s__EXTRNSTR_DEFAULT_STR__00412a8c;
    pcVar2 = s_DDEFailTit_00412aa4;
    break;
  case 0x1e:
    FUN_00403c30(&DAT_00413bf8,s_DDEBusy_00412ac8,abStack_400,0x400,PTR_s_Strings_00412530,
                 s__EXTRNSTR_DEFAULT_STR__00412ab0);
    pcVar3 = s__EXTRNSTR_DEFAULT_STR__00412ad0;
    pcVar2 = s_DDEBusyTit_00412ae8;
    break;
  case 0x1f:
    FUN_00403c30(&DAT_00413bf8,s_NoAssoc_004129f4,abStack_400,0x400,PTR_s_Strings_00412530,
                 s__EXTRNSTR_DEFAULT_STR__004129dc);
    pcVar3 = s__EXTRNSTR_DEFAULT_STR__004129fc;
    pcVar2 = s_NoAssocTit_00412a14;
    break;
  case 0x20:
    FUN_00403c30(&DAT_00413bf8,s_DLLNotFound_0041291c,abStack_400,0x400,PTR_s_Strings_00412530,
                 s__EXTRNSTR_DEFAULT_STR__00412904);
    pcVar3 = s__EXTRNSTR_DEFAULT_STR__00412928;
    pcVar2 = s_DLLNotFoundTit_00412940;
  }
  FUN_00403c30(&DAT_00413bf8,pcVar2,abStack_800,0x400,PTR_s_Strings_00412530,pcVar3);
  uVar1 = 1;
  MessageBoxA((HWND)0x0,(LPCSTR)abStack_400,(LPCSTR)abStack_800,0x2030);
LAB_004054bd:
  return uVar1;
}


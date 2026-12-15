/* AUTORUN.EXE 00406b10 FUN_00406b10 | reconstructed */

void __thiscall FUN_00406b10(void *this,undefined4 param_1,undefined4 param_2)

{
  void *this_00;
  uint uVar1;
  char *pcVar2;
  char *pcVar3;
  char *pcVar4;
  byte local_800 [1024];
  byte local_400 [1024];
  
  this_00 = (void *)FUN_00402b90(*(int *)((int)this + 4));
  switch(param_2) {
  case 2:
    FUN_00403c30(this_00,s_FileNotFound_00412b70,local_400,0x400,PTR_s_Strings_00412b4c,
                 s__EXTRNSTR_DEFAULT_STR__00412b58);
    pcVar4 = s__EXTRNSTR_DEFAULT_STR__00412b80;
    pcVar3 = s__EXTRNSTR_DEFAULT_STR__00412b98;
    pcVar2 = s_FileNotFoundTit_00412bb0;
    break;
  case 3:
    FUN_00403c30(this_00,s_PathNotFound_00412bd8,local_400,0x400,PTR_s_Strings_00412b4c,
                 s__EXTRNSTR_DEFAULT_STR__00412bc0);
    pcVar4 = s__EXTRNSTR_DEFAULT_STR__00412be8;
    pcVar3 = s__EXTRNSTR_DEFAULT_STR__00412c00;
    pcVar2 = s_PathNotFoundTit_00412c18;
    break;
  default:
    goto switchD_00406b3f_caseD_4;
  case 5:
    FUN_00403c30(this_00,s_AccessDenied_00412c40,local_400,0x400,PTR_s_Strings_00412b4c,
                 s__EXTRNSTR_DEFAULT_STR__00412c28);
    pcVar4 = s__EXTRNSTR_DEFAULT_STR__00412c50;
    pcVar3 = s__EXTRNSTR_DEFAULT_STR__00412c68;
    pcVar2 = s_AccessDeniedTit_00412c80;
    break;
  case 8:
    FUN_00403c30(this_00,s_OutOfMem_00412ca8,local_400,0x400,PTR_s_Strings_00412b4c,
                 s__EXTRNSTR_DEFAULT_STR__00412c90);
    pcVar4 = s__EXTRNSTR_DEFAULT_STR__00412cb4;
    pcVar3 = s__EXTRNSTR_DEFAULT_STR__00412ccc;
    pcVar2 = s_OutOfMemTit_00412ce4;
    break;
  case 0x1a:
    FUN_00403c30(this_00,s_ShareViolation_00412d6c,local_400,0x400,PTR_s_Strings_00412b4c,
                 s__EXTRNSTR_DEFAULT_STR__00412d54);
    pcVar4 = s__EXTRNSTR_DEFAULT_STR__00412d7c;
    pcVar3 = s__EXTRNSTR_DEFAULT_STR__00412d94;
    pcVar2 = s_ShareViolationTit_00412dac;
    break;
  case 0x1b:
    FUN_00403c30(this_00,s_AssocIncomplete_00412dd8,local_400,0x400,PTR_s_Strings_00412b4c,
                 s__EXTRNSTR_DEFAULT_STR__00412dc0);
    pcVar4 = s__EXTRNSTR_DEFAULT_STR__00412de8;
    pcVar3 = s__EXTRNSTR_DEFAULT_STR__00412e00;
    pcVar2 = s_AssocIncompleteTit_00412e18;
    break;
  case 0x1c:
    FUN_00403c30(this_00,s_DdeTimeout_00412e44,local_400,0x400,PTR_s_Strings_00412b4c,
                 s__EXTRNSTR_DEFAULT_STR__00412e2c);
    pcVar4 = s__EXTRNSTR_DEFAULT_STR__00412e50;
    pcVar3 = s__EXTRNSTR_DEFAULT_STR__00412e68;
    pcVar2 = s_DdeTimeoutTit_00412e80;
    break;
  case 0x1d:
    FUN_00403c30(this_00,s_DdeFail_00412ea8,local_400,0x400,PTR_s_Strings_00412b4c,
                 s__EXTRNSTR_DEFAULT_STR__00412e90);
    pcVar4 = s__EXTRNSTR_DEFAULT_STR__00412eb0;
    pcVar3 = s__EXTRNSTR_DEFAULT_STR__00412ec8;
    pcVar2 = s_DdeFailTit_00412ee0;
    break;
  case 0x1e:
    FUN_00403c30(this_00,s_DdeBusy_00412f04,local_400,0x400,PTR_s_Strings_00412b4c,
                 s__EXTRNSTR_DEFAULT_STR__00412eec);
    pcVar4 = s__EXTRNSTR_DEFAULT_STR__00412f0c;
    pcVar3 = s__EXTRNSTR_DEFAULT_STR__00412f24;
    pcVar2 = s_DdeBusyTit_00412f3c;
    break;
  case 0x1f:
    FUN_00403c30(this_00,s_NoAssoc_00412f60,local_400,0x400,PTR_s_Strings_00412b4c,
                 s__EXTRNSTR_DEFAULT_STR__00412f48);
    pcVar4 = s__EXTRNSTR_DEFAULT_STR__00412f68;
    pcVar3 = s__EXTRNSTR_DEFAULT_STR__00412f80;
    pcVar2 = s_NoAssocTit_00412f98;
    break;
  case 0x20:
    FUN_00403c30(this_00,s_DllNotFound_00412d08,local_400,0x400,PTR_s_Strings_00412b4c,
                 s__EXTRNSTR_DEFAULT_STR__00412cf0);
    pcVar4 = s__EXTRNSTR_DEFAULT_STR__00412d14;
    pcVar3 = s__EXTRNSTR_DEFAULT_STR__00412d2c;
    pcVar2 = s_DllNotFoundTit_00412d44;
  }
  uVar1 = FUN_00403c30(this_00,pcVar2,local_800,0x400,pcVar3,pcVar4);
  if (0 < (short)uVar1) {
    MessageBoxA(*(HWND *)((int)this + 8),(LPCSTR)local_400,(LPCSTR)local_800,0);
  }
switchD_00406b3f_caseD_4:
  return;
}


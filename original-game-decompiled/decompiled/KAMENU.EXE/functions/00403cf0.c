/* KAMENU.EXE 00403cf0 FUN_00403cf0 | reconstructed */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

short __cdecl FUN_00403cf0(undefined4 param_1,double param_2)

{
  double dVar1;
  LSTATUS LVar2;
  int iVar3;
  short sVar4;
  CHAR *pCVar5;
  float10 extraout_ST0;
  longlong lVar6;
  char *pcVar7;
  HKEY local_144;
  int local_140;
  CHAR local_13c [52];
  CHAR local_108 [260];
  
  pcVar7 = s_SOFTWARE_Microsoft_Windows_Curre_0040c964;
  pCVar5 = local_13c;
  for (iVar3 = 0xd; iVar3 != 0; iVar3 = iVar3 + -1) {
    *(undefined4 *)pCVar5 = *(undefined4 *)pcVar7;
    pcVar7 = pcVar7 + 4;
    pCVar5 = pCVar5 + 4;
  }
  LVar2 = RegOpenKeyA((HKEY)0x80000002,local_13c,&local_144);
  if (LVar2 != 0) {
    FUN_00401d90(s_Couldn_t_open_Microsoft_Uninstal_0040c930,(LPCSTR)0x0);
    return -1;
  }
  sVar4 = 0;
  for (dVar1 = _DAT_0040b178; dVar1 < param_2; dVar1 = dVar1 + _DAT_0040b168) {
    lVar6 = __ftol();
    local_140 = (int)(short)lVar6;
    if (extraout_ST0 - (float10)local_140 == (float10)_DAT_0040b170) {
      pcVar7 = s__s_s__1_1f_0040c924;
    }
    else {
      pcVar7 = s__s_s___2f_0040c918;
    }
    FUN_004046dc(local_108,(byte *)pcVar7);
    LVar2 = RegDeleteKeyA(local_144,local_108);
    if (LVar2 == 0) {
      FUN_00401d90(local_108,s_Deleted_old_uninstall_referance_0040c8f8);
      sVar4 = sVar4 + 1;
    }
  }
  RegCloseKey(local_144);
  return sVar4;
}


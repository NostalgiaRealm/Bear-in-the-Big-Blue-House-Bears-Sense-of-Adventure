/* BEAR.EXE 0049f4c0 FUN_0049f4c0 | reconstructed */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

LPSTR __cdecl FUN_0049f4c0(char *param_1,LPCSTR param_2,LPSTR param_3)

{
  LPSTR pCVar1;
  LPSTR pCVar2;
  DWORD DVar3;
  LPSTR nBufferLength;
  
  if ((param_2 == (LPCSTR)0x0) || (*param_2 == '\0')) {
    pCVar1 = (LPSTR)FUN_0049e070(param_1,(uint)param_3);
    return pCVar1;
  }
  pCVar1 = param_1;
  nBufferLength = param_3;
  if (param_1 == (char *)0x0) {
    pCVar1 = (LPSTR)FUN_004a3f70(0x104);
    if (pCVar1 == (LPSTR)0x0) {
      _DAT_004d2f1c = 0xc;
      return (LPSTR)0x0;
    }
    nBufferLength = (LPSTR)0x104;
  }
  pCVar2 = (LPSTR)GetFullPathNameA(param_2,(DWORD)nBufferLength,pCVar1,&param_3);
  if (pCVar2 < nBufferLength) {
    if (pCVar2 != (LPSTR)0x0) {
      return pCVar1;
    }
    if (param_1 == (char *)0x0) {
      FUN_004a4630(pCVar1);
    }
    DVar3 = GetLastError();
    FUN_004a3540(DVar3);
    return (LPSTR)0x0;
  }
  if (param_1 == (char *)0x0) {
    FUN_004a4630(pCVar1);
  }
  _DAT_004d2f1c = 0x22;
  return (LPSTR)0x0;
}


/* Tibere.exe 00491480 FUN_00491480 | reconstructed */

ushort * __cdecl FUN_00491480(LPCSTR param_1,LPCSTR param_2,LPCSTR param_3,char *param_4)

{
  ushort *_Dest;
  BOOL BVar1;
  int iVar2;
  DWORD *pDVar3;
  DWORD local_4c;
  HWND local_48;
  HMODULE local_44;
  LPCSTR local_40;
  DWORD local_34;
  ushort *local_30;
  DWORD local_2c;
  LPCSTR local_1c;
  DWORD local_18;
  LPCSTR local_10;
  
  _Dest = FUN_0046f980(0x104,(uint *)s_C__bear1_code_grizzly_stucco_cod_004c64a8,0xd,8);
  if ((param_4 != (char *)0x0) && (*param_4 != '\0')) {
    _strncpy((char *)_Dest,param_4,0x104);
  }
  pDVar3 = &local_4c;
  for (iVar2 = 0x13; iVar2 != 0; iVar2 = iVar2 + -1) {
    *pDVar3 = 0;
    pDVar3 = pDVar3 + 1;
  }
  local_4c = 0x4c;
  local_48 = GetActiveWindow();
  local_44 = GetModuleHandleA((LPCSTR)0x0);
  local_40 = param_2;
  local_34 = 1;
  local_2c = 0x104;
  local_1c = param_1;
  local_18 = 0x80e;
  local_10 = param_3;
  local_30 = _Dest;
  BVar1 = GetOpenFileNameA((LPOPENFILENAMEA)&local_4c);
  if (BVar1 == 0) {
    FUN_00470210(_Dest,(uint *)s_C__bear1_code_grizzly_stucco_cod_004c64a8,0x22);
    return (ushort *)0x0;
  }
  return _Dest;
}


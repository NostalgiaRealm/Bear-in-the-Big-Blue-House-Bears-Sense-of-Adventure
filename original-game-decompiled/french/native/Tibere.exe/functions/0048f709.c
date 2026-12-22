/* Tibere.exe 0048f709 FUN_0048f709 | reconstructed */

bool __fastcall
FUN_0048f709(uint *param_1,LPCSTR param_2,byte param_3,LPDWORD param_4,LPBYTE param_5,DWORD param_6,
            HKEY param_7)

{
  HKEY lpcbData;
  LSTATUS LVar1;
  bool bVar2;
  uint local_110 [65];
  uint *local_c;
  LPCSTR local_8;
  
  lpcbData = param_7;
  bVar2 = false;
  param_7->unused = 0;
  local_c = param_1;
  local_8 = param_2;
  FUN_0048f6c5(param_3,(int)local_110,0x104);
  FUN_0048f4a4(local_110,local_c,0x104);
  LVar1 = RegOpenKeyExA((HKEY)(-0x7ffffffe - (uint)((param_3 & 1) != 0)),(LPCSTR)local_110,0,0x20019
                        ,&param_7);
  if (LVar1 == 0) {
    lpcbData->unused = param_6;
    LVar1 = RegQueryValueExA(param_7,local_8,(LPDWORD)0x0,param_4,param_5,(LPDWORD)lpcbData);
    bVar2 = LVar1 == 0;
    RegCloseKey(param_7);
  }
  return bVar2;
}


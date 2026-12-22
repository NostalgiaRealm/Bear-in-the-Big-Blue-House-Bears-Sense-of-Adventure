/* Tibere.exe 0048f8fa FUN_0048f8fa | reconstructed */

bool __fastcall
FUN_0048f8fa(uint *param_1,LPCSTR param_2,uint param_3,DWORD param_4,BYTE *param_5,DWORD param_6)

{
  LSTATUS LVar1;
  bool bVar2;
  char *pcVar3;
  uint local_118 [65];
  DWORD local_14;
  uint *local_10;
  LPCSTR local_c;
  HKEY local_8;
  
  bVar2 = false;
  if ((param_3 & 2) == 0) {
    pcVar3 = "Software\\Knowledge Adventure\\";
  }
  else {
    pcVar3 = "Software\\AdventureLink\\";
  }
  local_10 = param_1;
  local_c = param_2;
  FUN_0048f28d((int)local_118,(uint *)pcVar3,0x104);
  FUN_0048f4a4(local_118,local_10,0x104);
  LVar1 = RegCreateKeyExA((HKEY)(-0x7ffffffe - (uint)((param_3 & 1) != 0)),(LPCSTR)local_118,0,
                          (LPSTR)0x0,0,0x20006,(LPSECURITY_ATTRIBUTES)0x0,&local_8,&local_14);
  if (LVar1 == 0) {
    LVar1 = RegSetValueExA(local_8,local_c,0,param_4,param_5,param_6);
    bVar2 = LVar1 == 0;
    if ((param_3 & 8) != 0) {
      RegFlushKey(local_8);
    }
    RegCloseKey(local_8);
  }
  return bVar2;
}


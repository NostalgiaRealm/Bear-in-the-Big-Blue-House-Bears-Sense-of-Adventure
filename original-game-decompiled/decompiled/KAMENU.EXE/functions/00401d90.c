/* KAMENU.EXE 00401d90 FUN_00401d90 | reconstructed */

void __cdecl FUN_00401d90(LPCSTR param_1,LPCSTR param_2)

{
  int iVar1;
  DWORD DVar2;
  DWORD dwLanguageId;
  CHAR *lpBuffer;
  DWORD nSize;
  va_list *Arguments;
  char local_410 [4];
  char local_40c [4];
  char local_408 [4];
  char local_404 [4];
  CHAR local_400 [1024];
  
  if (DAT_0040d9ac == 1) {
    local_410 = (char  [4])s_Debug_Message_0040c234._0_4_;
    local_40c = (char  [4])s_Debug_Message_0040c234._4_4_;
    local_408 = (char  [4])s_Debug_Message_0040c234._8_4_;
    local_404._0_2_ = s_Debug_Message_0040c234._12_2_;
    if (param_2 == (LPCSTR)0x0) {
      param_2 = local_410;
    }
    OutputDebugStringA(param_1);
    iVar1 = MessageBoxA((HWND)0x0,param_1,param_2,0x41);
    DVar2 = GetLastError();
    if (DVar2 != 0) {
      Arguments = (va_list *)0x0;
      lpBuffer = local_400;
      nSize = 0x400;
      dwLanguageId = 0;
      DVar2 = GetLastError();
      FormatMessageA(0x1000,(LPCVOID)0x0,DVar2,dwLanguageId,lpBuffer,nSize,Arguments);
      MessageBoxA((HWND)0x0,local_400,s_GetLastError_0040c224,1);
    }
    if ((short)iVar1 == 2) {
      FUN_00404443(0);
    }
  }
  return;
}


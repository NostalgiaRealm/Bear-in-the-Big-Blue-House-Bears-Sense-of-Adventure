/* AUTORUN.EXE 00404690 FUN_00404690 | reconstructed */

void __cdecl FUN_00404690(LPCSTR param_1,LPCSTR param_2)

{
  int iVar1;
  char local_10 [4];
  char local_c [4];
  char local_8 [4];
  char local_4 [4];
  
  if (DAT_0041401c != 0) {
    local_10 = (char  [4])s_Debug_Message_0041254c._0_4_;
    local_c = (char  [4])s_Debug_Message_0041254c._4_4_;
    local_4._0_2_ = s_Debug_Message_0041254c._12_2_;
    local_8 = (char  [4])s_Debug_Message_0041254c._8_4_;
    if (param_2 == (LPCSTR)0x0) {
      param_2 = local_10;
    }
    iVar1 = MessageBoxA((HWND)0x0,param_1,param_2,0x41);
    if ((short)iVar1 == 2) {
      FUN_00407e5d(0);
    }
  }
  return;
}


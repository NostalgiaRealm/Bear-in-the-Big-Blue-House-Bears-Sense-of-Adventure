/* KAMENU.EXE 00402840 FUN_00402840 | reconstructed */

undefined4 __cdecl FUN_00402840(char *param_1,LPCSTR param_2,char *param_3)

{
  char cVar1;
  LPSTR _Str;
  char *pcVar2;
  uint uVar3;
  SHELLEXECUTEINFOA local_3c;
  
  local_3c.fMask = 0x440;
  local_3c.hwnd = (HWND)0x0;
  local_3c.lpVerb = (LPCSTR)0x0;
  local_3c.nShow = 1;
  local_3c.cbSize = 0x3c;
  local_3c.lpFile = param_1;
  local_3c.lpParameters = param_2;
  if (param_3 == (char *)0x0) {
    uVar3 = 0xffffffff;
    pcVar2 = param_1;
    do {
      if (uVar3 == 0) break;
      uVar3 = uVar3 - 1;
      cVar1 = *pcVar2;
      pcVar2 = pcVar2 + 1;
    } while (cVar1 != '\0');
    _Str = operator_new(~uVar3);
    wsprintfA(_Str,&DAT_0040c2e8,param_1);
    pcVar2 = _strrchr(_Str,0x5c);
    if (pcVar2 == (char *)0x0) {
      wsprintfA(_Str,&DAT_0040c3ac);
    }
    else {
      *pcVar2 = '\0';
    }
  }
  else {
    uVar3 = 0xffffffff;
    pcVar2 = param_3;
    do {
      if (uVar3 == 0) break;
      uVar3 = uVar3 - 1;
      cVar1 = *pcVar2;
      pcVar2 = pcVar2 + 1;
    } while (cVar1 != '\0');
    _Str = operator_new(~uVar3);
    wsprintfA(_Str,&DAT_0040c2e8,param_3);
  }
  local_3c.lpDirectory = _Str;
  FUN_00401d90(_Str,s_Working_Directory_0040c398);
  FUN_00401d90(local_3c.lpFile,local_3c.lpParameters);
  ShellExecuteExA(&local_3c);
  FUN_004041f0(_Str);
  FUN_00402950((int)&local_3c);
  DAT_0040d9a4 = local_3c.hInstApp;
  DAT_0040d9a8 = local_3c.hProcess;
  return 1;
}


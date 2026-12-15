/* KAHELP.EXE 00402190 FUN_00402190 | reconstructed */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 __cdecl FUN_00402190(char *param_1,LPCSTR param_2)

{
  char cVar1;
  LPSTR _Str;
  char *pcVar2;
  uint uVar3;
  SHELLEXECUTEINFOA local_3c;
  
  local_3c.lpParameters = param_2;
  uVar3 = 0xffffffff;
  local_3c.fMask = 0x440;
  pcVar2 = param_1;
  do {
    if (uVar3 == 0) break;
    uVar3 = uVar3 - 1;
    cVar1 = *pcVar2;
    pcVar2 = pcVar2 + 1;
  } while (cVar1 != '\0');
  local_3c.hwnd = (HWND)0x0;
  local_3c.lpVerb = (LPCSTR)0x0;
  local_3c.nShow = 1;
  local_3c.cbSize = 0x3c;
  local_3c.lpFile = param_1;
  _Str = (LPSTR)FUN_00403230(~uVar3);
  wsprintfA(_Str,&DAT_0040811c,param_1);
  pcVar2 = _strrchr(_Str,0x5c);
  if (pcVar2 == (char *)0x0) {
    wsprintfA(_Str,&DAT_0040819c);
  }
  else {
    *pcVar2 = '\0';
  }
  local_3c.lpDirectory = _Str;
  ShellExecuteExA(&local_3c);
  FUN_00403240(_Str);
  FUN_00402260((int)&local_3c);
  _DAT_0040ad54 = local_3c.hInstApp;
  _DAT_0040ad58 = local_3c.hProcess;
  return 1;
}


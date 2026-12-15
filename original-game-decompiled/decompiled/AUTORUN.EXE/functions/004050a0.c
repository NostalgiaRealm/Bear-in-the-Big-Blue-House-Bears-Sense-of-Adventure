/* AUTORUN.EXE 004050a0 FUN_004050a0 | reconstructed */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_004050a0(char *param_1,LPCSTR param_2)

{
  char cVar1;
  LPSTR _Str;
  char *pcVar2;
  uint uVar3;
  SHELLEXECUTEINFOA SStack_3c;
  
  SStack_3c.lpParameters = param_2;
  uVar3 = 0xffffffff;
  SStack_3c.fMask = 0x440;
  pcVar2 = param_1;
  do {
    if (uVar3 == 0) break;
    uVar3 = uVar3 - 1;
    cVar1 = *pcVar2;
    pcVar2 = pcVar2 + 1;
  } while (cVar1 != '\0');
  SStack_3c.hwnd = (HWND)0x0;
  SStack_3c.lpVerb = (LPCSTR)0x0;
  SStack_3c.nShow = 1;
  SStack_3c.cbSize = 0x3c;
  SStack_3c.lpFile = param_1;
  _Str = operator_new(~uVar3);
  wsprintfA(_Str,(LPCSTR)0x4127c0,param_1);
  pcVar2 = _strrchr(_Str,0x5c);
  if (pcVar2 == (char *)0x0) {
    wsprintfA(_Str,(LPCSTR)0x4127c4);
  }
  else {
    *pcVar2 = '\0';
  }
  SStack_3c.lpDirectory = _Str;
  ShellExecuteExA(&SStack_3c);
  FUN_004077f0(_Str);
  FUN_00405160(&SStack_3c);
  _DAT_00414014 = SStack_3c.hInstApp;
  _DAT_00414018 = SStack_3c.hProcess;
  return 1;
}


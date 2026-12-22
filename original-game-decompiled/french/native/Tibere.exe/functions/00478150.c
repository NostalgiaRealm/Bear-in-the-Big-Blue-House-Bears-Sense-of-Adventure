/* Tibere.exe 00478150 FUN_00478150 | reconstructed */

void __cdecl FUN_00478150(byte *param_1,undefined4 *param_2)

{
  DWORD DVar1;
  HANDLE pvVar2;
  BOOL BVar3;
  undefined4 **lpExitCode;
  UINT uExitCode;
  
  FUN_00477ed0(0x52010,param_1,param_2);
  FUN_00491423(1);
  DVar1 = GetVersion();
  if ((DVar1 & 0x80000000) != 0) {
    lpExitCode = &param_2;
    pvVar2 = GetCurrentProcess();
    BVar3 = GetExitCodeProcess(pvVar2,(LPDWORD)lpExitCode);
    if ((BVar3 != 0) && (param_2 != (undefined4 *)0x103)) {
      return;
    }
  }
  uExitCode = 1;
  pvVar2 = GetCurrentProcess();
  TerminateProcess(pvVar2,uExitCode);
  return;
}


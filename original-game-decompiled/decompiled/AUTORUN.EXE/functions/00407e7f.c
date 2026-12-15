/* AUTORUN.EXE 00407e7f FUN_00407e7f | reconstructed */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __cdecl FUN_00407e7f(UINT param_1,int param_2,int param_3)

{
  HANDLE hProcess;
  undefined4 *puVar1;
  UINT uExitCode;
  
  if (DAT_00414098 == 1) {
    uExitCode = param_1;
    hProcess = GetCurrentProcess();
    TerminateProcess(hProcess,uExitCode);
  }
  _DAT_00414094 = 1;
  DAT_00414090 = (undefined1)param_3;
  if (param_2 == 0) {
    if ((DAT_004155f8 != (undefined4 *)0x0) &&
       (puVar1 = (undefined4 *)(DAT_004155f4 - 4), DAT_004155f8 <= puVar1)) {
      do {
        if ((code *)*puVar1 != (code *)0x0) {
          (*(code *)*puVar1)();
        }
        puVar1 = puVar1 + -1;
      } while (DAT_004155f8 <= puVar1);
    }
    FUN_00407f18((undefined4 *)&DAT_00412024,(undefined4 *)&DAT_0041202c);
  }
  FUN_00407f18((undefined4 *)&DAT_00412030,(undefined4 *)&DAT_00412038);
  if (param_3 != 0) {
    return;
  }
  DAT_00414098 = 1;
                    /* WARNING: Subroutine does not return */
  ExitProcess(param_1);
}


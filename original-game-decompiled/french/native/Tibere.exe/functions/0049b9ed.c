/* Tibere.exe 0049b9ed FUN_0049b9ed | reconstructed */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __cdecl FUN_0049b9ed(UINT param_1,int param_2,int param_3)

{
  HANDLE hProcess;
  undefined4 *puVar1;
  UINT uExitCode;
  
  if (DAT_004cdfd0 == 1) {
    uExitCode = param_1;
    hProcess = GetCurrentProcess();
    TerminateProcess(hProcess,uExitCode);
  }
  _DAT_004cdfcc = 1;
  DAT_004cdfc8 = (undefined1)param_3;
  if (param_2 == 0) {
    if ((DAT_004ce5f0 != (undefined4 *)0x0) &&
       (puVar1 = (undefined4 *)(DAT_004ce5ec - 4), DAT_004ce5f0 <= puVar1)) {
      do {
        if ((code *)*puVar1 != (code *)0x0) {
          (*(code *)*puVar1)();
        }
        puVar1 = puVar1 + -1;
      } while (DAT_004ce5f0 <= puVar1);
    }
    FUN_0049ba86((undefined4 *)&DAT_004c02f8,(undefined4 *)&DAT_004c0300);
  }
  FUN_0049ba86((undefined4 *)&DAT_004c0304,(undefined4 *)&DAT_004c030c);
  if (param_3 != 0) {
    return;
  }
  DAT_004cdfd0 = 1;
                    /* WARNING: Subroutine does not return */
  ExitProcess(param_1);
}


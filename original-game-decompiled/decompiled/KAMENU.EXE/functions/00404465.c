/* KAMENU.EXE 00404465 FUN_00404465 | reconstructed */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __cdecl FUN_00404465(UINT param_1,int param_2,int param_3)

{
  HANDLE hProcess;
  undefined4 *puVar1;
  UINT uExitCode;
  
  if (DAT_0040da04 == 1) {
    uExitCode = param_1;
    hProcess = GetCurrentProcess();
    TerminateProcess(hProcess,uExitCode);
  }
  _DAT_0040da00 = 1;
  DAT_0040d9fc = (undefined1)param_3;
  if (param_2 == 0) {
    if ((DAT_0040ef74 != (undefined4 *)0x0) &&
       (puVar1 = (undefined4 *)(DAT_0040ef70 - 4), DAT_0040ef74 <= puVar1)) {
      do {
        if ((code *)*puVar1 != (code *)0x0) {
          (*(code *)*puVar1)();
        }
        puVar1 = puVar1 + -1;
      } while (DAT_0040ef74 <= puVar1);
    }
    FUN_004044fe((undefined4 *)&DAT_0040c028,(undefined4 *)&DAT_0040c030);
  }
  FUN_004044fe((undefined4 *)&DAT_0040c034,(undefined4 *)&DAT_0040c03c);
  if (param_3 != 0) {
    return;
  }
  DAT_0040da04 = 1;
                    /* WARNING: Subroutine does not return */
  ExitProcess(param_1);
}


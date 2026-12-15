/* KADETECT.DLL 10003562 FUN_10003562 | reconstructed */

void __cdecl FUN_10003562(UINT param_1,int param_2,int param_3)

{
  HANDLE hProcess;
  undefined4 *puVar1;
  UINT uExitCode;
  
  FUN_10003607();
  if (DAT_1000cb5c == 1) {
    uExitCode = param_1;
    hProcess = GetCurrentProcess();
    TerminateProcess(hProcess,uExitCode);
  }
  DAT_1000cb58 = 1;
  DAT_1000cb54 = (undefined1)param_3;
  if (param_2 == 0) {
    if ((DAT_1000d1f0 != (undefined4 *)0x0) &&
       (puVar1 = (undefined4 *)(DAT_1000d1ec - 4), DAT_1000d1f0 <= puVar1)) {
      do {
        if ((code *)*puVar1 != (code *)0x0) {
          (*(code *)*puVar1)();
        }
        puVar1 = puVar1 + -1;
      } while (DAT_1000d1f0 <= puVar1);
    }
    FUN_10003619((undefined4 *)&DAT_1000a030,(undefined4 *)&DAT_1000a034);
  }
  FUN_10003619((undefined4 *)&DAT_1000a038,(undefined4 *)&DAT_1000a040);
  if (param_3 == 0) {
    DAT_1000cb5c = 1;
                    /* WARNING: Subroutine does not return */
    ExitProcess(param_1);
  }
  FUN_10003610();
  return;
}


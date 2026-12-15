/* KAHELP.EXE 00403550 FUN_00403550 | reconstructed */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __cdecl FUN_00403550(UINT param_1,int param_2,int param_3)

{
  HANDLE hProcess;
  undefined4 *puVar1;
  undefined4 *puVar2;
  UINT uExitCode;
  
  if (DAT_0040adac == 1) {
    uExitCode = param_1;
    hProcess = GetCurrentProcess();
    TerminateProcess(hProcess,uExitCode);
  }
  _DAT_0040ada8 = 1;
  DAT_0040ada4 = (undefined1)param_3;
  if (param_2 == 0) {
    if ((DAT_0040b18c != (undefined4 *)0x0) &&
       (puVar2 = (undefined4 *)(DAT_0040b188 + -4), puVar1 = DAT_0040b18c, DAT_0040b18c <= puVar2))
    {
      do {
        if ((code *)*puVar2 != (code *)0x0) {
          (*(code *)*puVar2)();
          puVar1 = DAT_0040b18c;
        }
        puVar2 = puVar2 + -1;
      } while (puVar1 <= puVar2);
    }
    FUN_00403600((undefined4 *)&DAT_0040801c,(undefined4 *)&DAT_00408020);
  }
  FUN_00403600((undefined4 *)&DAT_00408024,(undefined4 *)&DAT_0040802c);
  if (param_3 == 0) {
    DAT_0040adac = 1;
                    /* WARNING: Subroutine does not return */
    ExitProcess(param_1);
  }
  return;
}


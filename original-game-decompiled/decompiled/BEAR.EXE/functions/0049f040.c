/* BEAR.EXE 0049f040 FUN_0049f040 | reconstructed */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __cdecl FUN_0049f040(UINT param_1,int param_2,int param_3)

{
  HANDLE hProcess;
  undefined4 *puVar1;
  undefined4 *puVar2;
  UINT uExitCode;
  
  if (DAT_004d2f64 == 1) {
    uExitCode = param_1;
    hProcess = GetCurrentProcess();
    TerminateProcess(hProcess,uExitCode);
  }
  _DAT_004d2f60 = 1;
  DAT_004d2f5c = (undefined1)param_3;
  if (param_2 == 0) {
    if ((DAT_004d3488 != (undefined4 *)0x0) &&
       (puVar2 = (undefined4 *)(DAT_004d3484 + -4), puVar1 = DAT_004d3488, DAT_004d3488 <= puVar2))
    {
      do {
        if ((code *)*puVar2 != (code *)0x0) {
          (*(code *)*puVar2)();
          puVar1 = DAT_004d3488;
        }
        puVar2 = puVar2 + -1;
      } while (puVar1 <= puVar2);
    }
    FUN_0049f0f0((undefined4 *)&DAT_004c52f8,(undefined4 *)&DAT_004c5300);
  }
  FUN_0049f0f0((undefined4 *)&DAT_004c5304,(undefined4 *)&DAT_004c530c);
  if (param_3 == 0) {
    DAT_004d2f64 = 1;
                    /* WARNING: Subroutine does not return */
    ExitProcess(param_1);
  }
  return;
}


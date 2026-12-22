/* Tibere.exe 004898fb FUN_004898fb | reconstructed */

bool FUN_004898fb(int *param_1)

{
  if (param_1 != (int *)0x0) {
    EnterCriticalSection((LPCRITICAL_SECTION)&DAT_004ccf58);
    FUN_00489c85(param_1);
    LeaveCriticalSection((LPCRITICAL_SECTION)&DAT_004ccf58);
  }
  else {
    FUN_00491410(0x57);
  }
  return param_1 != (int *)0x0;
}


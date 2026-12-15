/* BEAR.EXE 0048eb41 FUN_0048eb41 | reconstructed */

bool FUN_0048eb41(int *param_1)

{
  if (param_1 != (int *)0x0) {
    EnterCriticalSection((LPCRITICAL_SECTION)&DAT_004d1ef8);
    FUN_0048eb7c(param_1);
    LeaveCriticalSection((LPCRITICAL_SECTION)&DAT_004d1ef8);
  }
  else {
    FUN_00496897(0x57);
  }
  return param_1 != (int *)0x0;
}


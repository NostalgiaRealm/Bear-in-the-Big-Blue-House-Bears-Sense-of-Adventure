/* Tibere.exe 00483dfa FUN_00483dfa | reconstructed */

void FUN_00483dfa(uint param_1)

{
  int *piVar1;
  
  if (param_1 == 0) {
    FUN_00491410(0x57);
  }
  else {
    piVar1 = FUN_00484c02(&DAT_004ccd50,param_1,(int *)&param_1,0);
    if (piVar1 != (int *)0x0) {
      FUN_00483e3f((int)piVar1);
      if (param_1 != 0) {
        LeaveCriticalSection((LPCRITICAL_SECTION)&DAT_004ccd74);
      }
    }
  }
  return;
}


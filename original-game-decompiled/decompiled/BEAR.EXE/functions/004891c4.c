/* BEAR.EXE 004891c4 FUN_004891c4 | reconstructed */

void FUN_004891c4(uint param_1)

{
  int *piVar1;
  
  if (param_1 == 0) {
    FUN_00496897(0x57);
  }
  else {
    piVar1 = FUN_00489209(&DAT_004d1cf0,param_1,(int *)&param_1,0);
    if (piVar1 != (int *)0x0) {
      FUN_00489288((int)piVar1);
      if (param_1 != 0) {
        LeaveCriticalSection((LPCRITICAL_SECTION)&DAT_004d1d14);
      }
    }
  }
  return;
}


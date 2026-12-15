/* KADETECT.DLL 10007738 FUN_10007738 | reconstructed */

uint __cdecl FUN_10007738(uint param_1)

{
  void *extraout_ECX;
  bool bVar1;
  void *this;
  
  if (DAT_1000cd08 == 0) {
    if ((0x60 < (int)param_1) && ((int)param_1 < 0x7b)) {
      return param_1 - 0x20;
    }
  }
  else {
    InterlockedIncrement((LONG *)&DAT_1000ce78);
    bVar1 = DAT_1000ce74 != 0;
    this = extraout_ECX;
    if (bVar1) {
      InterlockedDecrement((LONG *)&DAT_1000ce78);
      this = (void *)0x13;
      FUN_10006326(0x13);
    }
    param_1 = FUN_100077a7(this,param_1);
    if (bVar1) {
      FUN_10006387(0x13);
    }
    else {
      InterlockedDecrement((LONG *)&DAT_1000ce78);
    }
  }
  return param_1;
}


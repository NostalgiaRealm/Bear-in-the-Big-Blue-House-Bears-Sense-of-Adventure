/* BEAR.EXE 00461420 FUN_00461420 | reconstructed */

undefined4 __fastcall FUN_00461420(int *param_1)

{
  char cVar1;
  
  if ((char)param_1[0x16] == '\0') {
    cVar1 = (**(code **)(*param_1 + 0x174))();
    if ((cVar1 == '\0') && (param_1[0x3a] < 1)) {
      return 0;
    }
  }
  return 1;
}


/* Tibere.exe 00477c90 FUN_00477c90 | reconstructed */

int * __thiscall FUN_00477c90(void *this,int param_1,byte param_2)

{
  int *piVar1;
  
  piVar1 = FUN_00477c30(this,param_1);
  if (piVar1 != (int *)0x0) {
    FUN_00477d80(this,param_2,param_1,piVar1);
    if (*(char *)((int)piVar1 + 9) == '\0') {
      FUN_00477cd0(this,(int)piVar1);
    }
  }
  return piVar1;
}


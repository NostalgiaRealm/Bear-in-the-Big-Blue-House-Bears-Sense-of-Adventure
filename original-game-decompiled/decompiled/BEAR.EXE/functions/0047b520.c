/* BEAR.EXE 0047b520 FUN_0047b520 | reconstructed */

int * __thiscall FUN_0047b520(void *this,int param_1,byte param_2)

{
  int *piVar1;
  
  piVar1 = FUN_0047b4b0(this,param_1);
  if (piVar1 != (int *)0x0) {
    FUN_0047b610(this,param_2,param_1,piVar1);
    if (*(char *)((int)piVar1 + 9) == '\0') {
      FUN_0047b560(this,(int)piVar1);
    }
  }
  return piVar1;
}


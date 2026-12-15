/* BEAR.EXE 0047b390 FUN_0047b390 | reconstructed */

uint __thiscall FUN_0047b390(void *this,int param_1)

{
  int *piVar1;
  uint uVar2;
  
  uVar2 = 1;
  do {
    piVar1 = FUN_0047b4b0(this,uVar2);
    if (piVar1 == (int *)0x0) {
      FUN_0047b450(this,uVar2,param_1);
      return uVar2;
    }
    uVar2 = uVar2 + 1;
  } while (uVar2 < 9999);
  return 0;
}


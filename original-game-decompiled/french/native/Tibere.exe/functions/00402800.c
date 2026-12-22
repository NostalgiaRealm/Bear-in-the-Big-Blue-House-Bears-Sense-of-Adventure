/* Tibere.exe 00402800 FUN_00402800 | reconstructed */

int __thiscall FUN_00402800(void *this,int param_1)

{
  int iVar1;
  int *piVar2;
  
  iVar1 = *(int *)((int)this + 0xac) + -1;
  if (-1 < iVar1) {
    piVar2 = (int *)(*(int *)((int)this + 0xb4) + iVar1 * 0xc);
    do {
      if (*piVar2 == param_1) {
        return iVar1;
      }
      iVar1 = iVar1 + -1;
      piVar2 = piVar2 + -3;
    } while (-1 < iVar1);
  }
  return -1;
}


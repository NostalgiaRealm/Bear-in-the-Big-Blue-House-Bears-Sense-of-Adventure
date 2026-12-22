/* Tibere.exe 00471a30 FUN_00471a30 | reconstructed */

int __thiscall FUN_00471a30(void *this,int param_1)

{
  int iVar1;
  int *piVar2;
  
  if (param_1 != 0) {
    iVar1 = 0;
    if (0 < *(int *)((int)this + 0x74)) {
      piVar2 = (int *)(*(int *)((int)this + 0x7c) + 0x10);
      do {
        if (*piVar2 == *(int *)(param_1 + 4)) {
          return iVar1;
        }
        iVar1 = iVar1 + 1;
        piVar2 = piVar2 + 5;
      } while (iVar1 < *(int *)((int)this + 0x74));
    }
  }
  return -1;
}


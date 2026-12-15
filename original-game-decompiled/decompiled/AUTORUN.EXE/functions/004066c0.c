/* AUTORUN.EXE 004066c0 FUN_004066c0 | reconstructed */

void __thiscall FUN_004066c0(void *this,uint param_1)

{
  uint uVar1;
  uint uVar2;
  short sVar3;
  int iVar4;
  
  if (*(int *)((int)this + 4) == 0) {
    uVar1 = 0;
  }
  else {
    uVar1 = *(int *)((int)this + 8) - *(int *)((int)this + 4) >> 2;
  }
  sVar3 = 0;
  if ((uVar1 & 0xffff) != 0) {
    iVar4 = 0;
    do {
      uVar2 = FUN_00405a50(*(int *)(*(int *)((int)this + 4) + iVar4 * 4));
      if ((uVar2 & param_1) == param_1) {
        FUN_00405920(*(void **)(*(int *)((int)this + 4) + iVar4 * 4));
      }
      sVar3 = sVar3 + 1;
      iVar4 = (int)sVar3;
    } while (iVar4 < (int)(uVar1 & 0xffff));
  }
  return;
}


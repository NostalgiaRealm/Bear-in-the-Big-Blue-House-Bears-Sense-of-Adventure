/* AUTORUN.EXE 004064d0 FUN_004064d0 | reconstructed */

void __thiscall FUN_004064d0(void *this,undefined4 param_1,undefined4 param_2)

{
  uint uVar1;
  int iVar2;
  
  if (*(int *)((int)this + 4) == 0) {
    uVar1 = 0;
  }
  else {
    uVar1 = *(int *)((int)this + 8) - *(int *)((int)this + 4) >> 2;
  }
  iVar2 = 0;
  if ((uVar1 & 0xffff) != 0) {
    do {
      FUN_00405a10(*(void **)(*(int *)((int)this + 4) + iVar2 * 4),param_1,param_2);
      iVar2 = iVar2 + 1;
    } while (iVar2 < (int)(uVar1 & 0xffff));
  }
  return;
}


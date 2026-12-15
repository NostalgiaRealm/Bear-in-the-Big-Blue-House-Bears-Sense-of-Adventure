/* AUTORUN.EXE 00406520 FUN_00406520 | reconstructed */

void __thiscall FUN_00406520(void *this,undefined4 param_1)

{
  uint uVar1;
  int iVar2;
  
  *(undefined4 *)((int)this + 0x10) = param_1;
  if (*(int *)((int)this + 4) == 0) {
    uVar1 = 0;
  }
  else {
    uVar1 = *(int *)((int)this + 8) - *(int *)((int)this + 4) >> 2;
  }
  iVar2 = 0;
  if ((uVar1 & 0xffff) != 0) {
    do {
      FUN_00405a30(*(void **)(*(int *)((int)this + 4) + iVar2 * 4),*(undefined4 *)((int)this + 0x10)
                  );
      iVar2 = iVar2 + 1;
    } while (iVar2 < (int)(uVar1 & 0xffff));
  }
  return;
}


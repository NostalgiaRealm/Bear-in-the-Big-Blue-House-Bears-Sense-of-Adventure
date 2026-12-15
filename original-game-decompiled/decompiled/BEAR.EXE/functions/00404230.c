/* BEAR.EXE 00404230 FUN_00404230 | reconstructed */

void __thiscall FUN_00404230(void *this,byte *param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  
  iVar3 = *(int *)(*(int *)((int)this + 0x14) * 0x10 + 0x4c + (int)this) + -1;
  if (-1 < iVar3) {
    iVar2 = iVar3 * 0xc;
    do {
      iVar1 = FUN_00479db0(param_1,*(byte **)(*(int *)(*(int *)((int)this + 0x14) * 0x10 + 0x54 +
                                                      (int)this) + 4 + iVar2));
      if (iVar1 == 0) {
        FUN_00405700((void *)(*(int *)((int)this + 0x14) * 0x10 + 0x48 + (int)this),1,iVar3);
      }
      iVar3 = iVar3 + -1;
      iVar2 = iVar2 + -0xc;
    } while (-1 < iVar3);
  }
  return;
}


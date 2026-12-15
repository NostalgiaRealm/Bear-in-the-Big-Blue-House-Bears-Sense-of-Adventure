/* BEAR.EXE 004041a0 FUN_004041a0 | reconstructed */

uint __thiscall FUN_004041a0(void *this,byte *param_1)

{
  uint in_EAX;
  uint uVar1;
  int iVar2;
  int iVar3;
  
  iVar2 = *(int *)((int)this + 0x260) + -1;
  if (iVar2 < 0) {
    return in_EAX & 0xffffff00;
  }
  iVar3 = iVar2 * 0xc;
  do {
    uVar1 = FUN_00479db0(param_1,*(byte **)(*(int *)((int)this + 0x268) + 4 + iVar3));
    if (uVar1 == 0) {
      return 1;
    }
    iVar2 = iVar2 + -1;
    iVar3 = iVar3 + -0xc;
  } while (-1 < iVar2);
  return uVar1 & 0xffffff00;
}


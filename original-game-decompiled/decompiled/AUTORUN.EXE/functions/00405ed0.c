/* AUTORUN.EXE 00405ed0 FUN_00405ed0 | reconstructed */

undefined4 __thiscall FUN_00405ed0(void *this,uint param_1)

{
  uint uVar1;
  int iVar2;
  short sVar3;
  
  if (*(int *)((int)this + 0x50) == 0) {
    uVar1 = 0;
  }
  else {
    uVar1 = *(int *)((int)this + 0x54) - *(int *)((int)this + 0x50) >> 2;
  }
  sVar3 = 0;
  if ((uVar1 & 0xffff) != 0) {
    iVar2 = 0;
    do {
      if (param_1 == *(ushort *)(*(int *)((int)this + 0x50) + iVar2 * 4)) {
        return 1;
      }
      sVar3 = sVar3 + 1;
      iVar2 = (int)sVar3;
    } while (iVar2 < (int)(uVar1 & 0xffff));
  }
  return 0;
}


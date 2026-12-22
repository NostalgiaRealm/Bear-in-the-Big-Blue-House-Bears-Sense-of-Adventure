/* Tibere.exe 00403af0 FUN_00403af0 | reconstructed */

uint __thiscall FUN_00403af0(void *this,byte *param_1)

{
  uint in_EAX;
  int iVar1;
  int iVar2;
  
  iVar1 = *(int *)((int)this + 0x260) + -1;
  if (-1 < iVar1) {
    iVar2 = iVar1 * 0xc;
    do {
      in_EAX = FUN_00476600(param_1,*(byte **)(*(int *)((int)this + 0x268) + 4 + iVar2));
      if (in_EAX == 0) {
        return 1;
      }
      iVar1 = iVar1 + -1;
      iVar2 = iVar2 + -0xc;
    } while (-1 < iVar1);
  }
  return in_EAX & 0xffffff00;
}


/* Tibere.exe 00403aa0 FUN_00403aa0 | reconstructed */

void __thiscall FUN_00403aa0(void *this,byte *param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  
  iVar2 = *(int *)((int)this + 0x260) + -1;
  if (-1 < iVar2) {
    iVar3 = iVar2 * 0xc;
    do {
      iVar1 = FUN_00476600(param_1,*(byte **)(*(int *)((int)this + 0x268) + 4 + iVar3));
      if (iVar1 == 0) {
        FUN_00405020((void *)((int)this + 0x25c),1,iVar2);
      }
      iVar2 = iVar2 + -1;
      iVar3 = iVar3 + -0xc;
    } while (-1 < iVar2);
  }
  return;
}


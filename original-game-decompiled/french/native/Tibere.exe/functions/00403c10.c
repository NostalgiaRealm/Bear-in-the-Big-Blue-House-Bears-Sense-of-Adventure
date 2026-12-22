/* Tibere.exe 00403c10 FUN_00403c10 | reconstructed */

void __thiscall FUN_00403c10(void *this,byte *param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  
  iVar3 = *(int *)(*(int *)((int)this + 0x14) * 0x10 + 0xac + (int)this) + -1;
  if (-1 < iVar3) {
    iVar2 = iVar3 * 0xc;
    do {
      iVar1 = FUN_00476600(param_1,*(byte **)(*(int *)(*(int *)((int)this + 0x14) * 0x10 + 0xb4 +
                                                      (int)this) + 4 + iVar2));
      if (iVar1 == 0) {
        FUN_00405020((void *)(*(int *)((int)this + 0x14) * 0x10 + 0xa8 + (int)this),1,iVar3);
      }
      iVar3 = iVar3 + -1;
      iVar2 = iVar2 + -0xc;
    } while (-1 < iVar3);
  }
  return;
}


/* BEAR.EXE 00485710 FUN_00485710 | reconstructed */

undefined1 __thiscall FUN_00485710(void *this,byte *param_1,int *param_2,int *param_3)

{
  bool bVar1;
  int iVar2;
  int iVar3;
  
  iVar2 = *(int *)((int)this + 0x18) + -1;
  if (iVar2 < 0) {
    return 0;
  }
  iVar3 = iVar2 * 0x14;
  do {
    bVar1 = FUN_0047a290((void *)(*(int *)((int)this + 0x20) + iVar3),param_1);
    if (bVar1) {
      *param_2 = *(int *)(*(int *)((int)this + 0x20) + 0xc + iVar2 * 0x14) + -1;
      *param_3 = *(int *)(*(int *)((int)this + 0x20) + 0x10 + iVar2 * 0x14) + -1;
      return 1;
    }
    iVar2 = iVar2 + -1;
    iVar3 = iVar3 + -0x14;
  } while (-1 < iVar2);
  return 0;
}


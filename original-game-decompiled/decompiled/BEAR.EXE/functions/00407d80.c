/* BEAR.EXE 00407d80 FUN_00407d80 | reconstructed */

undefined1 __cdecl FUN_00407d80(int param_1)

{
  undefined1 uVar1;
  int iVar2;
  int iVar3;
  
  uVar1 = FUN_00404620(DAT_004cf698,param_1);
  FUN_0047a310((void *)((int)DAT_004cf698 + 8),param_1);
  iVar2 = FUN_004071d0();
  FUN_004071e0(DAT_004cf694,iVar2);
  iVar2 = *(int *)((int)DAT_004cf698 + 0x260);
  if (-1 < iVar2 + -1) {
    iVar3 = (iVar2 + -1) * 0xc;
    do {
      FUN_00407100(DAT_004cf694,*(char **)(*(int *)((int)DAT_004cf698 + 0x268) + 4 + iVar3));
      iVar3 = iVar3 + -0xc;
      iVar2 = iVar2 + -1;
    } while (iVar2 != 0);
  }
  return uVar1;
}


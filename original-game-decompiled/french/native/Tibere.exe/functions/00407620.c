/* Tibere.exe 00407620 FUN_00407620 | reconstructed */

undefined1 __cdecl FUN_00407620(int param_1)

{
  undefined1 uVar1;
  int iVar2;
  int iVar3;
  
  uVar1 = FUN_00403f60(DAT_004ca728,param_1);
  FUN_00476b20((void *)((int)DAT_004ca728 + 8),param_1);
  iVar2 = FUN_00406a70();
  FUN_00406a80(DAT_004ca724,iVar2);
  iVar2 = *(int *)((int)DAT_004ca728 + 0x260);
  if (-1 < iVar2 + -1) {
    iVar3 = (iVar2 + -1) * 0xc;
    do {
      FUN_00406990(DAT_004ca724,*(char **)(*(int *)((int)DAT_004ca728 + 0x268) + 4 + iVar3));
      iVar3 = iVar3 + -0xc;
      iVar2 = iVar2 + -1;
    } while (iVar2 != 0);
    return uVar1;
  }
  return uVar1;
}


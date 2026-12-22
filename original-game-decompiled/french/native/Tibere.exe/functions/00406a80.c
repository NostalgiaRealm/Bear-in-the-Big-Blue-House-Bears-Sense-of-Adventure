/* Tibere.exe 00406a80 FUN_00406a80 | reconstructed */

void __thiscall FUN_00406a80(void *this,int param_1)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  
  iVar2 = FUN_00406a70();
  iVar2 = iVar2 * 0x10;
  iVar3 = *(int *)(iVar2 + 0x4c + (int)DAT_004ca728);
  if (-1 < iVar3 + -1) {
    piVar1 = (int *)(iVar2 + 0x54 + (int)DAT_004ca728);
    iVar4 = (iVar3 + -1) * 0xc;
    do {
      FUN_00406990(this,*(char **)(iVar4 + 4 + *piVar1));
      iVar4 = iVar4 + -0xc;
      iVar3 = iVar3 + -1;
    } while (iVar3 != 0);
  }
  iVar3 = *(int *)(iVar2 + 0xac + (int)DAT_004ca728);
  if (-1 < iVar3 + -1) {
    piVar1 = (int *)(iVar2 + 0xb4 + (int)DAT_004ca728);
    iVar2 = (iVar3 + -1) * 0xc;
    do {
      FUN_00406990(this,*(char **)(iVar2 + 4 + *piVar1));
      iVar2 = iVar2 + -0xc;
      iVar3 = iVar3 + -1;
    } while (iVar3 != 0);
  }
  FUN_004038d0(DAT_004ca728,param_1);
  iVar2 = param_1 * 0x10;
  iVar3 = *(int *)((int)DAT_004ca728 + iVar2 + 0x4c);
  if (-1 < iVar3 + -1) {
    piVar1 = (int *)((int)DAT_004ca728 + iVar2 + 0x54);
    iVar4 = (iVar3 + -1) * 0xc;
    do {
      FUN_00406990(this,*(char **)(iVar4 + 4 + *piVar1));
      iVar4 = iVar4 + -0xc;
      iVar3 = iVar3 + -1;
    } while (iVar3 != 0);
  }
  iVar3 = *(int *)((int)DAT_004ca728 + iVar2 + 0xac);
  if (-1 < iVar3 + -1) {
    piVar1 = (int *)((int)DAT_004ca728 + iVar2 + 0xb4);
    iVar2 = (iVar3 + -1) * 0xc;
    do {
      FUN_00406990(this,*(char **)(iVar2 + 4 + *piVar1));
      iVar2 = iVar2 + -0xc;
      iVar3 = iVar3 + -1;
    } while (iVar3 != 0);
  }
  return;
}


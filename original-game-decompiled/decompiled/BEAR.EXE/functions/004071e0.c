/* BEAR.EXE 004071e0 FUN_004071e0 | reconstructed */

void __thiscall FUN_004071e0(void *this,int param_1)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  
  iVar2 = FUN_004071d0();
  iVar2 = iVar2 * 0x10;
  iVar3 = *(int *)((int)DAT_004cf698 + iVar2 + 0x4c);
  if (-1 < iVar3 + -1) {
    piVar1 = (int *)((int)DAT_004cf698 + iVar2 + 0x54);
    iVar4 = (iVar3 + -1) * 0xc;
    do {
      FUN_00407100(this,*(char **)(*piVar1 + 4 + iVar4));
      iVar4 = iVar4 + -0xc;
      iVar3 = iVar3 + -1;
    } while (iVar3 != 0);
  }
  iVar3 = *(int *)((int)DAT_004cf698 + iVar2 + 0xac);
  if (-1 < iVar3 + -1) {
    piVar1 = (int *)((int)DAT_004cf698 + iVar2 + 0xb4);
    iVar2 = (iVar3 + -1) * 0xc;
    do {
      FUN_00407100(this,*(char **)(*piVar1 + 4 + iVar2));
      iVar2 = iVar2 + -0xc;
      iVar3 = iVar3 + -1;
    } while (iVar3 != 0);
  }
  FUN_00403f80(DAT_004cf698,param_1);
  iVar2 = param_1 * 0x10;
  iVar3 = *(int *)((int)DAT_004cf698 + iVar2 + 0x4c);
  if (-1 < iVar3 + -1) {
    piVar1 = (int *)((int)DAT_004cf698 + iVar2 + 0x54);
    iVar4 = (iVar3 + -1) * 0xc;
    do {
      FUN_00407100(this,*(char **)(*piVar1 + 4 + iVar4));
      iVar4 = iVar4 + -0xc;
      iVar3 = iVar3 + -1;
    } while (iVar3 != 0);
  }
  iVar3 = *(int *)((int)DAT_004cf698 + iVar2 + 0xac);
  if (-1 < iVar3 + -1) {
    piVar1 = (int *)((int)DAT_004cf698 + iVar2 + 0xb4);
    iVar2 = (iVar3 + -1) * 0xc;
    do {
      FUN_00407100(this,*(char **)(*piVar1 + 4 + iVar2));
      iVar2 = iVar2 + -0xc;
      iVar3 = iVar3 + -1;
    } while (iVar3 != 0);
  }
  return;
}


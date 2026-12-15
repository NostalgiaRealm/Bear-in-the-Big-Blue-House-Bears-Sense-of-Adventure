/* BEAR.EXE 00489f2c FUN_00489f2c | reconstructed */

void __fastcall FUN_00489f2c(int param_1)

{
  void *this;
  int iVar1;
  int *piVar2;
  uint uVar3;
  
  iVar1 = *(int *)(param_1 + 0x14);
  this = (void *)(param_1 + 0x1c);
  FUN_00489386(this,0);
  if (*(int *)(param_1 + 0x10) == 0) {
    FUN_004892ef((void *)(param_1 + 0xc),1);
  }
  piVar2 = *(int **)(param_1 + 0x10);
  for (; iVar1 != 0; iVar1 = iVar1 + -1) {
    if ((*(byte *)((int)piVar2 + 0x1a) & 1) == 0) {
      FUN_0048a1fb(this,0,*(uint *)(param_1 + 0x24),piVar2);
    }
    piVar2 = piVar2 + 7;
  }
  FUN_00489fde(this);
  uVar3 = *(uint *)(param_1 + 0x24);
  if (*(int *)(param_1 + 0x20) == 0) {
    FUN_004893b2(this,1);
  }
  FUN_0049f200(*(undefined1 **)(param_1 + 0x20),uVar3,0x10,FUN_0048a300);
  while( true ) {
    if (*(int *)(param_1 + 0x24) == 0) {
      return;
    }
    uVar3 = *(int *)(param_1 + 0x24) - 1;
    piVar2 = (int *)(*(int *)(param_1 + 0x20) + uVar3 * 0x10);
    if ((*piVar2 < piVar2[2]) && (piVar2[1] < piVar2[3])) break;
    FUN_00489386(this,uVar3);
  }
  return;
}


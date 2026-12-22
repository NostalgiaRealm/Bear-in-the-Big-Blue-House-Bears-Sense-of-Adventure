/* Tibere.exe 004844ea FUN_004844ea | reconstructed */

void __fastcall FUN_004844ea(int param_1)

{
  void *this;
  int iVar1;
  undefined4 *puVar2;
  int *piVar3;
  uint uVar4;
  
  iVar1 = *(int *)(param_1 + 0x14);
  this = (void *)(param_1 + 0x1c);
  FUN_00484a68(this,0);
  if (*(int *)(param_1 + 0x10) == 0) {
    FUN_00484d2a((void *)(param_1 + 0xc),1);
  }
  piVar3 = *(int **)(param_1 + 0x10);
  for (; iVar1 != 0; iVar1 = iVar1 + -1) {
    if ((*(byte *)((int)piVar3 + 0x1a) & 1) == 0) {
      FUN_00484790(this,0,*(uint *)(param_1 + 0x24),piVar3);
    }
    piVar3 = piVar3 + 7;
  }
  FUN_00484599(this);
  puVar2 = *(undefined4 **)(param_1 + 0x24);
  if (*(int *)(param_1 + 0x20) == 0) {
    FUN_00484df0(this,1);
  }
  FUN_0049a85c(*(int **)(param_1 + 0x20),puVar2,0x10,FUN_00484895);
  while( true ) {
    if (*(int *)(param_1 + 0x24) == 0) {
      return;
    }
    uVar4 = *(int *)(param_1 + 0x24) - 1;
    piVar3 = (int *)(uVar4 * 0x10 + *(int *)(param_1 + 0x20));
    if ((*piVar3 < piVar3[2]) && (piVar3[1] < piVar3[3])) break;
    FUN_00484a68(this,uVar4);
  }
  return;
}


/* BEAR.EXE 00438c90 FUN_00438c90 | reconstructed */

void __fastcall FUN_00438c90(int param_1)

{
  int *piVar1;
  int iVar2;
  undefined4 uVar3;
  
  iVar2 = FUN_00403df0(DAT_004cf698,3);
  FUN_00474f70(param_1);
  if (*(int **)(param_1 + 0x8c) != (int *)0x0) {
    (**(code **)(**(int **)(param_1 + 0x8c) + 0x154))(s_Speech517_004ca02c);
  }
  if (*(int **)(param_1 + 0x8c) != (int *)0x0) {
    (**(code **)(**(int **)(param_1 + 0x8c) + 0x9c))();
  }
  uVar3 = FUN_00401f20(DAT_004d1a9c);
  if ((char)uVar3 == '\0') {
    if (*(int **)(param_1 + 0x8c) != (int *)0x0) {
      (**(code **)(**(int **)(param_1 + 0x8c) + 0x164))(&DAT_004c5a34);
    }
  }
  else {
    piVar1 = *(int **)(param_1 + 0x8c);
    if (iVar2 == 0) {
      if (piVar1 != (int *)0x0) {
        (**(code **)(*piVar1 + 0x158))(s_Speech517_004ca02c,*(undefined4 *)(param_1 + 4),2);
      }
    }
    else if (piVar1 != (int *)0x0) {
      (**(code **)(*piVar1 + 0x158))(s_OldPlayer_004ca020,*(undefined4 *)(param_1 + 4),3);
    }
  }
  if (*(void **)(param_1 + 0x8c) != (void *)0x0) {
    FUN_00462ac0(*(void **)(param_1 + 0x8c),*(undefined4 *)(param_1 + 4),1);
  }
  return;
}


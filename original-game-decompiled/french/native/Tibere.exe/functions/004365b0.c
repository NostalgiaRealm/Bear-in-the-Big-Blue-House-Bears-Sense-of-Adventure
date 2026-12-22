/* Tibere.exe 004365b0 FUN_004365b0 | reconstructed */

void __fastcall FUN_004365b0(int param_1)

{
  int *piVar1;
  int iVar2;
  undefined4 uVar3;
  
  iVar2 = FUN_00403740(DAT_004ca728,3);
  FUN_00471460(param_1);
  if (*(int **)(param_1 + 0x8c) != (int *)0x0) {
    (**(code **)(**(int **)(param_1 + 0x8c) + 0x154))(s_Speech517_004c5038);
  }
  if (*(int **)(param_1 + 0x8c) != (int *)0x0) {
    (**(code **)(**(int **)(param_1 + 0x8c) + 0x9c))();
  }
  uVar3 = FUN_00401a90(DAT_004ccb14);
  if ((char)uVar3 == '\0') {
    if (*(int **)(param_1 + 0x8c) != (int *)0x0) {
      (**(code **)(**(int **)(param_1 + 0x8c) + 0x164))(&DAT_004c0a2c);
    }
  }
  else {
    piVar1 = *(int **)(param_1 + 0x8c);
    if (iVar2 == 0) {
      if (piVar1 != (int *)0x0) {
        (**(code **)(*piVar1 + 0x158))(s_Speech517_004c5038,*(undefined4 *)(param_1 + 4),2);
      }
    }
    else if (piVar1 != (int *)0x0) {
      (**(code **)(*piVar1 + 0x158))(s_OldPlayer_004c502c,*(undefined4 *)(param_1 + 4),3);
    }
  }
  if (*(void **)(param_1 + 0x8c) != (void *)0x0) {
    FUN_0045f100(*(void **)(param_1 + 0x8c),*(undefined4 *)(param_1 + 4),1);
  }
  return;
}


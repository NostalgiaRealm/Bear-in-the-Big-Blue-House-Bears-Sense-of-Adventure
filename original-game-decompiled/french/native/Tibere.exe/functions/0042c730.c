/* Tibere.exe 0042c730 FUN_0042c730 | reconstructed */

void __fastcall FUN_0042c730(int param_1)

{
  int *piVar1;
  byte bVar2;
  uint uVar3;
  int iVar4;
  char *pcVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  
  *(undefined1 *)(param_1 + 0x90) = 0;
  *(undefined1 *)(param_1 + 0x91) = 0;
  *(undefined1 *)(param_1 + 0x92) = 0;
  if (*(int **)(param_1 + 0xe6c) != (int *)0x0) {
    (**(code **)(**(int **)(param_1 + 0xe6c) + 0x158))
              (s_Arrow_004c20d4,*(undefined4 *)(param_1 + 4),0x2c);
  }
  uVar3 = FUN_0042da30();
  if (uVar3 == 0) {
    *(undefined1 *)(param_1 + 0x88) = 1;
LAB_0042c7a0:
    do {
      while( true ) {
        iVar4 = FUN_00478230((void *)(DAT_004caacc + 0x190c),0);
        *(int *)(param_1 + 0x98) = iVar4;
        if (iVar4 == 0) break;
        if (iVar4 == 1) {
          bVar2 = (byte)uVar3 & 2;
        }
        else {
          if (iVar4 != 2) goto LAB_0042c7d4;
          bVar2 = (byte)uVar3 & 4;
        }
        if (bVar2 == 0) goto LAB_0042c7d4;
      }
    } while ((uVar3 & 1) != 0);
  }
  else {
    if ((int)uVar3 < 7) goto LAB_0042c7a0;
    iVar4 = FUN_00478230((void *)(DAT_004caacc + 0x190c),0);
    *(int *)(param_1 + 0x98) = iVar4;
  }
LAB_0042c7d4:
  *(undefined4 *)(param_1 + 0x9c) = 0;
  *(undefined1 *)(*(int *)(param_1 + 0x98) + 0x90 + param_1) = 1;
  iVar4 = *(int *)(param_1 + 0x98);
  if (iVar4 == 0) {
    if (*(int **)(param_1 + 0xe28) != (int *)0x0) {
      (**(code **)(**(int **)(param_1 + 0xe28) + 0x154))(s_LJABCQ01_004c44c0);
    }
    if (*(int **)(param_1 + 0xe28) != (int *)0x0) {
      (**(code **)(**(int **)(param_1 + 0xe28) + 0x9c))();
    }
    if (*(int **)(param_1 + 0xe28) == (int *)0x0) goto LAB_0042c8d7;
    uVar6 = *(undefined4 *)(param_1 + 4);
    iVar4 = **(int **)(param_1 + 0xe28);
    uVar7 = 0x1e;
    pcVar5 = s_LJABCQ01_004c44c0;
  }
  else if (iVar4 == 1) {
    if (*(int **)(param_1 + 0xe2c) != (int *)0x0) {
      (**(code **)(**(int **)(param_1 + 0xe2c) + 0x154))(s_LJABCR01_004c44cc);
    }
    if (*(int **)(param_1 + 0xe2c) != (int *)0x0) {
      (**(code **)(**(int **)(param_1 + 0xe2c) + 0x9c))();
    }
    if (*(int **)(param_1 + 0xe2c) == (int *)0x0) goto LAB_0042c8d7;
    uVar6 = *(undefined4 *)(param_1 + 4);
    iVar4 = **(int **)(param_1 + 0xe2c);
    uVar7 = 0x1f;
    pcVar5 = s_LJABCR01_004c44cc;
  }
  else {
    if (iVar4 != 2) goto LAB_0042c8d7;
    if (*(int **)(param_1 + 0xe30) != (int *)0x0) {
      (**(code **)(**(int **)(param_1 + 0xe30) + 0x154))(s_LJABCS01_004c44d8);
    }
    if (*(int **)(param_1 + 0xe30) != (int *)0x0) {
      (**(code **)(**(int **)(param_1 + 0xe30) + 0x9c))();
    }
    if (*(int **)(param_1 + 0xe30) == (int *)0x0) goto LAB_0042c8d7;
    uVar6 = *(undefined4 *)(param_1 + 4);
    iVar4 = **(int **)(param_1 + 0xe30);
    uVar7 = 0x20;
    pcVar5 = s_LJABCS01_004c44d8;
  }
  (**(code **)(iVar4 + 0x158))(pcVar5,uVar6,uVar7);
LAB_0042c8d7:
  *(undefined1 *)(param_1 + 0x8a) = 0;
  FUN_00432300(param_1);
  piVar1 = (int *)(param_1 + 0xe88);
  *(undefined4 *)(param_1 + 0xa4) = 0;
  (**(code **)(*(int *)(param_1 + 0xe88) + 0xe8))();
  (**(code **)(*piVar1 + 8))();
  (**(code **)(*piVar1 + 0xf0))(10,0,*(undefined4 *)(param_1 + 4),0);
  (**(code **)(*piVar1 + 0xe4))();
  return;
}


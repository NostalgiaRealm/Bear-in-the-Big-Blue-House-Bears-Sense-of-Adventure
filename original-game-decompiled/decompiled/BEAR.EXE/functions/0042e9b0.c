/* BEAR.EXE 0042e9b0 FUN_0042e9b0 | reconstructed */

void __fastcall FUN_0042e9b0(int param_1)

{
  uint uVar1;
  bool bVar2;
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
              (s_Arrow_004c70e4,*(undefined4 *)(param_1 + 4),0x2c);
  }
  uVar3 = FUN_0042fcc0();
  if (uVar3 == 0) {
    *(undefined1 *)(param_1 + 0x88) = 1;
  }
  if ((int)uVar3 < 7) {
    do {
      bVar2 = false;
      iVar4 = FUN_0047bae0((void *)(DAT_004cfa48 + 0x190c),0);
      *(int *)(param_1 + 0x98) = iVar4;
      if (iVar4 == 0) {
        uVar1 = uVar3 & 1;
joined_r0x0042ea5d:
        if (uVar1 != 0) {
          bVar2 = true;
        }
      }
      else {
        if (iVar4 == 1) {
          uVar1 = uVar3 & 2;
          goto joined_r0x0042ea5d;
        }
        if (iVar4 == 2) {
          uVar1 = uVar3 & 4;
          goto joined_r0x0042ea5d;
        }
      }
    } while (bVar2);
  }
  else {
    iVar4 = FUN_0047bae0((void *)(DAT_004cfa48 + 0x190c),0);
    *(int *)(param_1 + 0x98) = iVar4;
  }
  *(undefined4 *)(param_1 + 0x9c) = 0;
  *(undefined1 *)(param_1 + 0x90 + *(int *)(param_1 + 0x98)) = 1;
  iVar4 = *(int *)(param_1 + 0x98);
  if (iVar4 == 0) {
    if (*(int **)(param_1 + 0xe28) != (int *)0x0) {
      (**(code **)(**(int **)(param_1 + 0xe28) + 0x154))(s_LJABCQ01_004c94b4);
    }
    if (*(int **)(param_1 + 0xe28) != (int *)0x0) {
      (**(code **)(**(int **)(param_1 + 0xe28) + 0x9c))();
    }
    if (*(int **)(param_1 + 0xe28) == (int *)0x0) goto LAB_0042eb67;
    uVar6 = *(undefined4 *)(param_1 + 4);
    iVar4 = **(int **)(param_1 + 0xe28);
    uVar7 = 0x1e;
    pcVar5 = s_LJABCQ01_004c94b4;
  }
  else if (iVar4 == 1) {
    if (*(int **)(param_1 + 0xe2c) != (int *)0x0) {
      (**(code **)(**(int **)(param_1 + 0xe2c) + 0x154))(s_LJABCR01_004c94c0);
    }
    if (*(int **)(param_1 + 0xe2c) != (int *)0x0) {
      (**(code **)(**(int **)(param_1 + 0xe2c) + 0x9c))();
    }
    if (*(int **)(param_1 + 0xe2c) == (int *)0x0) goto LAB_0042eb67;
    uVar6 = *(undefined4 *)(param_1 + 4);
    iVar4 = **(int **)(param_1 + 0xe2c);
    uVar7 = 0x1f;
    pcVar5 = s_LJABCR01_004c94c0;
  }
  else {
    if (iVar4 != 2) goto LAB_0042eb67;
    if (*(int **)(param_1 + 0xe30) != (int *)0x0) {
      (**(code **)(**(int **)(param_1 + 0xe30) + 0x154))(s_LJABCS01_004c94cc);
    }
    if (*(int **)(param_1 + 0xe30) != (int *)0x0) {
      (**(code **)(**(int **)(param_1 + 0xe30) + 0x9c))();
    }
    if (*(int **)(param_1 + 0xe30) == (int *)0x0) goto LAB_0042eb67;
    uVar6 = *(undefined4 *)(param_1 + 4);
    iVar4 = **(int **)(param_1 + 0xe30);
    uVar7 = 0x20;
    pcVar5 = s_LJABCS01_004c94cc;
  }
  (**(code **)(iVar4 + 0x158))(pcVar5,uVar6,uVar7);
LAB_0042eb67:
  *(undefined1 *)(param_1 + 0x8a) = 0;
  FUN_004344c0(param_1);
  iVar4 = *(int *)(param_1 + 0xe88);
  *(undefined4 *)(param_1 + 0xa4) = 0;
  (**(code **)(iVar4 + 0xe8))();
  (**(code **)(iVar4 + 8))();
  (**(code **)(iVar4 + 0xf0))(10,0,*(undefined4 *)(param_1 + 4),0);
  (**(code **)(iVar4 + 0xe4))();
  return;
}


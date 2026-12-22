/* Tibere.exe 00430640 FUN_00430640 | reconstructed */

void __fastcall FUN_00430640(void *param_1)

{
  int iVar1;
  int *piVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  
  if (*(char *)((int)param_1 + 0x89) != '\0') {
    return;
  }
  switch(*(undefined4 *)((int)param_1 + 0xa4)) {
  case 4:
    iVar1 = FUN_00478230((void *)(DAT_004caacc + 0x190c),0);
    *(int *)((int)param_1 + 0xa4) = iVar1 + 5;
    FUN_0042c930(param_1,0x346,0);
    piVar2 = (int *)((int)param_1 + 0xef8);
    (**(code **)(*(int *)((int)param_1 + 0xef8) + 0xe8))();
    (**(code **)(*piVar2 + 8))();
    (**(code **)(*piVar2 + 0xf0))(0x2e6,0,*(undefined4 *)((int)param_1 + 4),0x34);
    (**(code **)(*piVar2 + 0xf0))(0x7e4,0,*(undefined4 *)((int)param_1 + 4),0x35);
    uVar4 = *(undefined4 *)((int)param_1 + 4);
    iVar1 = *piVar2;
    uVar5 = 0x33;
    uVar3 = 0xcab;
    goto LAB_00430d4c;
  default:
    FUN_00431050(param_1);
    break;
  case 8:
    FUN_0042c930(param_1,0x341,2);
    return;
  case 0x10:
    if (*(int **)((int)param_1 + 0xe50) != (int *)0x0) {
      (**(code **)(**(int **)((int)param_1 + 0xe50) + 0xa0))();
    }
    if (*(int **)((int)param_1 + 0xe54) != (int *)0x0) {
      (**(code **)(**(int **)((int)param_1 + 0xe54) + 0xa0))();
    }
    if (*(int **)((int)param_1 + 0xe58) != (int *)0x0) {
      (**(code **)(**(int **)((int)param_1 + 0xe58) + 0xa0))();
    }
    if (*(int **)((int)param_1 + 0xe60) != (int *)0x0) {
      (**(code **)(**(int **)((int)param_1 + 0xe60) + 0x154))(s_Basket_004c23e4);
    }
    if (*(int **)((int)param_1 + 0xe60) != (int *)0x0) {
      (**(code **)(**(int **)((int)param_1 + 0xe60) + 0x9c))();
    }
    if (*(int **)((int)param_1 + 0xe10) != (int *)0x0) {
      (**(code **)(**(int **)((int)param_1 + 0xe10) + 0x154))(s_LJABAL01_004c4b00);
    }
    if (*(int **)((int)param_1 + 0xe10) != (int *)0x0) {
      (**(code **)(**(int **)((int)param_1 + 0xe10) + 0x9c))();
    }
    if (*(int **)((int)param_1 + 0xe10) != (int *)0x0) {
      (**(code **)(**(int **)((int)param_1 + 0xe10) + 0xfc))(&DAT_004c4af8);
    }
    if (*(int **)((int)param_1 + 0xe10) != (int *)0x0) {
      (**(code **)(**(int **)((int)param_1 + 0xe10) + 0x160))
                (*(undefined4 *)((int)param_1 + 4),0x24,0);
      return;
    }
    break;
  case 0x12:
    *(undefined4 *)((int)param_1 + 0xa4) = 0x13;
    FUN_0042c930(param_1,0x34e,1);
    piVar2 = (int *)((int)param_1 + 0xef8);
    (**(code **)(*(int *)((int)param_1 + 0xef8) + 0xe8))();
    (**(code **)(*piVar2 + 8))();
    (**(code **)(*piVar2 + 0xf0))(0x1ac,0,*(undefined4 *)((int)param_1 + 4),0x36);
    (**(code **)(*piVar2 + 0xe4))();
    return;
  case 0x13:
    *(undefined4 *)((int)param_1 + 0xa4) = 0x14;
    FUN_0042c930(param_1,0x34f,1);
    piVar2 = (int *)((int)param_1 + 0xef8);
    (**(code **)(*(int *)((int)param_1 + 0xef8) + 0xe8))();
    (**(code **)(*piVar2 + 8))();
    (**(code **)(*piVar2 + 0xf0))(0xea4,0,*(undefined4 *)((int)param_1 + 4),0x37);
    uVar4 = *(undefined4 *)((int)param_1 + 4);
    iVar1 = *piVar2;
    uVar5 = 0x38;
    uVar3 = 0x15d0;
    goto LAB_00430d4c;
  case 0x14:
    if (*(int *)(*(int *)((int)param_1 + 0xe50) + 0x1c) != 0) {
      FUN_0042e270((int)param_1);
    }
    if (*(int *)(*(int *)((int)param_1 + 0xe54) + 0x1c) != 0) {
      FUN_0042e270((int)param_1);
    }
    if (*(int *)(*(int *)((int)param_1 + 0xe58) + 0x1c) != 0) {
      FUN_0042e270((int)param_1);
    }
    *(undefined4 *)((int)param_1 + 0xa4) = 0x15;
    (**(code **)(*(int *)((int)param_1 + 0xef8) + 0xe8))();
    (**(code **)(*(int *)((int)param_1 + 0xef8) + 8))();
    FUN_0042c930(param_1,0x350,2);
    return;
  case 0x15:
    FUN_0042c930(param_1,0x351,2);
    return;
  case 0x16:
    *(undefined1 *)((int)param_1 + 0x8b) = 1;
    if (*(int **)((int)param_1 + 0xe50) != (int *)0x0) {
      (**(code **)(**(int **)((int)param_1 + 0xe50) + 0x154))(s_LJABCW02_004c4aec);
    }
    if (*(int **)((int)param_1 + 0xe50) != (int *)0x0) {
      (**(code **)(**(int **)((int)param_1 + 0xe50) + 0x9c))();
    }
    if (*(int **)((int)param_1 + 0xe50) != (int *)0x0) {
      (**(code **)(**(int **)((int)param_1 + 0xe50) + 0xfc))(&DAT_004c4ae4);
    }
    if (*(int **)((int)param_1 + 0xe50) != (int *)0x0) {
      (**(code **)(**(int **)((int)param_1 + 0xe50) + 0x160))
                (*(undefined4 *)((int)param_1 + 4),0x21,0);
    }
    *(undefined1 *)((int)param_1 + 0x93) = 0;
    if (*(int **)((int)param_1 + 0xe5c) != (int *)0x0) {
      (**(code **)(**(int **)((int)param_1 + 0xe5c) + 0xa0))();
    }
    if (*(int **)((int)param_1 + 0xe60) != (int *)0x0) {
      (**(code **)(**(int **)((int)param_1 + 0xe60) + 0xa0))();
    }
    if (*(int **)((int)param_1 + 0xe64) != (int *)0x0) {
      (**(code **)(**(int **)((int)param_1 + 0xe64) + 0xa0))();
    }
    if (*(int **)((int)param_1 + 0xe70) != (int *)0x0) {
      (**(code **)(**(int **)((int)param_1 + 0xe70) + 0xa0))();
    }
    *(undefined1 *)((int)param_1 + 0x8c) = 1;
    if (*(int **)((int)param_1 + 0xe54) != (int *)0x0) {
      (**(code **)(**(int **)((int)param_1 + 0xe54) + 0x154))(s_LJABTB01_004c4ad8);
    }
    if (*(int **)((int)param_1 + 0xe54) != (int *)0x0) {
      (**(code **)(**(int **)((int)param_1 + 0xe54) + 0x9c))();
    }
    if (*(int **)((int)param_1 + 0xe54) != (int *)0x0) {
      (**(code **)(**(int **)((int)param_1 + 0xe54) + 0x158))
                (s_LJABTB01_004c4ad8,*(undefined4 *)((int)param_1 + 4),0x22);
    }
    *(undefined1 *)((int)param_1 + 0x8d) = 1;
    if (*(int **)((int)param_1 + 0xe58) != (int *)0x0) {
      (**(code **)(**(int **)((int)param_1 + 0xe58) + 0x154))(s_LJABAK01_004c4acc);
    }
    if (*(int **)((int)param_1 + 0xe58) != (int *)0x0) {
      (**(code **)(**(int **)((int)param_1 + 0xe58) + 0x9c))();
    }
    if (*(int **)((int)param_1 + 0xe58) != (int *)0x0) {
      (**(code **)(**(int **)((int)param_1 + 0xe58) + 0x158))
                (s_LJABAK01_004c4acc,*(undefined4 *)((int)param_1 + 4),0x23);
    }
    *(undefined1 *)((int)param_1 + 0x8e) = 1;
    if (*(int **)((int)param_1 + 0xe10) != (int *)0x0) {
      (**(code **)(**(int **)((int)param_1 + 0xe10) + 0x154))(s_LJABAL01_004c4b00);
    }
    if (*(int **)((int)param_1 + 0xe10) != (int *)0x0) {
      (**(code **)(**(int **)((int)param_1 + 0xe10) + 0x9c))();
    }
    if (*(int **)((int)param_1 + 0xe10) != (int *)0x0) {
      (**(code **)(**(int **)((int)param_1 + 0xe10) + 0xfc))(&DAT_004c4af8);
    }
    if (*(int **)((int)param_1 + 0xe10) != (int *)0x0) {
      (**(code **)(**(int **)((int)param_1 + 0xe10) + 0x160))
                (*(undefined4 *)((int)param_1 + 4),0x24,0);
    }
    *(undefined4 *)((int)param_1 + 0xa4) = 0x19;
    FUN_0042c930(param_1,0x352,1);
    return;
  case 0x17:
    if (*(int **)((int)param_1 + 0xe5c) != (int *)0x0) {
      (**(code **)(**(int **)((int)param_1 + 0xe5c) + 0xa0))();
    }
    if (*(int **)((int)param_1 + 0xe60) != (int *)0x0) {
      (**(code **)(**(int **)((int)param_1 + 0xe60) + 0xa0))();
    }
    if (*(int **)((int)param_1 + 0xe64) != (int *)0x0) {
      (**(code **)(**(int **)((int)param_1 + 0xe64) + 0xa0))();
    }
    if (*(int **)((int)param_1 + 0xe70) != (int *)0x0) {
      (**(code **)(**(int **)((int)param_1 + 0xe70) + 0xa0))();
    }
    if (*(int **)((int)param_1 + 0xe10) != (int *)0x0) {
      (**(code **)(**(int **)((int)param_1 + 0xe10) + 0xa0))();
    }
    if (*(int **)((int)param_1 + 0xe50) != (int *)0x0) {
      (**(code **)(**(int **)((int)param_1 + 0xe50) + 0xa0))();
    }
    *(undefined1 *)((int)param_1 + 0x8c) = 1;
    if (*(int **)((int)param_1 + 0xe54) != (int *)0x0) {
      (**(code **)(**(int **)((int)param_1 + 0xe54) + 0x154))(s_LJABCX02_004c4ac0);
    }
    if (*(int **)((int)param_1 + 0xe54) != (int *)0x0) {
      (**(code **)(**(int **)((int)param_1 + 0xe54) + 0x9c))();
    }
    if (*(int **)((int)param_1 + 0xe54) != (int *)0x0) {
      (**(code **)(**(int **)((int)param_1 + 0xe54) + 0x158))
                (s_LJABCX02_004c4ac0,*(undefined4 *)((int)param_1 + 4),0x22);
    }
    if (*(int **)((int)param_1 + 0xe58) != (int *)0x0) {
      (**(code **)(**(int **)((int)param_1 + 0xe58) + 0xa0))();
    }
    if (*(int **)((int)param_1 + 0xe10) != (int *)0x0) {
      (**(code **)(**(int **)((int)param_1 + 0xe10) + 0xa0))();
    }
    *(undefined4 *)((int)param_1 + 0xa4) = 0x19;
    FUN_0042c930(param_1,0x353,1);
    return;
  case 0x18:
    if (*(int **)((int)param_1 + 0xe5c) != (int *)0x0) {
      (**(code **)(**(int **)((int)param_1 + 0xe5c) + 0xa0))();
    }
    if (*(int **)((int)param_1 + 0xe60) != (int *)0x0) {
      (**(code **)(**(int **)((int)param_1 + 0xe60) + 0xa0))();
    }
    if (*(int **)((int)param_1 + 0xe64) != (int *)0x0) {
      (**(code **)(**(int **)((int)param_1 + 0xe64) + 0xa0))();
    }
    if (*(int **)((int)param_1 + 0xe70) != (int *)0x0) {
      (**(code **)(**(int **)((int)param_1 + 0xe70) + 0xa0))();
    }
    if (*(int **)((int)param_1 + 0xe50) != (int *)0x0) {
      (**(code **)(**(int **)((int)param_1 + 0xe50) + 0xa0))();
    }
    if (*(int **)((int)param_1 + 0xe54) != (int *)0x0) {
      (**(code **)(**(int **)((int)param_1 + 0xe54) + 0xa0))();
    }
    if (*(int **)((int)param_1 + 0xe58) != (int *)0x0) {
      (**(code **)(**(int **)((int)param_1 + 0xe58) + 0xa0))();
    }
    if (*(int **)((int)param_1 + 0xe10) != (int *)0x0) {
      (**(code **)(**(int **)((int)param_1 + 0xe10) + 0xa0))();
    }
    *(undefined4 *)((int)param_1 + 0xa4) = 0x19;
    FUN_0042c930(param_1,0x354,1);
    return;
  case 0x19:
    piVar2 = (int *)((int)param_1 + 0xe88);
    *(undefined4 *)((int)param_1 + 0xa4) = 0x1a;
    (**(code **)(*(int *)((int)param_1 + 0xe88) + 0xe8))();
    (**(code **)(*piVar2 + 8))();
    uVar4 = *(undefined4 *)((int)param_1 + 4);
    iVar1 = *piVar2;
    uVar5 = 0;
    uVar3 = 3000;
    goto LAB_00430cdf;
  case 0x1b:
    *(undefined4 *)((int)param_1 + 0xa4) = 0x1c;
    FUN_0042c930(param_1,0x356,1);
    piVar2 = (int *)((int)param_1 + 0xef8);
    (**(code **)(*(int *)((int)param_1 + 0xef8) + 0xe8))();
    (**(code **)(*piVar2 + 8))();
    uVar4 = *(undefined4 *)((int)param_1 + 4);
    iVar1 = *piVar2;
    uVar5 = 0x39;
    uVar3 = 0x70a;
LAB_00430cdf:
    (**(code **)(iVar1 + 0xf0))(uVar3,0,uVar4,uVar5);
    (**(code **)(*piVar2 + 0xe4))();
    return;
  case 0x1c:
    *(undefined4 *)((int)param_1 + 0xa4) = 0x1d;
    FUN_0042c930(param_1,0x357,1);
    piVar2 = (int *)((int)param_1 + 0xef8);
    (**(code **)(*(int *)((int)param_1 + 0xef8) + 0xe8))();
    (**(code **)(*piVar2 + 8))();
    (**(code **)(*piVar2 + 0xf0))(0x49b,0,*(undefined4 *)((int)param_1 + 4),0x3a);
    uVar4 = *(undefined4 *)((int)param_1 + 4);
    iVar1 = *piVar2;
    uVar5 = 0x3b;
    uVar3 = 0xe41;
LAB_00430d4c:
    (**(code **)(iVar1 + 0xf0))(uVar3,0,uVar4,uVar5);
    (**(code **)(*(int *)((int)param_1 + 0xef8) + 0xe4))();
    return;
  case 0x1d:
    if (*(int *)(*(int *)((int)param_1 + 0xe50) + 0x1c) != 0) {
      FUN_0042e270((int)param_1);
    }
    if (*(int *)(*(int *)((int)param_1 + 0xe54) + 0x1c) != 0) {
      FUN_0042e270((int)param_1);
    }
    if (*(int *)(*(int *)((int)param_1 + 0xe58) + 0x1c) != 0) {
      FUN_0042e270((int)param_1);
    }
    *(undefined4 *)((int)param_1 + 0xa4) = 0x1e;
    (**(code **)(*(int *)((int)param_1 + 0xef8) + 0xe8))();
    (**(code **)(*(int *)((int)param_1 + 0xef8) + 8))();
    FUN_0042c930(param_1,0x358,2);
    return;
  case 0x1e:
    FUN_0042c930(param_1,0x359,2);
    return;
  case 0x1f:
    *(undefined4 *)((int)param_1 + 0xa4) = 0x22;
    FUN_0042c930(param_1,0x35a,0);
    (**(code **)(*(int *)((int)param_1 + 0xe88) + 0xe8))();
    (**(code **)(*(int *)((int)param_1 + 0xe88) + 8))();
    if (*(int **)((int)param_1 + 0xe50) != (int *)0x0) {
      (**(code **)(**(int **)((int)param_1 + 0xe50) + 0xa0))();
    }
    piVar2 = *(int **)((int)param_1 + 0xe54);
    goto joined_r0x00430f4e;
  case 0x20:
    *(undefined4 *)((int)param_1 + 0xa4) = 0x22;
    FUN_0042c930(param_1,0x35b,0);
    (**(code **)(*(int *)((int)param_1 + 0xe88) + 0xe8))();
    (**(code **)(*(int *)((int)param_1 + 0xe88) + 8))();
    if (*(int **)((int)param_1 + 0xe50) != (int *)0x0) {
      (**(code **)(**(int **)((int)param_1 + 0xe50) + 0xa0))();
    }
    if (*(int **)((int)param_1 + 0xe58) != (int *)0x0) {
      (**(code **)(**(int **)((int)param_1 + 0xe58) + 0xa0))();
    }
    *(undefined1 *)((int)param_1 + 0x8c) = 1;
    *(undefined4 *)((int)param_1 + 0x9c) = 0;
    if (*(int **)((int)param_1 + 0xe54) != (int *)0x0) {
      (**(code **)(**(int **)((int)param_1 + 0xe54) + 0x154))(s_LJABDA02_004c4ab4);
    }
    if (*(int **)((int)param_1 + 0xe54) != (int *)0x0) {
      (**(code **)(**(int **)((int)param_1 + 0xe54) + 0xfc))(s_begin_004c4a78);
    }
    if (*(int **)((int)param_1 + 0xe54) != (int *)0x0) {
      (**(code **)(**(int **)((int)param_1 + 0xe54) + 0x160))
                (*(undefined4 *)((int)param_1 + 4),0x22,0);
    }
    if (*(int **)((int)param_1 + 0xe54) != (int *)0x0) {
      (**(code **)(**(int **)((int)param_1 + 0xe54) + 0x9c))();
      return;
    }
    break;
  case 0x21:
    *(undefined4 *)((int)param_1 + 0xa4) = 0x22;
    FUN_0042c930(param_1,0x35c,0);
    (**(code **)(*(int *)((int)param_1 + 0xe88) + 0xe8))();
    (**(code **)(*(int *)((int)param_1 + 0xe88) + 8))();
    if (*(int **)((int)param_1 + 0xe50) != (int *)0x0) {
      (**(code **)(**(int **)((int)param_1 + 0xe50) + 0xa0))();
    }
    piVar2 = *(int **)((int)param_1 + 0xe54);
joined_r0x00430f4e:
    if (piVar2 != (int *)0x0) {
      (**(code **)(*piVar2 + 0xa0))();
    }
    if (*(int **)((int)param_1 + 0xe58) != (int *)0x0) {
      (**(code **)(**(int **)((int)param_1 + 0xe58) + 0xa0))();
      return;
    }
    break;
  case 0x22:
    *(undefined4 *)((int)param_1 + 0xa4) = 999;
    FUN_0042c930(param_1,0x35d,0);
    *(undefined1 *)((int)param_1 + 0x8b) = 0;
    *(undefined1 *)((int)param_1 + 0x8c) = 0;
    *(undefined1 *)((int)param_1 + 0x8d) = 0;
    if (*(int **)((int)param_1 + 0xe50) != (int *)0x0) {
      (**(code **)(**(int **)((int)param_1 + 0xe50) + 0xa0))();
    }
    if (*(int **)((int)param_1 + 0xe54) != (int *)0x0) {
      (**(code **)(**(int **)((int)param_1 + 0xe54) + 0xa0))();
    }
    if (*(int **)((int)param_1 + 0xe58) != (int *)0x0) {
      (**(code **)(**(int **)((int)param_1 + 0xe58) + 0xa0))();
      return;
    }
  }
  return;
}


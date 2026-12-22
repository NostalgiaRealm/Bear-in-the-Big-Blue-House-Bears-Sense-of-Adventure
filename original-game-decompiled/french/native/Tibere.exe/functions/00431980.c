/* Tibere.exe 00431980 FUN_00431980 | reconstructed */

void __fastcall FUN_00431980(void *param_1)

{
  int *piVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  
  iVar2 = *(int *)((int)param_1 + 0xa4);
  if (0xf0 < iVar2) {
    if (iVar2 == 0x29a) {
      *(undefined4 *)((int)param_1 + 0xa4) = 0xe1;
      FUN_0042c930(param_1,0x378,1);
      return;
    }
    if (iVar2 != 1000) {
      return;
    }
    piVar1 = (int *)((int)param_1 + 0xe88);
    *(undefined4 *)((int)param_1 + 0xa4) = 999;
    (**(code **)(*(int *)((int)param_1 + 0xe88) + 0xe8))();
    (**(code **)(*piVar1 + 8))();
    (**(code **)(*piVar1 + 0xf0))(5000,0,*(undefined4 *)((int)param_1 + 4),0);
    (**(code **)(*piVar1 + 0xe4))();
    if (*(int **)((int)param_1 + 0xe10) != (int *)0x0) {
      (**(code **)(**(int **)((int)param_1 + 0xe10) + 0x154))(s_MiniGlobe_004c4aa8);
    }
    if (*(int **)((int)param_1 + 0xe10) != (int *)0x0) {
      (**(code **)(**(int **)((int)param_1 + 0xe10) + 0x9c))();
    }
    *(undefined1 *)((int)param_1 + 0x8e) = 1;
    if (*(int **)((int)param_1 + 0xe10) == (int *)0x0) {
      return;
    }
    (**(code **)(**(int **)((int)param_1 + 0xe10) + 0x158))
              (s_MiniGlobe_004c4aa8,*(undefined4 *)((int)param_1 + 4),0x24);
    return;
  }
  if (iVar2 == 0xf0) {
    *(undefined4 *)((int)param_1 + 0xa4) = 999;
    *(undefined4 *)((int)param_1 + 0x9c) = 1;
    FUN_0042c930(param_1,899,0);
    return;
  }
  switch(iVar2) {
  case 0xd8:
    if (*(int **)((int)param_1 + 0xe50) != (int *)0x0) {
      (**(code **)(**(int **)((int)param_1 + 0xe50) + 0xa0))();
    }
    if (*(int **)((int)param_1 + 0xe54) != (int *)0x0) {
      (**(code **)(**(int **)((int)param_1 + 0xe54) + 0xa0))();
    }
    if (*(int **)((int)param_1 + 0xe58) != (int *)0x0) {
      (**(code **)(**(int **)((int)param_1 + 0xe58) + 0xa0))();
    }
    if (*(int **)((int)param_1 + 0xe5c) != (int *)0x0) {
      (**(code **)(**(int **)((int)param_1 + 0xe5c) + 0x154))(s_Water_004c4bc4);
    }
    if (*(int **)((int)param_1 + 0xe5c) != (int *)0x0) {
      (**(code **)(**(int **)((int)param_1 + 0xe5c) + 0x9c))();
    }
    if (*(int **)((int)param_1 + 0xe60) != (int *)0x0) {
      (**(code **)(**(int **)((int)param_1 + 0xe60) + 0x154))(s_Waves_004c4bbc);
    }
    if (*(int **)((int)param_1 + 0xe60) != (int *)0x0) {
      (**(code **)(**(int **)((int)param_1 + 0xe60) + 0x9c))();
    }
    *(undefined1 *)((int)param_1 + 0x93) = 1;
    if (*(int **)((int)param_1 + 0xe60) != (int *)0x0) {
      (**(code **)(**(int **)((int)param_1 + 0xe60) + 0x158))
                (s_Waves_004c4bbc,*(undefined4 *)((int)param_1 + 4),0x29);
      return;
    }
    break;
  case 0xda:
    *(undefined4 *)((int)param_1 + 0xa4) = 0xdb;
    FUN_0042c930(param_1,0x371,1);
    if (*(int **)((int)param_1 + 0xe54) != (int *)0x0) {
      (**(code **)(**(int **)((int)param_1 + 0xe54) + 0xa0))();
    }
    piVar1 = (int *)((int)param_1 + 0xef8);
    (**(code **)(*(int *)((int)param_1 + 0xef8) + 0xe8))();
    (**(code **)(*piVar1 + 8))();
    (**(code **)(*piVar1 + 0xf0))(0x154d,0,*(undefined4 *)((int)param_1 + 4),0x42);
    (**(code **)(*piVar1 + 0xe4))();
    return;
  case 0xdb:
    *(undefined4 *)((int)param_1 + 0xa4) = 0xdc;
    FUN_0042c930(param_1,0x372,1);
    piVar1 = (int *)((int)param_1 + 0xef8);
    (**(code **)(*(int *)((int)param_1 + 0xef8) + 0xe8))();
    (**(code **)(*piVar1 + 8))();
    (**(code **)(*piVar1 + 0xf0))(0x921,0,*(undefined4 *)((int)param_1 + 4),0x43);
    uVar4 = *(undefined4 *)((int)param_1 + 4);
    iVar2 = *piVar1;
    uVar5 = 0x44;
    uVar3 = 0x165f;
    goto LAB_00431e45;
  case 0xdc:
    if (*(int *)(*(int *)((int)param_1 + 0xe50) + 0x1c) != 0) {
      FUN_0042e270((int)param_1);
    }
    if (*(int *)(*(int *)((int)param_1 + 0xe54) + 0x1c) != 0) {
      FUN_0042e270((int)param_1);
    }
    if (*(int *)(*(int *)((int)param_1 + 0xe58) + 0x1c) != 0) {
      FUN_0042e270((int)param_1);
    }
    *(undefined4 *)((int)param_1 + 0xa4) = 0xdd;
    (**(code **)(*(int *)((int)param_1 + 0xef8) + 0xe8))();
    (**(code **)(*(int *)((int)param_1 + 0xef8) + 8))();
    FUN_0042c930(param_1,0x373,2);
    return;
  case 0xdd:
    FUN_0042c930(param_1,0x374,2);
    return;
  case 0xde:
    if (*(int **)((int)param_1 + 0xe50) != (int *)0x0) {
      (**(code **)(**(int **)((int)param_1 + 0xe50) + 0xa0))();
    }
    if (*(int **)((int)param_1 + 0xe54) != (int *)0x0) {
      (**(code **)(**(int **)((int)param_1 + 0xe54) + 0xa0))();
    }
    if (*(int **)((int)param_1 + 0xe58) != (int *)0x0) {
      (**(code **)(**(int **)((int)param_1 + 0xe58) + 0xa0))();
    }
    *(undefined1 *)((int)param_1 + 0x8e) = 1;
    if (*(int **)((int)param_1 + 0xe10) != (int *)0x0) {
      (**(code **)(**(int **)((int)param_1 + 0xe10) + 0x154))(s_LJABDS02_004c4bb0);
    }
    if (*(int **)((int)param_1 + 0xe10) != (int *)0x0) {
      (**(code **)(**(int **)((int)param_1 + 0xe10) + 0x9c))();
    }
    if (*(int **)((int)param_1 + 0xe10) != (int *)0x0) {
      (**(code **)(**(int **)((int)param_1 + 0xe10) + 0x158))
                (s_LJABDS02_004c4bb0,*(undefined4 *)((int)param_1 + 4),0x24);
    }
    *(undefined4 *)((int)param_1 + 0xa4) = 0x29a;
    FUN_0042c930(param_1,0x375,1);
    return;
  case 0xdf:
    if (*(int **)((int)param_1 + 0xe50) != (int *)0x0) {
      (**(code **)(**(int **)((int)param_1 + 0xe50) + 0xa0))();
    }
    if (*(int **)((int)param_1 + 0xe54) != (int *)0x0) {
      (**(code **)(**(int **)((int)param_1 + 0xe54) + 0xa0))();
    }
    if (*(int **)((int)param_1 + 0xe58) != (int *)0x0) {
      (**(code **)(**(int **)((int)param_1 + 0xe58) + 0xa0))();
    }
    *(undefined1 *)((int)param_1 + 0x8e) = 1;
    if (*(int **)((int)param_1 + 0xe10) != (int *)0x0) {
      (**(code **)(**(int **)((int)param_1 + 0xe10) + 0x154))(s_LJABDT02_004c4ba4);
    }
    if (*(int **)((int)param_1 + 0xe10) != (int *)0x0) {
      (**(code **)(**(int **)((int)param_1 + 0xe10) + 0x9c))();
    }
    if (*(int **)((int)param_1 + 0xe10) != (int *)0x0) {
      (**(code **)(**(int **)((int)param_1 + 0xe10) + 0x158))
                (s_LJABDT02_004c4ba4,*(undefined4 *)((int)param_1 + 4),0x24);
    }
    *(undefined4 *)((int)param_1 + 0xa4) = 0x29a;
    FUN_0042c930(param_1,0x376,1);
    return;
  case 0xe0:
    if (*(int **)((int)param_1 + 0xe50) != (int *)0x0) {
      (**(code **)(**(int **)((int)param_1 + 0xe50) + 0xa0))();
    }
    if (*(int **)((int)param_1 + 0xe54) != (int *)0x0) {
      (**(code **)(**(int **)((int)param_1 + 0xe54) + 0xa0))();
    }
    if (*(int **)((int)param_1 + 0xe58) != (int *)0x0) {
      (**(code **)(**(int **)((int)param_1 + 0xe58) + 0xa0))();
    }
    *(undefined1 *)((int)param_1 + 0x8e) = 1;
    if (*(int **)((int)param_1 + 0xe10) != (int *)0x0) {
      (**(code **)(**(int **)((int)param_1 + 0xe10) + 0x154))(s_LJABDU02_004c4b98);
    }
    if (*(int **)((int)param_1 + 0xe10) != (int *)0x0) {
      (**(code **)(**(int **)((int)param_1 + 0xe10) + 0x9c))();
    }
    if (*(int **)((int)param_1 + 0xe10) != (int *)0x0) {
      (**(code **)(**(int **)((int)param_1 + 0xe10) + 0x158))
                (s_LJABDU02_004c4b98,*(undefined4 *)((int)param_1 + 4),0x24);
    }
    *(undefined4 *)((int)param_1 + 0xa4) = 0x29a;
    FUN_0042c930(param_1,0x377,1);
    return;
  case 0xe1:
    *(undefined4 *)((int)param_1 + 0xa4) = 0xe2;
    FUN_0042c930(param_1,0x379,0);
    return;
  case 0xe3:
    *(undefined4 *)((int)param_1 + 0xa4) = 0xe4;
    FUN_0042c930(param_1,0x37b,1);
    (**(code **)(*(int *)((int)param_1 + 0xef8) + 0xe8))();
    (**(code **)(*(int *)((int)param_1 + 0xef8) + 8))();
    uVar4 = *(undefined4 *)((int)param_1 + 4);
    iVar2 = *(int *)((int)param_1 + 0xef8);
    uVar5 = 0x45;
    uVar3 = 0x1160;
    goto LAB_00431e45;
  case 0xe4:
    *(undefined4 *)((int)param_1 + 0xa4) = 0xe5;
    FUN_0042c930(param_1,0x37c,1);
    piVar1 = (int *)((int)param_1 + 0xef8);
    (**(code **)(*(int *)((int)param_1 + 0xef8) + 0xe8))();
    (**(code **)(*piVar1 + 8))();
    (**(code **)(*piVar1 + 0xf0))(0x900,0,*(undefined4 *)((int)param_1 + 4),0x46);
    uVar4 = *(undefined4 *)((int)param_1 + 4);
    iVar2 = *piVar1;
    uVar5 = 0x47;
    uVar3 = 0x1405;
LAB_00431e45:
    (**(code **)(iVar2 + 0xf0))(uVar3,0,uVar4,uVar5);
    (**(code **)(*(int *)((int)param_1 + 0xef8) + 0xe4))();
    return;
  case 0xe5:
    if (*(int *)(*(int *)((int)param_1 + 0xe50) + 0x1c) != 0) {
      FUN_0042e270((int)param_1);
    }
    if (*(int *)(*(int *)((int)param_1 + 0xe54) + 0x1c) != 0) {
      FUN_0042e270((int)param_1);
    }
    if (*(int *)(*(int *)((int)param_1 + 0xe58) + 0x1c) != 0) {
      FUN_0042e270((int)param_1);
    }
    *(undefined4 *)((int)param_1 + 0xa4) = 0xe6;
    FUN_0042c930(param_1,0x37d,2);
    (**(code **)(*(int *)((int)param_1 + 0xef8) + 0xe8))();
    (**(code **)(*(int *)((int)param_1 + 0xef8) + 8))();
    return;
  case 0xe6:
    FUN_0042c930(param_1,0x37e,2);
    return;
  case 0xe7:
    *(undefined4 *)((int)param_1 + 0xa4) = 0xea;
    FUN_0042c930(param_1,0x37f,0);
    (**(code **)(*(int *)((int)param_1 + 0xe88) + 0xe8))();
    (**(code **)(*(int *)((int)param_1 + 0xe88) + 8))();
    *(undefined1 *)((int)param_1 + 0x8e) = 1;
    if (*(int **)((int)param_1 + 0xe10) != (int *)0x0) {
      (**(code **)(**(int **)((int)param_1 + 0xe10) + 0x154))(s_LJABDV02_004c4b8c);
    }
    if (*(int **)((int)param_1 + 0xe10) != (int *)0x0) {
      (**(code **)(**(int **)((int)param_1 + 0xe10) + 0x9c))();
    }
    if (*(int **)((int)param_1 + 0xe10) != (int *)0x0) {
      (**(code **)(**(int **)((int)param_1 + 0xe10) + 0x158))
                (s_LJABDV02_004c4b8c,*(undefined4 *)((int)param_1 + 4),0x24);
    }
    piVar1 = *(int **)((int)param_1 + 0xe50);
    goto joined_r0x004320cd;
  case 0xe8:
    *(undefined4 *)((int)param_1 + 0xa4) = 0xea;
    FUN_0042c930(param_1,0x380,0);
    (**(code **)(*(int *)((int)param_1 + 0xe88) + 0xe8))();
    (**(code **)(*(int *)((int)param_1 + 0xe88) + 8))();
    *(undefined1 *)((int)param_1 + 0x8e) = 1;
    if (*(int **)((int)param_1 + 0xe10) != (int *)0x0) {
      (**(code **)(**(int **)((int)param_1 + 0xe10) + 0x154))(s_LJABDW02_004c4b80);
    }
    if (*(int **)((int)param_1 + 0xe10) != (int *)0x0) {
      (**(code **)(**(int **)((int)param_1 + 0xe10) + 0x9c))();
    }
    if (*(int **)((int)param_1 + 0xe10) != (int *)0x0) {
      (**(code **)(**(int **)((int)param_1 + 0xe10) + 0x158))
                (s_LJABDW02_004c4b80,*(undefined4 *)((int)param_1 + 4),0x24);
    }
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
    break;
  case 0xe9:
    *(undefined4 *)((int)param_1 + 0xa4) = 0xea;
    FUN_0042c930(param_1,0x381,0);
    (**(code **)(*(int *)((int)param_1 + 0xe88) + 0xe8))();
    (**(code **)(*(int *)((int)param_1 + 0xe88) + 8))();
    *(undefined1 *)((int)param_1 + 0x8e) = 1;
    if (*(int **)((int)param_1 + 0xe10) != (int *)0x0) {
      (**(code **)(**(int **)((int)param_1 + 0xe10) + 0x154))(s_LJABDX02_004c4b74);
    }
    if (*(int **)((int)param_1 + 0xe10) != (int *)0x0) {
      (**(code **)(**(int **)((int)param_1 + 0xe10) + 0x9c))();
    }
    if (*(int **)((int)param_1 + 0xe10) != (int *)0x0) {
      (**(code **)(**(int **)((int)param_1 + 0xe10) + 0x158))
                (s_LJABDX02_004c4b74,*(undefined4 *)((int)param_1 + 4),0x24);
    }
    piVar1 = *(int **)((int)param_1 + 0xe50);
joined_r0x004320cd:
    if (piVar1 != (int *)0x0) {
      (**(code **)(*piVar1 + 0xa0))();
    }
    piVar1 = *(int **)((int)param_1 + 0xe54);
joined_r0x00432131:
    if (piVar1 != (int *)0x0) {
      (**(code **)(*piVar1 + 0xa0))();
    }
    if (*(int **)((int)param_1 + 0xe58) != (int *)0x0) {
      (**(code **)(**(int **)((int)param_1 + 0xe58) + 0xa0))();
      return;
    }
    break;
  case 0xea:
    *(undefined4 *)((int)param_1 + 0xa4) = 0xf0;
    FUN_0042c930(param_1,0x382,1);
    *(undefined1 *)((int)param_1 + 0x8b) = 0;
    *(undefined1 *)((int)param_1 + 0x8c) = 0;
    *(undefined1 *)((int)param_1 + 0x8d) = 0;
    if (*(int **)((int)param_1 + 0xe50) != (int *)0x0) {
      (**(code **)(**(int **)((int)param_1 + 0xe50) + 0xa0))();
    }
    if (*(int **)((int)param_1 + 0xe10) != (int *)0x0) {
      (**(code **)(**(int **)((int)param_1 + 0xe10) + 0xa0))();
    }
    piVar1 = *(int **)((int)param_1 + 0xe54);
    goto joined_r0x00432131;
  }
  return;
}


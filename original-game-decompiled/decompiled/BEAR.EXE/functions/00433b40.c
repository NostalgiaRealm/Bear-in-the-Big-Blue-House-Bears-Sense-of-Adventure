/* BEAR.EXE 00433b40 FUN_00433b40 | reconstructed */

void __fastcall FUN_00433b40(void *param_1)

{
  code *pcVar1;
  int *piVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  
  iVar3 = *(int *)((int)param_1 + 0xa4);
  if (0xf0 < iVar3) {
    if (iVar3 == 0x29a) {
      *(undefined4 *)((int)param_1 + 0xa4) = 0xe1;
      FUN_0042ebc0(param_1,0x378,1);
      return;
    }
    if (iVar3 != 1000) {
      return;
    }
    iVar3 = *(int *)((int)param_1 + 0xe88);
    *(undefined4 *)((int)param_1 + 0xa4) = 999;
    (**(code **)(iVar3 + 0xe8))();
    (**(code **)(iVar3 + 8))();
    (**(code **)(iVar3 + 0xf0))(5000,0,*(undefined4 *)((int)param_1 + 4),0);
    (**(code **)(iVar3 + 0xe4))();
    if (*(int **)((int)param_1 + 0xe10) != (int *)0x0) {
      (**(code **)(**(int **)((int)param_1 + 0xe10) + 0x154))(s_MiniGlobe_004c9a9c);
    }
    if (*(int **)((int)param_1 + 0xe10) != (int *)0x0) {
      (**(code **)(**(int **)((int)param_1 + 0xe10) + 0x9c))();
    }
    *(undefined1 *)((int)param_1 + 0x8e) = 1;
    if (*(int **)((int)param_1 + 0xe10) == (int *)0x0) {
      return;
    }
    (**(code **)(**(int **)((int)param_1 + 0xe10) + 0x158))
              (s_MiniGlobe_004c9a9c,*(undefined4 *)((int)param_1 + 4),0x24);
    return;
  }
  if (iVar3 == 0xf0) {
    *(undefined4 *)((int)param_1 + 0xa4) = 999;
    *(undefined4 *)((int)param_1 + 0x9c) = 1;
    FUN_0042ebc0(param_1,899,0);
    return;
  }
  switch(iVar3) {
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
      (**(code **)(**(int **)((int)param_1 + 0xe5c) + 0x154))(s_Water_004c9bb8);
    }
    if (*(int **)((int)param_1 + 0xe5c) != (int *)0x0) {
      (**(code **)(**(int **)((int)param_1 + 0xe5c) + 0x9c))();
    }
    if (*(int **)((int)param_1 + 0xe60) != (int *)0x0) {
      (**(code **)(**(int **)((int)param_1 + 0xe60) + 0x154))(s_Waves_004c9bb0);
    }
    if (*(int **)((int)param_1 + 0xe60) != (int *)0x0) {
      (**(code **)(**(int **)((int)param_1 + 0xe60) + 0x9c))();
    }
    *(undefined1 *)((int)param_1 + 0x93) = 1;
    if (*(int **)((int)param_1 + 0xe60) != (int *)0x0) {
      (**(code **)(**(int **)((int)param_1 + 0xe60) + 0x158))
                (s_Waves_004c9bb0,*(undefined4 *)((int)param_1 + 4),0x29);
      return;
    }
    break;
  case 0xda:
    *(undefined4 *)((int)param_1 + 0xa4) = 0xdb;
    FUN_0042ebc0(param_1,0x371,1);
    if (*(int **)((int)param_1 + 0xe54) != (int *)0x0) {
      (**(code **)(**(int **)((int)param_1 + 0xe54) + 0xa0))();
    }
    iVar3 = *(int *)((int)param_1 + 0xef8);
    (**(code **)(iVar3 + 0xe8))();
    (**(code **)(iVar3 + 8))();
    uVar5 = *(undefined4 *)((int)param_1 + 4);
    uVar6 = 0x42;
    uVar4 = 0x154d;
    goto LAB_00433fa8;
  case 0xdb:
    *(undefined4 *)((int)param_1 + 0xa4) = 0xdc;
    FUN_0042ebc0(param_1,0x372,1);
    iVar3 = *(int *)((int)param_1 + 0xef8);
    (**(code **)(iVar3 + 0xe8))();
    (**(code **)(iVar3 + 8))();
    pcVar1 = *(code **)(iVar3 + 0xf0);
    (*pcVar1)(0x921,0,*(undefined4 *)((int)param_1 + 4),0x43);
    (*pcVar1)(0x165f,0,*(undefined4 *)((int)param_1 + 4),0x44);
    (**(code **)(iVar3 + 0xe4))();
    return;
  case 0xdc:
    if (*(int *)(*(int *)((int)param_1 + 0xe50) + 0x1c) != 0) {
      FUN_00430520((int)param_1);
    }
    if (*(int *)(*(int *)((int)param_1 + 0xe54) + 0x1c) != 0) {
      FUN_00430520((int)param_1);
    }
    if (*(int *)(*(int *)((int)param_1 + 0xe58) + 0x1c) != 0) {
      FUN_00430520((int)param_1);
    }
    iVar3 = *(int *)((int)param_1 + 0xef8);
    *(undefined4 *)((int)param_1 + 0xa4) = 0xdd;
    (**(code **)(iVar3 + 0xe8))();
    (**(code **)(iVar3 + 8))();
    FUN_0042ebc0(param_1,0x373,2);
    return;
  case 0xdd:
    FUN_0042ebc0(param_1,0x374,2);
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
      (**(code **)(**(int **)((int)param_1 + 0xe10) + 0x154))(s_LJABDS02_004c9ba4);
    }
    if (*(int **)((int)param_1 + 0xe10) != (int *)0x0) {
      (**(code **)(**(int **)((int)param_1 + 0xe10) + 0x9c))();
    }
    if (*(int **)((int)param_1 + 0xe10) != (int *)0x0) {
      (**(code **)(**(int **)((int)param_1 + 0xe10) + 0x158))
                (s_LJABDS02_004c9ba4,*(undefined4 *)((int)param_1 + 4),0x24);
    }
    *(undefined4 *)((int)param_1 + 0xa4) = 0x29a;
    FUN_0042ebc0(param_1,0x375,1);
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
      (**(code **)(**(int **)((int)param_1 + 0xe10) + 0x154))(s_LJABDT02_004c9b98);
    }
    if (*(int **)((int)param_1 + 0xe10) != (int *)0x0) {
      (**(code **)(**(int **)((int)param_1 + 0xe10) + 0x9c))();
    }
    if (*(int **)((int)param_1 + 0xe10) != (int *)0x0) {
      (**(code **)(**(int **)((int)param_1 + 0xe10) + 0x158))
                (s_LJABDT02_004c9b98,*(undefined4 *)((int)param_1 + 4),0x24);
    }
    *(undefined4 *)((int)param_1 + 0xa4) = 0x29a;
    FUN_0042ebc0(param_1,0x376,1);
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
      (**(code **)(**(int **)((int)param_1 + 0xe10) + 0x154))(s_LJABDU02_004c9b8c);
    }
    if (*(int **)((int)param_1 + 0xe10) != (int *)0x0) {
      (**(code **)(**(int **)((int)param_1 + 0xe10) + 0x9c))();
    }
    if (*(int **)((int)param_1 + 0xe10) != (int *)0x0) {
      (**(code **)(**(int **)((int)param_1 + 0xe10) + 0x158))
                (s_LJABDU02_004c9b8c,*(undefined4 *)((int)param_1 + 4),0x24);
    }
    *(undefined4 *)((int)param_1 + 0xa4) = 0x29a;
    FUN_0042ebc0(param_1,0x377,1);
    return;
  case 0xe1:
    *(undefined4 *)((int)param_1 + 0xa4) = 0xe2;
    FUN_0042ebc0(param_1,0x379,0);
    return;
  case 0xe3:
    *(undefined4 *)((int)param_1 + 0xa4) = 0xe4;
    FUN_0042ebc0(param_1,0x37b,1);
    iVar3 = *(int *)((int)param_1 + 0xef8);
    (**(code **)(iVar3 + 0xe8))();
    (**(code **)(iVar3 + 8))();
    uVar5 = *(undefined4 *)((int)param_1 + 4);
    uVar6 = 0x45;
    uVar4 = 0x1160;
LAB_00433fa8:
    (**(code **)(iVar3 + 0xf0))(uVar4,0,uVar5,uVar6);
    (**(code **)(iVar3 + 0xe4))();
    return;
  case 0xe4:
    *(undefined4 *)((int)param_1 + 0xa4) = 0xe5;
    FUN_0042ebc0(param_1,0x37c,1);
    iVar3 = *(int *)((int)param_1 + 0xef8);
    (**(code **)(iVar3 + 0xe8))();
    (**(code **)(iVar3 + 8))();
    pcVar1 = *(code **)(iVar3 + 0xf0);
    (*pcVar1)(0x900,0,*(undefined4 *)((int)param_1 + 4),0x46);
    (*pcVar1)(0x1405,0,*(undefined4 *)((int)param_1 + 4),0x47);
    (**(code **)(iVar3 + 0xe4))();
    return;
  case 0xe5:
    if (*(int *)(*(int *)((int)param_1 + 0xe50) + 0x1c) != 0) {
      FUN_00430520((int)param_1);
    }
    if (*(int *)(*(int *)((int)param_1 + 0xe54) + 0x1c) != 0) {
      FUN_00430520((int)param_1);
    }
    if (*(int *)(*(int *)((int)param_1 + 0xe58) + 0x1c) != 0) {
      FUN_00430520((int)param_1);
    }
    *(undefined4 *)((int)param_1 + 0xa4) = 0xe6;
    FUN_0042ebc0(param_1,0x37d,2);
    iVar3 = *(int *)((int)param_1 + 0xef8);
    (**(code **)(iVar3 + 0xe8))();
    (**(code **)(iVar3 + 8))();
    return;
  case 0xe6:
    FUN_0042ebc0(param_1,0x37e,2);
    return;
  case 0xe7:
    *(undefined4 *)((int)param_1 + 0xa4) = 0xea;
    FUN_0042ebc0(param_1,0x37f,0);
    iVar3 = *(int *)((int)param_1 + 0xe88);
    (**(code **)(iVar3 + 0xe8))();
    (**(code **)(iVar3 + 8))();
    *(undefined1 *)((int)param_1 + 0x8e) = 1;
    if (*(int **)((int)param_1 + 0xe10) != (int *)0x0) {
      (**(code **)(**(int **)((int)param_1 + 0xe10) + 0x154))(s_LJABDV02_004c9b80);
    }
    if (*(int **)((int)param_1 + 0xe10) != (int *)0x0) {
      (**(code **)(**(int **)((int)param_1 + 0xe10) + 0x9c))();
    }
    if (*(int **)((int)param_1 + 0xe10) != (int *)0x0) {
      (**(code **)(**(int **)((int)param_1 + 0xe10) + 0x158))
                (s_LJABDV02_004c9b80,*(undefined4 *)((int)param_1 + 4),0x24);
    }
    if (*(int **)((int)param_1 + 0xe50) != (int *)0x0) {
      (**(code **)(**(int **)((int)param_1 + 0xe50) + 0xa0))();
    }
    piVar2 = *(int **)((int)param_1 + 0xe54);
    goto joined_r0x004342ef;
  case 0xe8:
    *(undefined4 *)((int)param_1 + 0xa4) = 0xea;
    FUN_0042ebc0(param_1,0x380,0);
    iVar3 = *(int *)((int)param_1 + 0xe88);
    (**(code **)(iVar3 + 0xe8))();
    (**(code **)(iVar3 + 8))();
    *(undefined1 *)((int)param_1 + 0x8e) = 1;
    if (*(int **)((int)param_1 + 0xe10) != (int *)0x0) {
      (**(code **)(**(int **)((int)param_1 + 0xe10) + 0x154))(s_LJABDW02_004c9b74);
    }
    if (*(int **)((int)param_1 + 0xe10) != (int *)0x0) {
      (**(code **)(**(int **)((int)param_1 + 0xe10) + 0x9c))();
    }
    if (*(int **)((int)param_1 + 0xe10) != (int *)0x0) {
      (**(code **)(**(int **)((int)param_1 + 0xe10) + 0x158))
                (s_LJABDW02_004c9b74,*(undefined4 *)((int)param_1 + 4),0x24);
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
    FUN_0042ebc0(param_1,0x381,0);
    iVar3 = *(int *)((int)param_1 + 0xe88);
    (**(code **)(iVar3 + 0xe8))();
    (**(code **)(iVar3 + 8))();
    *(undefined1 *)((int)param_1 + 0x8e) = 1;
    if (*(int **)((int)param_1 + 0xe10) != (int *)0x0) {
      (**(code **)(**(int **)((int)param_1 + 0xe10) + 0x154))(s_LJABDX02_004c9b68);
    }
    if (*(int **)((int)param_1 + 0xe10) != (int *)0x0) {
      (**(code **)(**(int **)((int)param_1 + 0xe10) + 0x9c))();
    }
    if (*(int **)((int)param_1 + 0xe10) != (int *)0x0) {
      (**(code **)(**(int **)((int)param_1 + 0xe10) + 0x158))
                (s_LJABDX02_004c9b68,*(undefined4 *)((int)param_1 + 4),0x24);
    }
    piVar2 = *(int **)((int)param_1 + 0xe50);
    goto LAB_004342db;
  case 0xea:
    *(undefined4 *)((int)param_1 + 0xa4) = 0xf0;
    FUN_0042ebc0(param_1,0x382,1);
    *(undefined1 *)((int)param_1 + 0x8b) = 0;
    *(undefined1 *)((int)param_1 + 0x8c) = 0;
    *(undefined1 *)((int)param_1 + 0x8d) = 0;
    if (*(int **)((int)param_1 + 0xe50) != (int *)0x0) {
      (**(code **)(**(int **)((int)param_1 + 0xe50) + 0xa0))();
    }
    piVar2 = *(int **)((int)param_1 + 0xe10);
LAB_004342db:
    if (piVar2 != (int *)0x0) {
      (**(code **)(*piVar2 + 0xa0))();
    }
    piVar2 = *(int **)((int)param_1 + 0xe54);
joined_r0x004342ef:
    if (piVar2 != (int *)0x0) {
      (**(code **)(*piVar2 + 0xa0))();
    }
    if (*(int **)((int)param_1 + 0xe58) != (int *)0x0) {
      (**(code **)(**(int **)((int)param_1 + 0xe58) + 0xa0))();
      return;
    }
  }
  return;
}


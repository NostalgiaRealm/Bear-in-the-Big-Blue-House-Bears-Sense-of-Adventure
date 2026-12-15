/* BEAR.EXE 004331f0 FUN_004331f0 | reconstructed */

void __fastcall FUN_004331f0(void *param_1)

{
  code *pcVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  
  switch(*(undefined4 *)((int)param_1 + 0xa4)) {
  case 0x74:
    if (*(int **)((int)param_1 + 0xe50) != (int *)0x0) {
      (**(code **)(**(int **)((int)param_1 + 0xe50) + 0xa0))();
    }
    if (*(int **)((int)param_1 + 0xe54) != (int *)0x0) {
      (**(code **)(**(int **)((int)param_1 + 0xe54) + 0xa0))();
    }
    if (*(int **)((int)param_1 + 0xe58) != (int *)0x0) {
      (**(code **)(**(int **)((int)param_1 + 0xe58) + 0xa0))();
    }
    *(undefined1 *)((int)param_1 + 0x93) = 1;
    if (*(int **)((int)param_1 + 0xe54) != (int *)0x0) {
      (**(code **)(**(int **)((int)param_1 + 0xe54) + 0xa0))();
    }
    if (*(int **)((int)param_1 + 0xe5c) != (int *)0x0) {
      (**(code **)(**(int **)((int)param_1 + 0xe5c) + 0x154))(s_Cloud1_004c9b60);
    }
    if (*(int **)((int)param_1 + 0xe5c) != (int *)0x0) {
      (**(code **)(**(int **)((int)param_1 + 0xe5c) + 0x9c))();
    }
    if (*(int **)((int)param_1 + 0xe5c) != (int *)0x0) {
      (**(code **)(**(int **)((int)param_1 + 0xe5c) + 0x158))
                (s_Cloud1_004c9b60,*(undefined4 *)((int)param_1 + 4),0x28);
    }
    if (*(int **)((int)param_1 + 0xe60) != (int *)0x0) {
      (**(code **)(**(int **)((int)param_1 + 0xe60) + 0x154))(s_Cloud2_004c9b58);
    }
    if (*(int **)((int)param_1 + 0xe60) != (int *)0x0) {
      (**(code **)(**(int **)((int)param_1 + 0xe60) + 0x9c))();
    }
    if (*(int **)((int)param_1 + 0xe60) != (int *)0x0) {
      (**(code **)(**(int **)((int)param_1 + 0xe60) + 0x158))
                (s_Cloud2_004c9b58,*(undefined4 *)((int)param_1 + 4),0x29);
    }
    if (*(int **)((int)param_1 + 0xe64) != (int *)0x0) {
      (**(code **)(**(int **)((int)param_1 + 0xe64) + 0x154))(s_Cloud3_004c9b50);
    }
    if (*(int **)((int)param_1 + 0xe64) != (int *)0x0) {
      (**(code **)(**(int **)((int)param_1 + 0xe64) + 0x9c))();
    }
    if (*(int **)((int)param_1 + 0xe64) != (int *)0x0) {
      (**(code **)(**(int **)((int)param_1 + 0xe64) + 0x158))
                (s_Cloud3_004c9b50,*(undefined4 *)((int)param_1 + 4),0x2a);
    }
    if (*(int **)((int)param_1 + 0xe68) != (int *)0x0) {
      (**(code **)(**(int **)((int)param_1 + 0xe68) + 0x154))(s_Cloud4_004c9b48);
    }
    if (*(int **)((int)param_1 + 0xe68) != (int *)0x0) {
      (**(code **)(**(int **)((int)param_1 + 0xe68) + 0x9c))();
    }
    if (*(int **)((int)param_1 + 0xe68) != (int *)0x0) {
      (**(code **)(**(int **)((int)param_1 + 0xe68) + 0x158))
                (s_Cloud4_004c9b48,*(undefined4 *)((int)param_1 + 4),0x2b);
      return;
    }
    break;
  default:
    if (*(char *)((int)param_1 + 0x89) == '\0') {
      FUN_00433b40(param_1);
    }
    break;
  case 0x76:
    *(undefined4 *)((int)param_1 + 0xa4) = 0x77;
    FUN_0042ebc0(param_1,0x35f,1);
    *(undefined1 *)((int)param_1 + 0x93) = 0;
    if (*(int **)((int)param_1 + 0xe54) != (int *)0x0) {
      (**(code **)(**(int **)((int)param_1 + 0xe54) + 0xa0))();
    }
    iVar2 = *(int *)((int)param_1 + 0xef8);
    (**(code **)(iVar2 + 0xe8))();
    (**(code **)(iVar2 + 8))();
    uVar4 = *(undefined4 *)((int)param_1 + 4);
    uVar5 = 0x3c;
    uVar3 = 0x11c6;
    goto LAB_00433743;
  case 0x77:
    *(undefined4 *)((int)param_1 + 0xa4) = 0x78;
    FUN_0042ebc0(param_1,0x360,1);
    iVar2 = *(int *)((int)param_1 + 0xef8);
    (**(code **)(iVar2 + 0xe8))();
    (**(code **)(iVar2 + 8))();
    pcVar1 = *(code **)(iVar2 + 0xf0);
    (*pcVar1)(0x9fc,0,*(undefined4 *)((int)param_1 + 4),0x3d);
    (*pcVar1)(0x1246,0,*(undefined4 *)((int)param_1 + 4),0x3e);
    (**(code **)(iVar2 + 0xe4))();
    return;
  case 0x78:
    if (*(int *)(*(int *)((int)param_1 + 0xe50) + 0x1c) != 0) {
      FUN_00430520((int)param_1);
    }
    if (*(int *)(*(int *)((int)param_1 + 0xe54) + 0x1c) != 0) {
      FUN_00430520((int)param_1);
    }
    if (*(int *)(*(int *)((int)param_1 + 0xe58) + 0x1c) != 0) {
      FUN_00430520((int)param_1);
    }
    iVar2 = *(int *)((int)param_1 + 0xef8);
    *(undefined4 *)((int)param_1 + 0xa4) = 0x79;
    (**(code **)(iVar2 + 0xe8))();
    (**(code **)(iVar2 + 8))();
    FUN_0042ebc0(param_1,0x361,2);
    return;
  case 0x79:
    FUN_0042ebc0(param_1,0x362,2);
    return;
  case 0x7a:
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
      (**(code **)(**(int **)((int)param_1 + 0xe10) + 0x154))(s_LJABDM02_004c9b3c);
    }
    if (*(int **)((int)param_1 + 0xe10) != (int *)0x0) {
      (**(code **)(**(int **)((int)param_1 + 0xe10) + 0x9c))();
    }
    if (*(int **)((int)param_1 + 0xe10) != (int *)0x0) {
      (**(code **)(**(int **)((int)param_1 + 0xe10) + 0xfc))(s_path_1_004c9a94);
    }
    if (*(int **)((int)param_1 + 0xe10) != (int *)0x0) {
      (**(code **)(**(int **)((int)param_1 + 0xe10) + 0x160))
                (*(undefined4 *)((int)param_1 + 4),0x24,0);
    }
    *(undefined4 *)((int)param_1 + 0xa4) = 0x7d;
    FUN_0042ebc0(param_1,0x363,1);
    return;
  case 0x7b:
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
      (**(code **)(**(int **)((int)param_1 + 0xe10) + 0x154))(s_LJABDN02_004c9b30);
    }
    if (*(int **)((int)param_1 + 0xe10) != (int *)0x0) {
      (**(code **)(**(int **)((int)param_1 + 0xe10) + 0x9c))();
    }
    if (*(int **)((int)param_1 + 0xe10) != (int *)0x0) {
      (**(code **)(**(int **)((int)param_1 + 0xe10) + 0xfc))(s_path_1_004c9a94);
    }
    if (*(int **)((int)param_1 + 0xe10) != (int *)0x0) {
      (**(code **)(**(int **)((int)param_1 + 0xe10) + 0x160))
                (*(undefined4 *)((int)param_1 + 4),0x24,0);
    }
    *(undefined4 *)((int)param_1 + 0xa4) = 0x7d;
    FUN_0042ebc0(param_1,0x364,1);
    return;
  case 0x7c:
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
      (**(code **)(**(int **)((int)param_1 + 0xe10) + 0x154))(s_LJABDO02_004c9b24);
    }
    if (*(int **)((int)param_1 + 0xe10) != (int *)0x0) {
      (**(code **)(**(int **)((int)param_1 + 0xe10) + 0x9c))();
    }
    if (*(int **)((int)param_1 + 0xe10) != (int *)0x0) {
      (**(code **)(**(int **)((int)param_1 + 0xe10) + 0xfc))(s_path_1_004c9a94);
    }
    if (*(int **)((int)param_1 + 0xe10) != (int *)0x0) {
      (**(code **)(**(int **)((int)param_1 + 0xe10) + 0x160))
                (*(undefined4 *)((int)param_1 + 4),0x24,0);
    }
    *(undefined4 *)((int)param_1 + 0xa4) = 0x7d;
    FUN_0042ebc0(param_1,0x365,1);
    return;
  case 0x7d:
    *(undefined4 *)((int)param_1 + 0xa4) = 0x7e;
    FUN_00430ca0(param_1,*(char *)((int)param_1 + 0x98));
    return;
  case 0x7f:
    *(undefined4 *)((int)param_1 + 0xa4) = 0x80;
    FUN_0042ebc0(param_1,0x367,1);
    iVar2 = *(int *)((int)param_1 + 0xef8);
    (**(code **)(iVar2 + 0xe8))();
    (**(code **)(iVar2 + 8))();
    uVar4 = *(undefined4 *)((int)param_1 + 4);
    uVar5 = 0x3f;
    uVar3 = 0x345;
LAB_00433743:
    (**(code **)(iVar2 + 0xf0))(uVar3,0,uVar4,uVar5);
    (**(code **)(iVar2 + 0xe4))();
    return;
  case 0x80:
    *(undefined4 *)((int)param_1 + 0xa4) = 0x81;
    FUN_0042ebc0(param_1,0x368,1);
    iVar2 = *(int *)((int)param_1 + 0xef8);
    (**(code **)(iVar2 + 0xe8))();
    (**(code **)(iVar2 + 8))();
    pcVar1 = *(code **)(iVar2 + 0xf0);
    (*pcVar1)(0x45a,0,*(undefined4 *)((int)param_1 + 4),0x40);
    (*pcVar1)(0x12dd,0,*(undefined4 *)((int)param_1 + 4),0x41);
    (**(code **)(iVar2 + 0xe4))();
    return;
  case 0x81:
    if (*(int *)(*(int *)((int)param_1 + 0xe50) + 0x1c) != 0) {
      FUN_00430520((int)param_1);
    }
    if (*(int *)(*(int *)((int)param_1 + 0xe54) + 0x1c) != 0) {
      FUN_00430520((int)param_1);
    }
    if (*(int *)(*(int *)((int)param_1 + 0xe58) + 0x1c) != 0) {
      FUN_00430520((int)param_1);
    }
    *(undefined4 *)((int)param_1 + 0xa4) = 0x82;
    FUN_0042ebc0(param_1,0x369,2);
    iVar2 = *(int *)((int)param_1 + 0xef8);
    (**(code **)(iVar2 + 0xe8))();
    (**(code **)(iVar2 + 8))();
    return;
  case 0x82:
    FUN_0042ebc0(param_1,0x369,2);
    return;
  case 0x83:
    *(undefined4 *)((int)param_1 + 0xa4) = 0x86;
    FUN_0042ebc0(param_1,0x36b,0);
    iVar2 = *(int *)((int)param_1 + 0xe88);
    (**(code **)(iVar2 + 0xe8))();
    (**(code **)(iVar2 + 8))();
    *(undefined1 *)((int)param_1 + 0x8b) = 1;
    if (*(int **)((int)param_1 + 0xe50) != (int *)0x0) {
      (**(code **)(**(int **)((int)param_1 + 0xe50) + 0x154))(s_LJABDP02_004c9b18);
    }
    if (*(int **)((int)param_1 + 0xe50) != (int *)0x0) {
      (**(code **)(**(int **)((int)param_1 + 0xe50) + 0x9c))();
    }
    if (*(int **)((int)param_1 + 0xe50) != (int *)0x0) {
      (**(code **)(**(int **)((int)param_1 + 0xe50) + 0x158))
                (s_LJABDP02_004c9b18,*(undefined4 *)((int)param_1 + 4),0x21);
    }
    if (*(int **)((int)param_1 + 0xe54) != (int *)0x0) {
      (**(code **)(**(int **)((int)param_1 + 0xe54) + 0xa0))();
    }
    goto LAB_00433972;
  case 0x84:
    *(undefined4 *)((int)param_1 + 0xa4) = 0x8c;
    FUN_0042ebc0(param_1,0x36c,1);
    iVar2 = *(int *)((int)param_1 + 0xe88);
    (**(code **)(iVar2 + 0xe8))();
    (**(code **)(iVar2 + 8))();
    if (*(int **)((int)param_1 + 0xe50) != (int *)0x0) {
      (**(code **)(**(int **)((int)param_1 + 0xe50) + 0xa0))();
    }
    *(undefined1 *)((int)param_1 + 0x8c) = 1;
    if (*(int **)((int)param_1 + 0xe54) != (int *)0x0) {
      (**(code **)(**(int **)((int)param_1 + 0xe54) + 0x154))(s_LJABDQ02_004c9b0c);
    }
    if (*(int **)((int)param_1 + 0xe54) != (int *)0x0) {
      (**(code **)(**(int **)((int)param_1 + 0xe54) + 0x9c))();
    }
    if (*(int **)((int)param_1 + 0xe54) != (int *)0x0) {
      (**(code **)(**(int **)((int)param_1 + 0xe54) + 0x158))
                (s_LJABDQ02_004c9b0c,*(undefined4 *)((int)param_1 + 4),0x22);
    }
LAB_00433972:
    if (*(int **)((int)param_1 + 0xe58) != (int *)0x0) {
      (**(code **)(**(int **)((int)param_1 + 0xe58) + 0xa0))();
      return;
    }
    break;
  case 0x85:
    *(undefined4 *)((int)param_1 + 0xa4) = 0x86;
    FUN_0042ebc0(param_1,0x36e,0);
    iVar2 = *(int *)((int)param_1 + 0xe88);
    (**(code **)(iVar2 + 0xe8))();
    (**(code **)(iVar2 + 8))();
    if (*(int **)((int)param_1 + 0xe50) != (int *)0x0) {
      (**(code **)(**(int **)((int)param_1 + 0xe50) + 0xa0))();
    }
    *(undefined1 *)((int)param_1 + 0x8d) = 1;
    if (*(int **)((int)param_1 + 0xe54) != (int *)0x0) {
      (**(code **)(**(int **)((int)param_1 + 0xe54) + 0xa0))();
    }
    if (*(int **)((int)param_1 + 0xe58) != (int *)0x0) {
      (**(code **)(**(int **)((int)param_1 + 0xe58) + 0x154))(s_LJABDR02_004c9b00);
    }
    if (*(int **)((int)param_1 + 0xe58) != (int *)0x0) {
      (**(code **)(**(int **)((int)param_1 + 0xe58) + 0x9c))();
    }
    if (*(int **)((int)param_1 + 0xe58) != (int *)0x0) {
      (**(code **)(**(int **)((int)param_1 + 0xe58) + 0x158))
                (s_LJABDR02_004c9b00,*(undefined4 *)((int)param_1 + 4),0x23);
      return;
    }
    break;
  case 0x86:
    *(undefined4 *)((int)param_1 + 0xa4) = 999;
    FUN_0042ebc0(param_1,0x36f,0);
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
    break;
  case 0x8c:
    *(undefined4 *)((int)param_1 + 0xa4) = 0x86;
    FUN_0042ebc0(param_1,0x36d,0);
    return;
  }
  return;
}


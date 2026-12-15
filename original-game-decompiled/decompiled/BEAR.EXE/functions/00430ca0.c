/* BEAR.EXE 00430ca0 FUN_00430ca0 | reconstructed */

void __thiscall FUN_00430ca0(void *this,char param_1)

{
  code *pcVar1;
  int *piVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  char *pcVar8;
  
  if (*(char *)((int)this + 0x89) != '\0') {
    return;
  }
  switch(*(undefined4 *)((int)this + 0xa4)) {
  case 0:
    iVar5 = *(int *)((int)this + 0xe88);
    (**(code **)(iVar5 + 0xe8))();
    (**(code **)(iVar5 + 8))();
    *(int *)((int)this + 0xa4) = *(int *)((int)this + 0xa4) + 1;
    if (param_1 == '\0') {
      FUN_0042ebc0(this,0x323,0);
      return;
    }
    if (param_1 == '\x01') {
      FUN_0042ebc0(this,0x325,0);
      return;
    }
    if (param_1 == '\x02') {
      FUN_0042ebc0(this,0x327,0);
      return;
    }
    break;
  case 1:
    *(undefined4 *)((int)this + 0xa4) = 2;
    if (param_1 == '\0') {
      FUN_0042ebc0(this,0x324,0);
      return;
    }
    if (param_1 == '\x01') {
      FUN_0042ebc0(this,0x326,0);
      return;
    }
    if (param_1 == '\x02') {
      FUN_0042ebc0(this,0x328,0);
      return;
    }
    break;
  case 2:
    if (*(char *)((int)this + 0x88) != '\0') {
      *(undefined4 *)((int)this + 0xa4) = 3;
      if (param_1 == '\0') {
        FUN_0042ebc0(this,0x329,0);
        iVar5 = *(int *)((int)this + 0xef8);
        (**(code **)(iVar5 + 0xe8))();
        (**(code **)(iVar5 + 8))();
        uVar3 = *(undefined4 *)((int)this + 4);
        uVar7 = 0x33;
        uVar6 = 3000;
      }
      else if (param_1 == '\x01') {
        FUN_0042ebc0(this,0x339,0);
        iVar5 = *(int *)((int)this + 0xef8);
        (**(code **)(iVar5 + 0xe8))();
        (**(code **)(iVar5 + 8))();
        uVar3 = *(undefined4 *)((int)this + 4);
        uVar7 = 0x34;
        uVar6 = 0x6d6;
      }
      else {
        if (param_1 != '\x02') {
          return;
        }
        FUN_0042ebc0(this,0x331,0);
        iVar5 = *(int *)((int)this + 0xef8);
        (**(code **)(iVar5 + 0xe8))();
        (**(code **)(iVar5 + 8))();
        uVar3 = *(undefined4 *)((int)this + 4);
        uVar7 = 0x35;
        uVar6 = 0x1194;
      }
      (**(code **)(iVar5 + 0xf0))(uVar6,0,uVar3,uVar7);
      (**(code **)(iVar5 + 0xe4))();
      return;
    }
    *(undefined4 *)((int)this + 0xa4) = 4;
    if (param_1 == '\0') {
      FUN_0042ebc0(this,0x343,1);
      return;
    }
    if (param_1 == '\x01') {
      FUN_0042ebc0(this,0x345,1);
      return;
    }
    if (param_1 == '\x02') {
      FUN_0042ebc0(this,0x344,1);
      return;
    }
    break;
  case 3:
    iVar5 = FUN_0047bae0((void *)(DAT_004cfa48 + 0x190c),0);
    *(int *)((int)this + 0xa4) = iVar5 + 5;
    if (param_1 == '\0') {
      FUN_0042ebc0(this,0x32a,0);
      if (*(int *)(*(int *)((int)this + 0xe58) + 0x1c) != 0) {
        FUN_00430520((int)this);
      }
      iVar5 = *(int *)((int)this + 0xef8);
      (**(code **)(iVar5 + 0xe8))();
      (**(code **)(iVar5 + 8))();
      pcVar1 = *(code **)(iVar5 + 0xf0);
      (*pcVar1)(0x9c4,0,*(undefined4 *)((int)this + 4),0x34);
      (*pcVar1)(0xdac,0,*(undefined4 *)((int)this + 4),0x35);
      (**(code **)(iVar5 + 0xe4))();
      return;
    }
    if (param_1 == '\x01') {
      FUN_0042ebc0(this,0x33a,0);
      if (*(int *)(*(int *)((int)this + 0xe50) + 0x1c) != 0) {
        FUN_00430520((int)this);
      }
      iVar5 = *(int *)((int)this + 0xef8);
      (**(code **)(iVar5 + 0xe8))();
      (**(code **)(iVar5 + 8))();
      pcVar1 = *(code **)(iVar5 + 0xf0);
      (*pcVar1)(0x9c4,0,*(undefined4 *)((int)this + 4),0x33);
      (*pcVar1)(0x1194,0,*(undefined4 *)((int)this + 4),0x35);
      (**(code **)(iVar5 + 0xe4))();
      return;
    }
    if (param_1 == '\x02') {
      FUN_0042ebc0(this,0x332,0);
      if (*(int *)(*(int *)((int)this + 0xe54) + 0x1c) != 0) {
        FUN_00430520((int)this);
      }
      iVar5 = *(int *)((int)this + 0xef8);
      (**(code **)(iVar5 + 0xe8))();
      (**(code **)(iVar5 + 8))();
      pcVar1 = *(code **)(iVar5 + 0xf0);
      (*pcVar1)(0xcb2,0,*(undefined4 *)((int)this + 4),0x34);
      (*pcVar1)(8000,0,*(undefined4 *)((int)this + 4),0x33);
      (**(code **)(iVar5 + 0xe4))();
      return;
    }
    break;
  default:
    FUN_00431c50(this,param_1);
    break;
  case 5:
    if (*(int *)(*(int *)((int)this + 0xe50) + 0x1c) != 0) {
      FUN_00430520((int)this);
    }
    if (*(int *)(*(int *)((int)this + 0xe54) + 0x1c) != 0) {
      FUN_00430520((int)this);
    }
    if (*(int *)(*(int *)((int)this + 0xe58) + 0x1c) != 0) {
      FUN_00430520((int)this);
    }
    *(undefined4 *)((int)this + 0xa4) = 7;
    if (param_1 == '\0') {
      iVar5 = *(int *)((int)this + 0xef8);
      (**(code **)(iVar5 + 0xe8))();
      (**(code **)(iVar5 + 8))();
      FUN_0042ebc0(this,0x32b,0);
      return;
    }
    if (param_1 == '\x01') {
      iVar5 = *(int *)((int)this + 0xef8);
      (**(code **)(iVar5 + 0xe8))();
      (**(code **)(iVar5 + 8))();
      FUN_0042ebc0(this,0x33b,0);
      return;
    }
    if (param_1 == '\x02') {
      iVar5 = *(int *)((int)this + 0xef8);
      (**(code **)(iVar5 + 0xe8))();
      (**(code **)(iVar5 + 8))();
      FUN_0042ebc0(this,0x333,0);
      return;
    }
    break;
  case 6:
    if (*(int *)(*(int *)((int)this + 0xe50) + 0x1c) != 0) {
      FUN_00430520((int)this);
    }
    if (*(int *)(*(int *)((int)this + 0xe54) + 0x1c) != 0) {
      FUN_00430520((int)this);
    }
    if (*(int *)(*(int *)((int)this + 0xe58) + 0x1c) != 0) {
      FUN_00430520((int)this);
    }
    *(undefined4 *)((int)this + 0xa4) = 7;
    if (param_1 == '\0') {
      *(undefined1 *)((int)this + 0x8c) = 1;
      if (*(int **)((int)this + 0xe54) != (int *)0x0) {
        (**(code **)(**(int **)((int)this + 0xe54) + 0x154))(s_LJABCV01_004c9a48);
      }
      if (*(int **)((int)this + 0xe54) != (int *)0x0) {
        (**(code **)(**(int **)((int)this + 0xe54) + 0x9c))();
      }
      if (*(int **)((int)this + 0xe54) != (int *)0x0) {
        (**(code **)(**(int **)((int)this + 0xe54) + 0x158))
                  (s_LJABCV01_004c9a48,*(undefined4 *)((int)this + 4),0x22);
      }
      FUN_0042ebc0(this,0x32c,0);
      return;
    }
    if (param_1 == '\x01') {
      *(undefined1 *)((int)this + 0x8c) = 1;
      if (*(int **)((int)this + 0xe54) != (int *)0x0) {
        (**(code **)(**(int **)((int)this + 0xe54) + 0x154))(s_LJABCV01_004c9a48);
      }
      if (*(int **)((int)this + 0xe54) != (int *)0x0) {
        (**(code **)(**(int **)((int)this + 0xe54) + 0x9c))();
      }
      if (*(int **)((int)this + 0xe54) != (int *)0x0) {
        (**(code **)(**(int **)((int)this + 0xe54) + 0x158))
                  (s_LJABCV01_004c9a48,*(undefined4 *)((int)this + 4),0x22);
      }
      FUN_0042ebc0(this,0x33c,0);
      return;
    }
    if (param_1 == '\x02') {
      *(undefined1 *)((int)this + 0x8d) = 1;
      if (*(int **)((int)this + 0xe58) != (int *)0x0) {
        (**(code **)(**(int **)((int)this + 0xe58) + 0x154))(s_LJABCT01_004c9a60);
      }
      if (*(int **)((int)this + 0xe58) != (int *)0x0) {
        (**(code **)(**(int **)((int)this + 0xe58) + 0x9c))();
      }
      if (*(int **)((int)this + 0xe58) != (int *)0x0) {
        (**(code **)(**(int **)((int)this + 0xe58) + 0x158))
                  (s_LJABCT01_004c9a60,*(undefined4 *)((int)this + 4),0x23);
      }
      FUN_0042ebc0(this,0x334,0);
      return;
    }
    break;
  case 7:
    *(undefined4 *)((int)this + 0xa4) = 8;
    if (param_1 == '\0') {
      FUN_0042ebc0(this,0x32d,2);
      return;
    }
    if (param_1 == '\x01') {
      FUN_0042ebc0(this,0x33d,2);
      return;
    }
    if (param_1 == '\x02') {
      FUN_0042ebc0(this,0x335,2);
      return;
    }
    break;
  case 9:
    FUN_0042fe30(this,'\x01');
    FUN_0042fe70(this,'\x01');
    iVar5 = (int)param_1;
    *(undefined4 *)((int)this + 0xa4) = 0xd6;
    *(undefined1 *)((int)this + iVar5 + 0x90) = 1;
    piVar2 = *(int **)((int)this + iVar5 * 4 + 0xe34);
    if (piVar2 != (int *)0x0) {
      (**(code **)(*piVar2 + 0x154))(*(undefined4 *)((int)this + iVar5 * 0x54 + 0xf8));
    }
    piVar2 = *(int **)((int)this + iVar5 * 4 + 0xe34);
    if (piVar2 != (int *)0x0) {
      (**(code **)(*piVar2 + 0x9c))();
    }
    piVar2 = *(int **)((int)this + iVar5 * 4 + 0xe28);
    if (piVar2 != (int *)0x0) {
      (**(code **)(*piVar2 + 0xa0))();
    }
    piVar2 = *(int **)((int)this + iVar5 * 4 + 0xe34);
    if (piVar2 != (int *)0x0) {
      (**(code **)(*piVar2 + 0x158))
                (*(undefined4 *)((int)this + iVar5 * 0x54 + 0xf8),*(undefined4 *)((int)this + 4),
                 iVar5 + 0x25);
    }
    if (iVar5 == 0) {
      FUN_0042ebc0(this,0x330,0);
      return;
    }
    if (iVar5 == 1) {
      FUN_0042ebc0(this,0x33f,0);
      return;
    }
    if (iVar5 == 2) {
      FUN_0042ebc0(this,0x338,0);
      return;
    }
    break;
  case 10:
    FUN_0042fe30(this,'\x01');
    FUN_0042fe70(this,'\x01');
    iVar5 = (int)param_1;
    *(undefined4 *)((int)this + 0xa4) = 0xf;
    *(undefined1 *)((int)this + iVar5 + 0x90) = 1;
    piVar2 = *(int **)((int)this + iVar5 * 4 + 0xe28);
    if (piVar2 != (int *)0x0) {
      (**(code **)(*piVar2 + 0x154))(*(undefined4 *)((int)this + iVar5 * 0x54 + 0xac));
    }
    piVar2 = *(int **)((int)this + iVar5 * 4 + 0xe28);
    if (piVar2 != (int *)0x0) {
      (**(code **)(*piVar2 + 0x9c))();
    }
    piVar2 = *(int **)((int)this + iVar5 * 4 + 0xe28);
    if (piVar2 != (int *)0x0) {
      (**(code **)(*piVar2 + 0x158))
                (*(undefined4 *)((int)this + iVar5 * 0x54 + 0xac),*(undefined4 *)((int)this + 4),
                 iVar5 + 0x1e);
    }
    if (iVar5 == 0) {
      FUN_0042ebc0(this,0x32e,0);
      return;
    }
    if (iVar5 == 1) {
      FUN_0042ebc0(this,0x340,0);
      return;
    }
    if (iVar5 == 2) {
      FUN_0042ebc0(this,0x336,0);
      return;
    }
    break;
  case 0xb:
    FUN_0042fe30(this,'\x01');
    FUN_0042fe70(this,'\x01');
    iVar5 = (int)param_1;
    *(undefined4 *)((int)this + 0xa4) = 0x72;
    *(undefined1 *)((int)this + iVar5 + 0x90) = 1;
    piVar2 = *(int **)((int)this + iVar5 * 4 + 0xe34);
    if (piVar2 != (int *)0x0) {
      (**(code **)(*piVar2 + 0x154))(*(undefined4 *)((int)this + (iVar5 + 3) * 0x54));
    }
    piVar2 = *(int **)((int)this + iVar5 * 4 + 0xe34);
    if (piVar2 != (int *)0x0) {
      (**(code **)(*piVar2 + 0x9c))();
    }
    piVar2 = *(int **)((int)this + iVar5 * 4 + 0xe34);
    if (piVar2 != (int *)0x0) {
      (**(code **)(*piVar2 + 0x158))
                (*(undefined4 *)((int)this + (iVar5 + 3) * 0x54),*(undefined4 *)((int)this + 4),
                 iVar5 + 0x25);
    }
    if (iVar5 == 0) {
      FUN_0042ebc0(this,0x32f,0);
      return;
    }
    if (iVar5 == 1) {
      FUN_0042ebc0(this,0x33e,0);
      return;
    }
    if (iVar5 == 2) {
      FUN_0042ebc0(this,0x337,0);
      return;
    }
    break;
  case 0xf:
    *(undefined4 *)((int)this + 0xa4) = 0x10;
    FUN_0042ebc0(this,0x347,0);
    *(undefined4 *)((int)this + 0x9c) = 1;
    *(undefined1 *)((int)this + 0x8b) = 0;
    if (*(int **)((int)this + 0xe50) != (int *)0x0) {
      (**(code **)(**(int **)((int)this + 0xe50) + 0xa0))();
    }
    if (*(int **)((int)this + 0xe54) != (int *)0x0) {
      (**(code **)(**(int **)((int)this + 0xe54) + 0xa0))();
    }
    if (*(int **)((int)this + 0xe58) != (int *)0x0) {
      (**(code **)(**(int **)((int)this + 0xe58) + 0xa0))();
      return;
    }
    break;
  case 0x10:
    FUN_00432800(this);
    *(undefined4 *)((int)this + 0xa4) = 0x11;
    FUN_0042ebc0(this,0x34a,0);
    iVar5 = (int)param_1;
    *(undefined1 *)((int)this + iVar5 + 0x90) = 0;
    piVar2 = *(int **)((int)this + iVar5 * 4 + 0xe28);
    if (piVar2 != (int *)0x0) {
      (**(code **)(*piVar2 + 0x154))(*(undefined4 *)((int)this + iVar5 * 0x54 + 0xb0));
      return;
    }
    break;
  case 0x11:
    *(undefined4 *)((int)this + 0xa4) = 0x12;
    FUN_0042ebc0(this,0x34d,1);
    *(undefined4 *)((int)this + 0x9c) = 2;
    *(undefined1 *)((int)this + param_1 + 0x90) = 1;
    piVar2 = *(int **)((int)this + param_1 * 4 + 0xe28);
    if (piVar2 != (int *)0x0) {
      iVar5 = *piVar2;
      pcVar8 = &DAT_004c9a84;
      goto LAB_00431aa3;
    }
    goto LAB_00431aa9;
  case 0x16:
    FUN_0042fe30(this,'\x01');
    FUN_0042fe70(this,'\x01');
    iVar5 = (int)param_1;
    *(undefined1 *)((int)this + iVar5 + 0x90) = 1;
    *(undefined4 *)((int)this + 0x9c) = 0;
    *(undefined4 *)((int)this + 0x94) = 1;
    piVar2 = *(int **)((int)this + iVar5 * 4 + 0xe28);
    if (piVar2 != (int *)0x0) {
      (**(code **)(*piVar2 + 0x154))(*(undefined4 *)((int)this + iVar5 * 0x54 + 0xb4));
    }
    piVar2 = *(int **)((int)this + iVar5 * 4 + 0xe28);
    if (piVar2 != (int *)0x0) {
      iVar5 = *piVar2;
      pcVar8 = s_resting_004c9a7c;
LAB_004317ee:
      (**(code **)(iVar5 + 0xfc))(pcVar8);
    }
    goto LAB_004317f4;
  case 0x17:
    FUN_0042fe30(this,'\x01');
    FUN_0042fe70(this,'\x01');
    iVar5 = (int)param_1;
    *(undefined1 *)((int)this + iVar5 + 0x90) = 1;
    *(undefined4 *)((int)this + 0x9c) = 0;
    *(undefined4 *)((int)this + 0x94) = 2;
    piVar2 = *(int **)((int)this + iVar5 * 4 + 0xe28);
    if (piVar2 != (int *)0x0) {
      (**(code **)(*piVar2 + 0x154))(*(undefined4 *)((int)this + iVar5 * 0x54 + 0xb8));
    }
    piVar2 = *(int **)((int)this + iVar5 * 4 + 0xe28);
    if (piVar2 != (int *)0x0) {
      iVar5 = *piVar2;
      pcVar8 = &DAT_004c9a74;
      goto LAB_004317ee;
    }
LAB_004317f4:
    piVar2 = *(int **)((int)this + param_1 * 4 + 0xe28);
    if (piVar2 != (int *)0x0) {
      (**(code **)(*piVar2 + 0x160))(*(undefined4 *)((int)this + 4),param_1 + 0x1e,0);
      FUN_00432800(this);
      return;
    }
LAB_004318d4:
    FUN_00432800(this);
    return;
  case 0x18:
    FUN_0042fe30(this,'\x01');
    FUN_0042fe70(this,'\x01');
    iVar5 = (int)param_1;
    *(undefined1 *)((int)this + iVar5 + 0x90) = 1;
    *(undefined4 *)((int)this + 0x9c) = 0;
    *(undefined4 *)((int)this + 0x94) = 3;
    piVar2 = *(int **)((int)this + iVar5 * 4 + 0xe28);
    if (piVar2 != (int *)0x0) {
      (**(code **)(*piVar2 + 0x154))(*(undefined4 *)((int)this + iVar5 * 0x54 + 0xbc));
    }
    if (param_1 == '\x02') {
      if (*(int **)((int)this + 0xe30) != (int *)0x0) {
        (**(code **)(**(int **)((int)this + 0xe30) + 0xfc))(&DAT_004c9a74);
      }
    }
    else {
      piVar2 = *(int **)((int)this + iVar5 * 4 + 0xe28);
      if (piVar2 != (int *)0x0) {
        (**(code **)(*piVar2 + 0xfc))(s_begin_004c9a6c);
      }
    }
    piVar2 = *(int **)((int)this + iVar5 * 4 + 0xe28);
    if (piVar2 != (int *)0x0) {
      (**(code **)(*piVar2 + 0x160))(*(undefined4 *)((int)this + 4),iVar5 + 0x1e,0);
    }
    goto LAB_004318d4;
  case 0x1a:
    iVar5 = *(int *)((int)this + 0xe88);
    (**(code **)(iVar5 + 0xe8))();
    (**(code **)(iVar5 + 8))();
    *(undefined4 *)((int)this + 0xa4) = 0x1b;
    FUN_0042ebc0(this,0x355,1);
    *(undefined1 *)((int)this + 0x8b) = 0;
    *(undefined1 *)((int)this + 0x8c) = 0;
    *(undefined1 *)((int)this + 0x8d) = 0;
    *(undefined1 *)((int)this + 0x8e) = 0;
    if (*(int **)((int)this + 0xe50) != (int *)0x0) {
      (**(code **)(**(int **)((int)this + 0xe50) + 0xa0))();
    }
    if (*(int **)((int)this + 0xe54) != (int *)0x0) {
      (**(code **)(**(int **)((int)this + 0xe54) + 0xa0))();
    }
    if (*(int **)((int)this + 0xe58) != (int *)0x0) {
      (**(code **)(**(int **)((int)this + 0xe58) + 0xa0))();
    }
    if (*(int **)((int)this + 0xe10) != (int *)0x0) {
      (**(code **)(**(int **)((int)this + 0xe10) + 0xa0))();
    }
    iVar5 = (int)param_1;
    *(undefined1 *)((int)this + iVar5 + 0x90) = 1;
    piVar2 = *(int **)((int)this + iVar5 * 4 + 0xe28);
    if (piVar2 != (int *)0x0) {
      (**(code **)(*piVar2 + 0x154))(*(undefined4 *)((int)this + iVar5 * 0x54 + 0xc0));
    }
    piVar2 = *(int **)((int)this + iVar5 * 4 + 0xe28);
    if (piVar2 != (int *)0x0) {
      (**(code **)(*piVar2 + 0x158))
                (*(undefined4 *)((int)this + iVar5 * 0x54 + 0xc0),*(undefined4 *)((int)this + 4),
                 iVar5 + 0x1e);
      return;
    }
    break;
  case 0x1f:
    FUN_0042fe30(this,'\x01');
    FUN_0042fe70(this,'\x01');
    FUN_00432800(this);
    iVar5 = (int)param_1;
    *(undefined1 *)((int)this + iVar5 + 0x90) = 1;
    *(undefined4 *)((int)this + 0x94) = 0;
    piVar2 = *(int **)((int)this + iVar5 * 4 + 0xe28);
    if (piVar2 != (int *)0x0) {
      iVar4 = *piVar2;
      uVar3 = *(undefined4 *)((int)this + iVar5 * 0x54 + 0xc4);
LAB_00431a8a:
      (**(code **)(iVar4 + 0x154))(uVar3);
    }
    goto LAB_00431a91;
  case 0x20:
    FUN_0042fe30(this,'\x01');
    FUN_0042fe70(this,'\x01');
    FUN_00432800(this);
    iVar5 = (int)param_1;
    *(undefined1 *)((int)this + iVar5 + 0x90) = 1;
    *(undefined4 *)((int)this + 0x94) = 1;
    piVar2 = *(int **)((int)this + iVar5 * 4 + 0xe28);
    if (piVar2 != (int *)0x0) {
      iVar4 = *piVar2;
      uVar3 = *(undefined4 *)((int)this + iVar5 * 0x54 + 200);
      goto LAB_00431a8a;
    }
LAB_00431a91:
    piVar2 = *(int **)((int)this + param_1 * 4 + 0xe28);
    if (piVar2 != (int *)0x0) {
      iVar5 = *piVar2;
      pcVar8 = s_begin_004c9a6c;
LAB_00431aa3:
      (**(code **)(iVar5 + 0xfc))(pcVar8);
    }
LAB_00431aa9:
    piVar2 = *(int **)((int)this + param_1 * 4 + 0xe28);
    if (piVar2 != (int *)0x0) {
      (**(code **)(*piVar2 + 0x160))(*(undefined4 *)((int)this + 4),param_1 + 0x1e,0);
      return;
    }
    break;
  case 0x21:
    FUN_0042fe30(this,'\x01');
    FUN_0042fe70(this,'\x01');
    FUN_00432800(this);
    iVar5 = (int)param_1;
    *(undefined1 *)((int)this + iVar5 + 0x90) = 1;
    *(undefined4 *)((int)this + 0x94) = 2;
    piVar2 = *(int **)((int)this + iVar5 * 4 + 0xe28);
    if (piVar2 != (int *)0x0) {
      (**(code **)(*piVar2 + 0x154))(*(undefined4 *)((int)this + iVar5 * 0x54 + 0xcc));
    }
    piVar2 = *(int **)((int)this + iVar5 * 4 + 0xe28);
    if (piVar2 != (int *)0x0) {
      (**(code **)(*piVar2 + 0x158))
                (s_LJABDD08_004c934c,*(undefined4 *)((int)this + 4),iVar5 + 0x1e);
      return;
    }
    break;
  case 0x22:
    FUN_00432800(this);
    iVar5 = (int)param_1;
    *(undefined1 *)((int)this + iVar5 + 0x90) = 1;
    piVar2 = *(int **)((int)this + iVar5 * 4 + 0xe28);
    if (piVar2 != (int *)0x0) {
      (**(code **)(*piVar2 + 0x154))(*(undefined4 *)((int)this + iVar5 * 0x54 + 0xd0));
    }
    piVar2 = *(int **)((int)this + iVar5 * 4 + 0xe28);
    if (piVar2 != (int *)0x0) {
      (**(code **)(*piVar2 + 0x158))
                (s_LJABDD09_004c9340,*(undefined4 *)((int)this + 4),iVar5 + 0x1e);
      return;
    }
  }
  return;
}


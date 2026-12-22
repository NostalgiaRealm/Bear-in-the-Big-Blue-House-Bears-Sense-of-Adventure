/* Tibere.exe 0042e9f0 FUN_0042e9f0 | reconstructed */

void __thiscall FUN_0042e9f0(void *this,char param_1)

{
  int *piVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  char *pcVar6;
  
  if (*(char *)((int)this + 0x89) != '\0') {
    return;
  }
  switch(*(undefined4 *)((int)this + 0xa4)) {
  case 0:
    (**(code **)(*(int *)((int)this + 0xe88) + 0xe8))();
    (**(code **)(*(int *)((int)this + 0xe88) + 8))();
    *(int *)((int)this + 0xa4) = *(int *)((int)this + 0xa4) + 1;
    if (param_1 == '\0') {
      FUN_0042c930(this,0x323,0);
      return;
    }
    if (param_1 == '\x01') {
      FUN_0042c930(this,0x325,0);
      return;
    }
    if (param_1 == '\x02') {
      FUN_0042c930(this,0x327,0);
      return;
    }
    break;
  case 1:
    *(undefined4 *)((int)this + 0xa4) = 2;
    if (param_1 == '\0') {
      FUN_0042c930(this,0x324,0);
      return;
    }
    if (param_1 == '\x01') {
      FUN_0042c930(this,0x326,0);
      return;
    }
    if (param_1 == '\x02') {
      FUN_0042c930(this,0x328,0);
      return;
    }
    break;
  case 2:
    if (*(char *)((int)this + 0x88) == '\0') {
      *(undefined4 *)((int)this + 0xa4) = 4;
      if (param_1 == '\0') {
        FUN_0042c930(this,0x343,1);
        return;
      }
      if (param_1 != '\x01') {
        if (param_1 != '\x02') {
          return;
        }
        FUN_0042c930(this,0x344,1);
        return;
      }
      FUN_0042c930(this,0x345,1);
      return;
    }
    *(undefined4 *)((int)this + 0xa4) = 3;
    if (param_1 == '\0') {
      FUN_0042c930(this,0x329,0);
      piVar1 = (int *)((int)this + 0xef8);
      (**(code **)(*(int *)((int)this + 0xef8) + 0xe8))();
      (**(code **)(*piVar1 + 8))();
      (**(code **)(*piVar1 + 0xf0))(3000,0,*(undefined4 *)((int)this + 4),0x33);
      (**(code **)(*piVar1 + 0xe4))();
      return;
    }
    if (param_1 == '\x01') {
      FUN_0042c930(this,0x339,0);
      piVar1 = (int *)((int)this + 0xef8);
      (**(code **)(*(int *)((int)this + 0xef8) + 0xe8))();
      (**(code **)(*piVar1 + 8))();
      (**(code **)(*piVar1 + 0xf0))(0x6d6,0,*(undefined4 *)((int)this + 4),0x34);
      (**(code **)(*piVar1 + 0xe4))();
      return;
    }
    if (param_1 != '\x02') {
      return;
    }
    FUN_0042c930(this,0x331,0);
    (**(code **)(*(int *)((int)this + 0xef8) + 0xe8))();
    (**(code **)(*(int *)((int)this + 0xef8) + 8))();
    goto LAB_0042ed3d;
  case 3:
    iVar2 = FUN_00478230((void *)(DAT_004caacc + 0x190c),0);
    *(int *)((int)this + 0xa4) = iVar2 + 5;
    if (param_1 == '\0') {
      FUN_0042c930(this,0x32a,0);
      if (*(int *)(*(int *)((int)this + 0xe58) + 0x1c) != 0) {
        FUN_0042e270((int)this);
      }
      piVar1 = (int *)((int)this + 0xef8);
      (**(code **)(*(int *)((int)this + 0xef8) + 0xe8))();
      (**(code **)(*piVar1 + 8))();
      (**(code **)(*piVar1 + 0xf0))(0x9c4,0,*(undefined4 *)((int)this + 4),0x34);
      uVar4 = *(undefined4 *)((int)this + 4);
      iVar2 = *piVar1;
      uVar5 = 0x35;
      uVar3 = 0xdac;
      goto LAB_0042ed4c;
    }
    if (param_1 != '\x01') {
      if (param_1 != '\x02') {
        return;
      }
      FUN_0042c930(this,0x332,0);
      if (*(int *)(*(int *)((int)this + 0xe54) + 0x1c) != 0) {
        FUN_0042e270((int)this);
      }
      piVar1 = (int *)((int)this + 0xef8);
      (**(code **)(*(int *)((int)this + 0xef8) + 0xe8))();
      (**(code **)(*piVar1 + 8))();
      (**(code **)(*piVar1 + 0xf0))(0xcb2,0,*(undefined4 *)((int)this + 4),0x34);
      uVar4 = *(undefined4 *)((int)this + 4);
      iVar2 = *piVar1;
      uVar5 = 0x33;
      uVar3 = 8000;
      goto LAB_0042ed4c;
    }
    FUN_0042c930(this,0x33a,0);
    if (*(int *)(*(int *)((int)this + 0xe50) + 0x1c) != 0) {
      FUN_0042e270((int)this);
    }
    (**(code **)(*(int *)((int)this + 0xef8) + 0xe8))();
    (**(code **)(*(int *)((int)this + 0xef8) + 8))();
    (**(code **)(*(int *)((int)this + 0xef8) + 0xf0))(0x9c4,0,*(undefined4 *)((int)this + 4),0x33);
LAB_0042ed3d:
    uVar4 = *(undefined4 *)((int)this + 4);
    iVar2 = *(int *)((int)this + 0xef8);
    uVar5 = 0x35;
    uVar3 = 0x1194;
LAB_0042ed4c:
    (**(code **)(iVar2 + 0xf0))(uVar3,0,uVar4,uVar5);
    (**(code **)(*(int *)((int)this + 0xef8) + 0xe4))();
    return;
  default:
    FUN_0042fa00(this,param_1);
    break;
  case 5:
    if (*(int *)(*(int *)((int)this + 0xe50) + 0x1c) != 0) {
      FUN_0042e270((int)this);
    }
    if (*(int *)(*(int *)((int)this + 0xe54) + 0x1c) != 0) {
      FUN_0042e270((int)this);
    }
    if (*(int *)(*(int *)((int)this + 0xe58) + 0x1c) != 0) {
      FUN_0042e270((int)this);
    }
    *(undefined4 *)((int)this + 0xa4) = 7;
    if (param_1 == '\0') {
      (**(code **)(*(int *)((int)this + 0xef8) + 0xe8))();
      (**(code **)(*(int *)((int)this + 0xef8) + 8))();
      FUN_0042c930(this,0x32b,0);
      return;
    }
    if (param_1 == '\x01') {
      (**(code **)(*(int *)((int)this + 0xef8) + 0xe8))();
      (**(code **)(*(int *)((int)this + 0xef8) + 8))();
      FUN_0042c930(this,0x33b,0);
      return;
    }
    if (param_1 == '\x02') {
      (**(code **)(*(int *)((int)this + 0xef8) + 0xe8))();
      (**(code **)(*(int *)((int)this + 0xef8) + 8))();
      FUN_0042c930(this,0x333,0);
      return;
    }
    break;
  case 6:
    if (*(int *)(*(int *)((int)this + 0xe50) + 0x1c) != 0) {
      FUN_0042e270((int)this);
    }
    if (*(int *)(*(int *)((int)this + 0xe54) + 0x1c) != 0) {
      FUN_0042e270((int)this);
    }
    if (*(int *)(*(int *)((int)this + 0xe58) + 0x1c) != 0) {
      FUN_0042e270((int)this);
    }
    *(undefined4 *)((int)this + 0xa4) = 7;
    if (param_1 == '\0') {
      *(undefined1 *)((int)this + 0x8c) = 1;
      if (*(int **)((int)this + 0xe54) != (int *)0x0) {
        (**(code **)(**(int **)((int)this + 0xe54) + 0x154))(s_LJABCV01_004c4a54);
      }
      if (*(int **)((int)this + 0xe54) != (int *)0x0) {
        (**(code **)(**(int **)((int)this + 0xe54) + 0x9c))();
      }
      if (*(int **)((int)this + 0xe54) != (int *)0x0) {
        (**(code **)(**(int **)((int)this + 0xe54) + 0x158))
                  (s_LJABCV01_004c4a54,*(undefined4 *)((int)this + 4),0x22);
      }
      FUN_0042c930(this,0x32c,0);
      return;
    }
    if (param_1 == '\x01') {
      *(undefined1 *)((int)this + 0x8c) = 1;
      if (*(int **)((int)this + 0xe54) != (int *)0x0) {
        (**(code **)(**(int **)((int)this + 0xe54) + 0x154))(s_LJABCV01_004c4a54);
      }
      if (*(int **)((int)this + 0xe54) != (int *)0x0) {
        (**(code **)(**(int **)((int)this + 0xe54) + 0x9c))();
      }
      if (*(int **)((int)this + 0xe54) != (int *)0x0) {
        (**(code **)(**(int **)((int)this + 0xe54) + 0x158))
                  (s_LJABCV01_004c4a54,*(undefined4 *)((int)this + 4),0x22);
      }
      FUN_0042c930(this,0x33c,0);
      return;
    }
    if (param_1 == '\x02') {
      *(undefined1 *)((int)this + 0x8d) = 1;
      if (*(int **)((int)this + 0xe58) != (int *)0x0) {
        (**(code **)(**(int **)((int)this + 0xe58) + 0x154))(s_LJABCT01_004c4a6c);
      }
      if (*(int **)((int)this + 0xe58) != (int *)0x0) {
        (**(code **)(**(int **)((int)this + 0xe58) + 0x9c))();
      }
      if (*(int **)((int)this + 0xe58) != (int *)0x0) {
        (**(code **)(**(int **)((int)this + 0xe58) + 0x158))
                  (s_LJABCT01_004c4a6c,*(undefined4 *)((int)this + 4),0x23);
      }
      FUN_0042c930(this,0x334,0);
      return;
    }
    break;
  case 7:
    *(undefined4 *)((int)this + 0xa4) = 8;
    if (param_1 == '\0') {
      FUN_0042c930(this,0x32d,2);
      return;
    }
    if (param_1 == '\x01') {
      FUN_0042c930(this,0x33d,2);
      return;
    }
    if (param_1 == '\x02') {
      FUN_0042c930(this,0x335,2);
      return;
    }
    break;
  case 9:
    FUN_0042dba0(this,'\x01');
    FUN_0042dbe0(this,'\x01');
    iVar2 = (int)param_1;
    *(undefined4 *)((int)this + 0xa4) = 0xd6;
    *(undefined1 *)(iVar2 + 0x90 + (int)this) = 1;
    piVar1 = *(int **)((int)this + iVar2 * 4 + 0xe34);
    if (piVar1 != (int *)0x0) {
      (**(code **)(*piVar1 + 0x154))(*(undefined4 *)((int)this + iVar2 * 0x54 + 0xf8));
    }
    piVar1 = *(int **)((int)this + iVar2 * 4 + 0xe34);
    if (piVar1 != (int *)0x0) {
      (**(code **)(*piVar1 + 0x9c))();
    }
    piVar1 = *(int **)((int)this + iVar2 * 4 + 0xe28);
    if (piVar1 != (int *)0x0) {
      (**(code **)(*piVar1 + 0xa0))();
    }
    piVar1 = *(int **)((int)this + iVar2 * 4 + 0xe34);
    if (piVar1 != (int *)0x0) {
      (**(code **)(*piVar1 + 0x158))
                (*(undefined4 *)((int)this + iVar2 * 0x54 + 0xf8),*(undefined4 *)((int)this + 4),
                 iVar2 + 0x25);
    }
    if (iVar2 == 0) {
      FUN_0042c930(this,0x330,0);
      return;
    }
    if (iVar2 == 1) {
      FUN_0042c930(this,0x33f,0);
      return;
    }
    if (iVar2 == 2) {
      FUN_0042c930(this,0x338,0);
      return;
    }
    break;
  case 10:
    FUN_0042dba0(this,'\x01');
    FUN_0042dbe0(this,'\x01');
    iVar2 = (int)param_1;
    *(undefined4 *)((int)this + 0xa4) = 0xf;
    *(undefined1 *)(iVar2 + 0x90 + (int)this) = 1;
    piVar1 = *(int **)((int)this + iVar2 * 4 + 0xe28);
    if (piVar1 != (int *)0x0) {
      (**(code **)(*piVar1 + 0x154))(*(undefined4 *)((int)this + iVar2 * 0x54 + 0xac));
    }
    piVar1 = *(int **)((int)this + iVar2 * 4 + 0xe28);
    if (piVar1 != (int *)0x0) {
      (**(code **)(*piVar1 + 0x9c))();
    }
    piVar1 = *(int **)((int)this + iVar2 * 4 + 0xe28);
    if (piVar1 != (int *)0x0) {
      (**(code **)(*piVar1 + 0x158))
                (*(undefined4 *)((int)this + iVar2 * 0x54 + 0xac),*(undefined4 *)((int)this + 4),
                 iVar2 + 0x1e);
    }
    if (iVar2 == 0) {
      FUN_0042c930(this,0x32e,0);
      return;
    }
    if (iVar2 == 1) {
      FUN_0042c930(this,0x340,0);
      return;
    }
    if (iVar2 == 2) {
      FUN_0042c930(this,0x336,0);
      return;
    }
    break;
  case 0xb:
    FUN_0042dba0(this,'\x01');
    FUN_0042dbe0(this,'\x01');
    iVar2 = (int)param_1;
    *(undefined4 *)((int)this + 0xa4) = 0x72;
    *(undefined1 *)(iVar2 + 0x90 + (int)this) = 1;
    piVar1 = *(int **)((int)this + iVar2 * 4 + 0xe34);
    if (piVar1 != (int *)0x0) {
      (**(code **)(*piVar1 + 0x154))(*(undefined4 *)((int)this + (iVar2 + 3) * 0x54));
    }
    piVar1 = *(int **)((int)this + iVar2 * 4 + 0xe34);
    if (piVar1 != (int *)0x0) {
      (**(code **)(*piVar1 + 0x9c))();
    }
    piVar1 = *(int **)((int)this + iVar2 * 4 + 0xe34);
    if (piVar1 != (int *)0x0) {
      (**(code **)(*piVar1 + 0x158))
                (*(undefined4 *)((int)this + (iVar2 + 3) * 0x54),*(undefined4 *)((int)this + 4),
                 iVar2 + 0x25);
    }
    if (iVar2 == 0) {
      FUN_0042c930(this,0x32f,0);
      return;
    }
    if (iVar2 == 1) {
      FUN_0042c930(this,0x33e,0);
      return;
    }
    if (iVar2 == 2) {
      FUN_0042c930(this,0x337,0);
      return;
    }
    break;
  case 0xf:
    *(undefined4 *)((int)this + 0xa4) = 0x10;
    FUN_0042c930(this,0x347,0);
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
    FUN_00430640(this);
    *(undefined4 *)((int)this + 0xa4) = 0x11;
    FUN_0042c930(this,0x34a,0);
    iVar2 = (int)param_1;
    *(undefined1 *)(iVar2 + 0x90 + (int)this) = 0;
    piVar1 = *(int **)((int)this + iVar2 * 4 + 0xe28);
    if (piVar1 != (int *)0x0) {
      (**(code **)(*piVar1 + 0x154))(*(undefined4 *)((int)this + iVar2 * 0x54 + 0xb0));
      return;
    }
    break;
  case 0x11:
    *(undefined4 *)((int)this + 0xa4) = 0x12;
    FUN_0042c930(this,0x34d,1);
    *(undefined4 *)((int)this + 0x9c) = 2;
    *(undefined1 *)(param_1 + 0x90 + (int)this) = 1;
    piVar1 = *(int **)((int)this + param_1 * 4 + 0xe28);
    if (piVar1 != (int *)0x0) {
      iVar2 = *piVar1;
      pcVar6 = &DAT_004c4a90;
LAB_0042f858:
      (**(code **)(iVar2 + 0xfc))(pcVar6);
    }
    goto LAB_0042f85e;
  case 0x16:
    FUN_0042dba0(this,'\x01');
    FUN_0042dbe0(this,'\x01');
    iVar2 = (int)param_1;
    *(undefined1 *)(iVar2 + 0x90 + (int)this) = 1;
    *(undefined4 *)((int)this + 0x9c) = 0;
    *(undefined4 *)((int)this + 0x94) = 1;
    piVar1 = *(int **)((int)this + iVar2 * 4 + 0xe28);
    if (piVar1 != (int *)0x0) {
      (**(code **)(*piVar1 + 0x154))(*(undefined4 *)((int)this + iVar2 * 0x54 + 0xb4));
    }
    piVar1 = *(int **)((int)this + iVar2 * 4 + 0xe28);
    if (piVar1 != (int *)0x0) {
      (**(code **)(*piVar1 + 0xfc))(s_resting_004c4a88);
    }
    piVar1 = *(int **)((int)this + iVar2 * 4 + 0xe28);
    if (piVar1 != (int *)0x0) {
      (**(code **)(*piVar1 + 0x160))(*(undefined4 *)((int)this + 4),iVar2 + 0x1e,0);
    }
    FUN_00430640(this);
    return;
  case 0x17:
    FUN_0042dba0(this,'\x01');
    FUN_0042dbe0(this,'\x01');
    iVar2 = (int)param_1;
    *(undefined1 *)(iVar2 + 0x90 + (int)this) = 1;
    *(undefined4 *)((int)this + 0x9c) = 0;
    *(undefined4 *)((int)this + 0x94) = 2;
    piVar1 = *(int **)((int)this + iVar2 * 4 + 0xe28);
    if (piVar1 != (int *)0x0) {
      (**(code **)(*piVar1 + 0x154))(*(undefined4 *)((int)this + iVar2 * 0x54 + 0xb8));
    }
    piVar1 = *(int **)((int)this + iVar2 * 4 + 0xe28);
    if (piVar1 != (int *)0x0) {
      (**(code **)(*piVar1 + 0xfc))(&DAT_004c4a80);
    }
    piVar1 = *(int **)((int)this + iVar2 * 4 + 0xe28);
    if (piVar1 != (int *)0x0) {
      (**(code **)(*piVar1 + 0x160))(*(undefined4 *)((int)this + 4),iVar2 + 0x1e,0);
    }
    FUN_00430640(this);
    return;
  case 0x18:
    FUN_0042dba0(this,'\x01');
    FUN_0042dbe0(this,'\x01');
    iVar2 = (int)param_1;
    *(undefined1 *)(iVar2 + 0x90 + (int)this) = 1;
    *(undefined4 *)((int)this + 0x9c) = 0;
    *(undefined4 *)((int)this + 0x94) = 3;
    piVar1 = *(int **)((int)this + iVar2 * 4 + 0xe28);
    if (piVar1 != (int *)0x0) {
      (**(code **)(*piVar1 + 0x154))(*(undefined4 *)((int)this + iVar2 * 0x54 + 0xbc));
    }
    if (param_1 == '\x02') {
      if (*(int **)((int)this + 0xe30) != (int *)0x0) {
        (**(code **)(**(int **)((int)this + 0xe30) + 0xfc))(&DAT_004c4a80);
      }
    }
    else {
      piVar1 = *(int **)((int)this + iVar2 * 4 + 0xe28);
      if (piVar1 != (int *)0x0) {
        (**(code **)(*piVar1 + 0xfc))(s_begin_004c4a78);
      }
    }
    piVar1 = *(int **)((int)this + iVar2 * 4 + 0xe28);
    if (piVar1 != (int *)0x0) {
      (**(code **)(*piVar1 + 0x160))(*(undefined4 *)((int)this + 4),iVar2 + 0x1e,0);
    }
    FUN_00430640(this);
    return;
  case 0x1a:
    (**(code **)(*(int *)((int)this + 0xe88) + 0xe8))();
    (**(code **)(*(int *)((int)this + 0xe88) + 8))();
    *(undefined4 *)((int)this + 0xa4) = 0x1b;
    FUN_0042c930(this,0x355,1);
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
    iVar2 = (int)param_1;
    *(undefined1 *)(iVar2 + 0x90 + (int)this) = 1;
    piVar1 = *(int **)((int)this + iVar2 * 4 + 0xe28);
    if (piVar1 != (int *)0x0) {
      (**(code **)(*piVar1 + 0x154))(*(undefined4 *)((int)this + iVar2 * 0x54 + 0xc0));
    }
    piVar1 = *(int **)((int)this + iVar2 * 4 + 0xe28);
    if (piVar1 != (int *)0x0) {
      (**(code **)(*piVar1 + 0x158))
                (*(undefined4 *)((int)this + iVar2 * 0x54 + 0xc0),*(undefined4 *)((int)this + 4),
                 iVar2 + 0x1e);
      return;
    }
    break;
  case 0x1f:
    FUN_0042dba0(this,'\x01');
    FUN_0042dbe0(this,'\x01');
    FUN_00430640(this);
    iVar2 = (int)param_1;
    *(undefined1 *)(iVar2 + 0x90 + (int)this) = 1;
    *(undefined4 *)((int)this + 0x94) = 0;
    piVar1 = *(int **)((int)this + iVar2 * 4 + 0xe28);
    if (piVar1 != (int *)0x0) {
      (**(code **)(*piVar1 + 0x154))(*(undefined4 *)((int)this + iVar2 * 0x54 + 0xc4));
    }
    piVar1 = *(int **)((int)this + iVar2 * 4 + 0xe28);
    if (piVar1 != (int *)0x0) {
      (**(code **)(*piVar1 + 0xfc))(s_begin_004c4a78);
    }
    piVar1 = *(int **)((int)this + iVar2 * 4 + 0xe28);
    if (piVar1 != (int *)0x0) {
      (**(code **)(*piVar1 + 0x160))(*(undefined4 *)((int)this + 4),iVar2 + 0x1e,0);
      return;
    }
    break;
  case 0x20:
    FUN_0042dba0(this,'\x01');
    FUN_0042dbe0(this,'\x01');
    FUN_00430640(this);
    iVar2 = (int)param_1;
    *(undefined1 *)(iVar2 + 0x90 + (int)this) = 1;
    *(undefined4 *)((int)this + 0x94) = 1;
    piVar1 = *(int **)((int)this + iVar2 * 4 + 0xe28);
    if (piVar1 != (int *)0x0) {
      (**(code **)(*piVar1 + 0x154))(*(undefined4 *)((int)this + iVar2 * 0x54 + 200));
    }
    piVar1 = *(int **)((int)this + iVar2 * 4 + 0xe28);
    if (piVar1 != (int *)0x0) {
      iVar2 = *piVar1;
      pcVar6 = s_begin_004c4a78;
      goto LAB_0042f858;
    }
LAB_0042f85e:
    piVar1 = *(int **)((int)this + param_1 * 4 + 0xe28);
    if (piVar1 != (int *)0x0) {
      (**(code **)(*piVar1 + 0x160))(*(undefined4 *)((int)this + 4),param_1 + 0x1e,0);
      return;
    }
    break;
  case 0x21:
    FUN_0042dba0(this,'\x01');
    FUN_0042dbe0(this,'\x01');
    FUN_00430640(this);
    iVar2 = (int)param_1;
    *(undefined1 *)(iVar2 + 0x90 + (int)this) = 1;
    *(undefined4 *)((int)this + 0x94) = 2;
    piVar1 = *(int **)((int)this + iVar2 * 4 + 0xe28);
    if (piVar1 != (int *)0x0) {
      (**(code **)(*piVar1 + 0x154))(*(undefined4 *)((int)this + iVar2 * 0x54 + 0xcc));
    }
    piVar1 = *(int **)((int)this + iVar2 * 4 + 0xe28);
    if (piVar1 != (int *)0x0) {
      (**(code **)(*piVar1 + 0x158))
                (s_LJABDD08_004c4358,*(undefined4 *)((int)this + 4),iVar2 + 0x1e);
      return;
    }
    break;
  case 0x22:
    FUN_00430640(this);
    iVar2 = (int)param_1;
    *(undefined1 *)(iVar2 + 0x90 + (int)this) = 1;
    piVar1 = *(int **)((int)this + iVar2 * 4 + 0xe28);
    if (piVar1 != (int *)0x0) {
      (**(code **)(*piVar1 + 0x154))(*(undefined4 *)((int)this + iVar2 * 0x54 + 0xd0));
    }
    piVar1 = *(int **)((int)this + iVar2 * 4 + 0xe28);
    if (piVar1 != (int *)0x0) {
      (**(code **)(*piVar1 + 0x158))
                (s_LJABDD09_004c434c,*(undefined4 *)((int)this + 4),iVar2 + 0x1e);
      return;
    }
  }
  return;
}


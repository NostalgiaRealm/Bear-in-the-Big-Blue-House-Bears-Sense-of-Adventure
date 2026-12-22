/* Tibere.exe 004085c0 FUN_004085c0 | reconstructed */

undefined4 __thiscall FUN_004085c0(void *this,int *param_1)

{
  char cVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 *puVar4;
  void *local_c;
  code *pcStack_8;
  undefined4 local_4;
  
  pcStack_8 = FUN_004a59f8;
  local_c = ExceptionList;
  local_4 = 0;
  switch(param_1[4] + -1) {
  case 0:
    ExceptionList = &local_c;
    (**(code **)(**(int **)((int)this + 0xb0) + 0x158))();
    uVar3 = (**(code **)(**(int **)((int)this + 0x98) + 0x158))(s_WrongPanCookieSheet_004c0e88,0,0);
    uVar3 = CONCAT31((int3)((uint)uVar3 >> 8),1);
    break;
  case 1:
    ExceptionList = &local_c;
    (**(code **)(**(int **)((int)this + 0xb0) + 0x158))();
    uVar3 = (**(code **)(**(int **)((int)this + 0x98) + 0x158))(s_WrongPanMuffinTin_004c0e74,0,0);
    uVar3 = CONCAT31((int3)((uint)uVar3 >> 8),1);
    break;
  case 2:
    ExceptionList = &local_c;
    (**(code **)(**(int **)((int)this + 0xb0) + 0x158))();
    uVar3 = (**(code **)(**(int **)((int)this + 0x98) + 0x158))(s_WrongPanCakePan_004c0e64,0,0);
    uVar3 = CONCAT31((int3)((uint)uVar3 >> 8),1);
    break;
  case 3:
    ExceptionList = &local_c;
    uVar3 = (**(code **)(**(int **)((int)this + 0x98) + 0x158))();
    uVar3 = CONCAT31((int3)((uint)uVar3 >> 8),1);
    break;
  case 4:
    ExceptionList = &local_c;
    (**(code **)(**(int **)((int)this + 0xa0) + 0x134))();
    (**(code **)(**(int **)((int)this + 0x9c) + 0x134))();
    (**(code **)(**(int **)((int)this + 0xa4) + 0x134))();
    (**(code **)(**(int **)((int)this + 0xb0) + 0x158))(s_Right_004c0e48,0,0);
    (**(code **)(**(int **)((int)this + 0x98) + 0x158))(s_RightPan_004c0e3c,0,0);
    (**(code **)(**(int **)((int)this + 0x90) + 0x154))(s_OnCounter_004c0e30);
    uVar3 = FUN_0045f100(*(void **)((int)this + 0x94),*(undefined4 *)((int)this + 4),6);
    uVar3 = CONCAT31((int3)((uint)uVar3 >> 8),1);
    break;
  case 5:
    ExceptionList = &local_c;
    (**(code **)(**(int **)((int)this + 0x94) + 0x154))();
    (**(code **)(**(int **)((int)this + 0x94) + 0x134))();
    iVar2 = *(int *)this;
    FUN_0045f0d0(*(void **)((int)this + 0xac),s_OnCursor_004c0e10);
    (**(code **)(iVar2 + 0x150))();
    *(undefined1 *)((int)this + 0xed) = 1;
    (**(code **)(**(int **)((int)this + 0xb0) + 0x158))(s_Cursor_004c0e08,0,0);
    FUN_0045f100(*(void **)((int)this + 0x90),*(undefined4 *)((int)this + 4),7);
    uVar3 = (**(code **)(**(int **)((int)this + 0x90) + 0x130))(1);
    uVar3 = CONCAT31((int3)((uint)uVar3 >> 8),1);
    break;
  case 6:
    iVar2 = CONCAT31((int3)((uint)(param_1[4] + -1) >> 8),*(char *)((int)this + 0xed));
    if ((*(char *)((int)this + 0xed) != '\0') &&
       (ExceptionList = &local_c, iVar2 = (**(code **)(*param_1 + 0x1c))(), (char)iVar2 != '\0')) {
      iVar2 = *(int *)((int)this + 0xe4);
      param_1 = (int *)0x0;
      if (0 < iVar2) {
        puVar4 = (undefined4 *)((int)this + 0xcc);
        while ((-1 < *(int *)(puVar4[-6] + 0x1c) ||
               (cVar1 = (**(code **)(*(int *)*puVar4 + 0x30))(), cVar1 == '\0'))) {
          param_1 = (int *)((int)param_1 + 1);
          puVar4 = puVar4 + 1;
          if (*(int *)((int)this + 0xe4) <= (int)param_1) {
            ExceptionList = local_c;
            return CONCAT31((int3)((uint)param_1 >> 8),1);
          }
        }
        iVar2 = FUN_00408510(this,*(int **)((int)this + (int)param_1 * 4 + 0xb4));
      }
    }
    uVar3 = CONCAT31((int3)((uint)iVar2 >> 8),1);
    break;
  case 7:
    ExceptionList = &local_c;
    uVar3 = FUN_00471170(s_OvenScreen_004c0da8);
    uVar3 = CONCAT31((int3)((uint)uVar3 >> 8),1);
    break;
  default:
    ExceptionList = &local_c;
    uVar3 = FUN_00472df0(this,param_1);
    break;
  case 9:
    ExceptionList = &local_c;
    (**(code **)(**(int **)((int)this + 0xb0) + 0x158))();
    uVar3 = FUN_0045f100(*(void **)((int)this + 0x98),*(undefined4 *)((int)this + 4),0xb);
    uVar3 = CONCAT31((int3)((uint)uVar3 >> 8),1);
    break;
  case 10:
    ExceptionList = &local_c;
    (**(code **)(*(int *)this + 0x144))();
    (**(code **)(**(int **)((int)this + 0x98) + 0xa0))();
    uVar3 = FUN_00406bf0(DAT_004ca724,*(byte **)((int)this + 0x88),*(undefined4 *)((int)this + 4),
                         0xc);
    uVar3 = CONCAT31((int3)((uint)uVar3 >> 8),1);
    break;
  case 0xb:
    ExceptionList = &local_c;
    (**(code **)(**(int **)((int)this + 0xa8) + 0x9c))();
    (**(code **)(**(int **)((int)this + 0xb0) + 0x158))();
    uVar3 = (**(code **)(**(int **)((int)this + 0xa8) + 0x158))
                      (s_Thanks_004c0df0,*(undefined4 *)((int)this + 4),0xd);
    uVar3 = CONCAT31((int3)((uint)uVar3 >> 8),1);
    break;
  case 0xc:
    ExceptionList = &local_c;
    (**(code **)(**(int **)((int)this + 0xa8) + 0xa0))();
    iVar2 = FUN_004038a0(DAT_004ca728);
    if (iVar2 == 3) {
      uVar3 = FUN_00471170(s_KitchenMidScreen_004c055c);
      uVar3 = CONCAT31((int3)((uint)uVar3 >> 8),1);
    }
    else {
      uVar3 = FUN_00471170(s_KitchenScreen_004c03c8);
      uVar3 = CONCAT31((int3)((uint)uVar3 >> 8),1);
    }
  }
  ExceptionList = local_c;
  return uVar3;
}


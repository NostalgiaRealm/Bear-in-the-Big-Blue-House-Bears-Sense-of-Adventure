/* Tibere.exe 0041dcb0 FUN_0041dcb0 | reconstructed */

undefined4 __thiscall FUN_0041dcb0(void *this,int *param_1)

{
  char cVar1;
  int iVar2;
  undefined4 uVar3;
  
  iVar2 = param_1[4] + -1;
  switch(iVar2) {
  case 0:
    if (*(int *)((int)this + 0x180) < 3) {
      cVar1 = (**(code **)(**(int **)((int)this + 0x13c) + 0x16c))();
      if (cVar1 == '\0') {
        *(int *)((int)this + 0x180) = *(int *)((int)this + 0x180) + 1;
        (**(code **)(**(int **)((int)this + 0x13c) + 0x158))(s_WhatsInJars_004c2c80,0,0);
      }
      iVar2 = FUN_0041dc60(this,15000,*(undefined4 *)((int)this + 4),1);
    }
    return CONCAT31((int3)((uint)iVar2 >> 8),1);
  case 1:
    if (*(int *)((int)this + 0x180) < 3) {
      cVar1 = (**(code **)(**(int **)((int)this + 0x13c) + 0x16c))();
      if (cVar1 == '\0') {
        *(int *)((int)this + 0x180) = *(int *)((int)this + 0x180) + 1;
        (**(code **)(**(int **)((int)this + 0x13c) + 0x158))(s_RubTheJar_004c2c74,0,0);
      }
      iVar2 = FUN_0041dc60(this,15000,*(undefined4 *)((int)this + 4),2);
    }
    return CONCAT31((int3)((uint)iVar2 >> 8),1);
  case 2:
    *(undefined4 *)((int)this + 0x180) = 0;
    FUN_0041dc60(this,15000,*(undefined4 *)((int)this + 4),2);
    (**(code **)(**(int **)((int)this + 0x144) + 0xa0))();
    FUN_0045f100(*(void **)((int)this + 0x144),0,0);
    iVar2 = *(int *)this;
    uVar3 = FUN_0045f0d0(*(void **)((int)this + 0x144),s_Dragging_004c2c68);
    (**(code **)(iVar2 + 0x150))(uVar3);
    *(undefined1 *)((int)this + 0x17c) = 1;
    (**(code **)(**(int **)((int)this + 0x164) + 0x158))(s_Cursor_004c0e08,0,0);
    (**(code **)(**(int **)((int)this + 0x13c) + 0x158))(s_GoodIdea_004c2790,0,0);
    FUN_0047c840(*(void **)((int)this + 0x16c),*(undefined4 *)((int)this + 4),4);
    FUN_0047c840(*(void **)((int)this + 0x170),*(undefined4 *)((int)this + 4),5);
    FUN_0047c840(*(void **)((int)this + 0x174),*(undefined4 *)((int)this + 4),6);
    uVar3 = FUN_0047c840(*(void **)((int)this + 0x168),*(undefined4 *)((int)this + 4),7);
    return CONCAT31((int3)((uint)uVar3 >> 8),1);
  case 3:
    FUN_0041dc60(this,15000,*(undefined4 *)((int)this + 4),2);
    if (-1 < *(int *)((int)this + 0x94)) {
      iVar2 = *(int *)((int)this + 0x94) + -1;
      *(int *)((int)this + 0x94) = iVar2;
      if (iVar2 == 0) {
        (**(code **)(**(int **)((int)this + 0x90) + 0x154))(s_Clean_004c2c40);
      }
      else if (iVar2 == 1) {
        (**(code **)(**(int **)((int)this + 0x90) + 0x154))(s_OneThirdDusty_004c2c48);
      }
      else if (iVar2 == 2) {
        (**(code **)(**(int **)((int)this + 0x90) + 0x154))(s_TwoThirdsDusty_004c2c58);
        (**(code **)(**(int **)((int)this + 0x90) + 0x9c))();
      }
    }
    iVar2 = *(int *)((int)this + 0x94);
    if (iVar2 == 0) {
      (**(code **)(**(int **)((int)this + 0x164) + 0x158))(s_Wrong_004c0e9c,0,0);
      iVar2 = (**(code **)(**(int **)((int)this + 0x13c) + 0x158))(s_WrongJarButtons_004c2c30,0,0);
    }
    return CONCAT31((int3)((uint)iVar2 >> 8),1);
  case 4:
    FUN_0041dc60(this,15000,*(undefined4 *)((int)this + 4),2);
    if (-1 < *(int *)((int)this + 0x9c)) {
      iVar2 = *(int *)((int)this + 0x9c) + -1;
      *(int *)((int)this + 0x9c) = iVar2;
      if (iVar2 == 0) {
        (**(code **)(**(int **)((int)this + 0x98) + 0x154))(s_Clean_004c2c40);
      }
      else if (iVar2 == 1) {
        (**(code **)(**(int **)((int)this + 0x98) + 0x154))(s_OneThirdDusty_004c2c48);
      }
      else if (iVar2 == 2) {
        (**(code **)(**(int **)((int)this + 0x98) + 0x154))(s_TwoThirdsDusty_004c2c58);
        (**(code **)(**(int **)((int)this + 0x98) + 0x9c))();
      }
    }
    iVar2 = *(int *)((int)this + 0x9c);
    if (iVar2 == 0) {
      (**(code **)(**(int **)((int)this + 0x164) + 0x158))(s_Wrong_004c0e9c,0,0);
      iVar2 = (**(code **)(**(int **)((int)this + 0x13c) + 0x158))
                        (s_WrongJarPaperClips_004c2c1c,0,0);
    }
    return CONCAT31((int3)((uint)iVar2 >> 8),1);
  case 5:
    FUN_0041dc60(this,15000,*(undefined4 *)((int)this + 4),2);
    if (-1 < *(int *)((int)this + 0xa4)) {
      iVar2 = *(int *)((int)this + 0xa4) + -1;
      *(int *)((int)this + 0xa4) = iVar2;
      if (iVar2 == 0) {
        (**(code **)(**(int **)((int)this + 0xa0) + 0x154))(s_Clean_004c2c40);
      }
      else if (iVar2 == 1) {
        (**(code **)(**(int **)((int)this + 0xa0) + 0x154))(s_OneThirdDusty_004c2c48);
      }
      else if (iVar2 == 2) {
        (**(code **)(**(int **)((int)this + 0xa0) + 0x154))(s_TwoThirdsDusty_004c2c58);
        (**(code **)(**(int **)((int)this + 0xa0) + 0x9c))();
      }
    }
    iVar2 = *(int *)((int)this + 0xa4);
    if (iVar2 == 0) {
      (**(code **)(**(int **)((int)this + 0x164) + 0x158))(s_Wrong_004c0e9c,0,0);
      iVar2 = (**(code **)(**(int **)((int)this + 0x13c) + 0x158))
                        (s_WrongJarRubberBands_004c2c08,0,0);
    }
    return CONCAT31((int3)((uint)iVar2 >> 8),1);
  case 6:
    FUN_0041dc60(this,15000,*(undefined4 *)((int)this + 4),2);
    if (-1 < *(int *)((int)this + 0x8c)) {
      iVar2 = *(int *)((int)this + 0x8c) + -1;
      *(int *)((int)this + 0x8c) = iVar2;
      if (iVar2 == 0) {
        (**(code **)(**(int **)((int)this + 0x88) + 0x154))(s_Clean_004c2c40);
      }
      else if (iVar2 == 1) {
        (**(code **)(**(int **)((int)this + 0x88) + 0x154))(s_OneThirdDusty_004c2c48);
      }
      else if (iVar2 == 2) {
        (**(code **)(**(int **)((int)this + 0x88) + 0x154))(s_TwoThirdsDusty_004c2c58);
        (**(code **)(**(int **)((int)this + 0x88) + 0x9c))();
      }
    }
    iVar2 = *(int *)((int)this + 0x8c);
    if (iVar2 == 0) {
      (**(code **)(**(int **)((int)this + 0x164) + 0x158))(s_Right_004c0e48,0,0);
      FUN_0041dc40((int)this);
      (**(code **)(*(int *)this + 0x154))();
      *(undefined1 *)((int)this + 0x17c) = 0;
      (**(code **)(**(int **)((int)this + 0x13c) + 0x158))(s_YouFoundTheItem_004c2bf8,0,0);
      (**(code **)(**(int **)((int)this + 0x16c) + 0x134))(0);
      (**(code **)(**(int **)((int)this + 0x170) + 0x134))(0);
      (**(code **)(**(int **)((int)this + 0x174) + 0x134))(0);
      iVar2 = FUN_0045f100(*(void **)((int)this + 0x160),*(undefined4 *)((int)this + 4),8);
    }
    return CONCAT31((int3)((uint)iVar2 >> 8),1);
  case 7:
    (**(code **)(*(int *)this + 0x144))(0);
    (**(code **)(**(int **)((int)this + 0x160) + 0xa0))();
    uVar3 = FUN_00406bf0(DAT_004ca724,*(byte **)((int)this + 0x138),*(undefined4 *)((int)this + 4),9
                        );
    return CONCAT31((int3)((uint)uVar3 >> 8),1);
  case 8:
    (**(code **)(**(int **)((int)this + 0x148) + 0x9c))();
    uVar3 = (**(code **)(**(int **)((int)this + 0x148) + 0x158))
                      (s_Thanks_004c0df0,*(undefined4 *)((int)this + 4),10);
    return CONCAT31((int3)((uint)uVar3 >> 8),1);
  case 9:
    break;
  default:
    uVar3 = FUN_00472df0(this,param_1);
    return uVar3;
  }
  (**(code **)(**(int **)((int)this + 0x148) + 0xa0))();
  iVar2 = FUN_004038a0(DAT_004ca728);
  if (iVar2 != 3) {
    uVar3 = FUN_00471170(s_AtticScreen_004c0418);
    return CONCAT31((int3)((uint)uVar3 >> 8),1);
  }
  uVar3 = FUN_00471170(s_AtticMidScreen_004c0510);
  return CONCAT31((int3)((uint)uVar3 >> 8),1);
}


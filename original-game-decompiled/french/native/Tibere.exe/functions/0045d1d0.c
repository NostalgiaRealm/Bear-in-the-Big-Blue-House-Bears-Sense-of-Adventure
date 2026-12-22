/* Tibere.exe 0045d1d0 FUN_0045d1d0 | reconstructed */

undefined4 __thiscall FUN_0045d1d0(void *this,int *param_1)

{
  char cVar1;
  int iVar2;
  undefined4 uVar3;
  char *pcVar4;
  
  switch(param_1[4]) {
  case 1:
    FUN_0045d800((int)this);
    iVar2 = FUN_00403e20(DAT_004ca728,0x12,8);
    if (iVar2 == 0) {
      (**(code **)(**(int **)((int)this + 0xa4) + 0x158))
                (s_ByeBye_004c579c,*(undefined4 *)((int)this + 4),9);
      uVar3 = FUN_00403e50(DAT_004ca728,0x12,8,1);
      return CONCAT31((int3)((uint)uVar3 >> 8),1);
    }
  case 9:
    pcVar4 = DAT_004ccb14;
    if (DAT_004ca874 == 0) {
      uVar3 = FUN_00406c90(DAT_004ca724,*(undefined4 *)((int)this + 4),10);
      return CONCAT31((int3)((uint)uVar3 >> 8),1);
    }
    break;
  case 2:
    FUN_0045d800((int)this);
    uVar3 = FUN_0045d660(this,*(int *)((int)this + 0xb4) - 1);
    return CONCAT31((int3)((uint)uVar3 >> 8),1);
  case 3:
    FUN_0045d800((int)this);
    uVar3 = FUN_0045d660(this,*(int *)((int)this + 0xb4) + 1);
    return CONCAT31((int3)((uint)uVar3 >> 8),1);
  case 4:
    FUN_0045d800((int)this);
    uVar3 = FUN_0046dc60(DAT_004caacc);
    return CONCAT31((int3)((uint)uVar3 >> 8),1);
  case 5:
    FUN_0045d800((int)this);
    uVar3 = (**(code **)(**(int **)((int)this + 0xa4) + 0x15c))
                      ((&PTR_s_Taste1_004c55d8)
                       [*(int *)((int)this + 0xb0) * 5 + *(int *)((int)this + 0xb4)]);
    return CONCAT31((int3)((uint)uVar3 >> 8),1);
  case 6:
    cVar1 = (**(code **)(**(int **)((int)this + 0xac) + 0x16c))();
    if (cVar1 == '\0') {
      (**(code **)(**(int **)((int)this + 0xac) + 0x108))(0);
      uVar3 = (**(code **)(**(int **)((int)this + 0xa4) + 0x110))();
      return CONCAT31((int3)((uint)uVar3 >> 8),1);
    }
    uVar3 = FUN_00406e00(DAT_004ca724,*(int *)((int)this + 0xb0) + 1);
    switch(*(undefined4 *)((int)this + 0xb0)) {
    case 0:
      FUN_00406a80(DAT_004ca724,1);
      pcVar4 = s_EntryHallPipPopScreen_004c1df8;
      break;
    case 1:
      FUN_00406a80(DAT_004ca724,2);
      pcVar4 = s_EntryHallOjoScreen_004c1dd4;
      break;
    case 2:
      FUN_00406a80(DAT_004ca724,3);
      pcVar4 = s_OtterPondScreen_004c03a4;
      break;
    case 3:
      FUN_00406a80(DAT_004ca724,4);
      pcVar4 = s_EntryHallTutterScreen_004c200c;
      break;
    case 4:
      FUN_00406a80(DAT_004ca724,5);
      pcVar4 = s_EntryHallTreeloScreen_004c2024;
      break;
    default:
      goto switchD_0045d3ec_default;
    }
    uVar3 = FUN_00471170(pcVar4);
switchD_0045d3ec_default:
    DAT_004ca874 = 0;
    return CONCAT31((int3)((uint)uVar3 >> 8),1);
  case 7:
    uVar3 = FUN_0045d660(this,*(uint *)((int)this + 0xb4));
    return CONCAT31((int3)((uint)uVar3 >> 8),1);
  case 8:
    uVar3 = (**(code **)(**(int **)((int)this + 0xa4) + 0x158))
                      ((&PTR_s_TasteIntro_004c55b0)[*(int *)((int)this + 0xb0)],
                       *(undefined4 *)((int)this + 4),7);
    return CONCAT31((int3)((uint)uVar3 >> 8),1);
  case 10:
    pcVar4 = DAT_004ccb14;
    if (DAT_004ca874 == 0) {
      uVar3 = FUN_004038c0((int)DAT_004ca728);
      pcVar4 = DAT_004ccb14;
      switch(uVar3) {
      case 1:
      case 4:
        pcVar4 = s_KitchenScreen_004c03c8;
        break;
      case 2:
        pcVar4 = s_LivingRoomScreen_004c03b4;
        break;
      case 3:
        pcVar4 = s_SmellChoiceScreen_004c1c6c;
        break;
      case 5:
        cVar1 = FUN_00406da0((byte *)s_RollingPin_004c0868);
        if (cVar1 == '\0') {
          pcVar4 = s_BedroomScreen_004c03e8;
        }
        else {
          FUN_00403e50(DAT_004ca728,10,2,0);
          pcVar4 = s_EntryHallScreen_004c03d8;
        }
      }
    }
    break;
  default:
    uVar3 = FUN_00472df0(this,param_1);
    return uVar3;
  }
  uVar3 = FUN_00471170(pcVar4);
  DAT_004ca874 = 0;
  return CONCAT31((int3)((uint)uVar3 >> 8),1);
}


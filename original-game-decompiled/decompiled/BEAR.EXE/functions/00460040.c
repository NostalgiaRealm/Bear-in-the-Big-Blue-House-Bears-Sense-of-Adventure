/* BEAR.EXE 00460040 FUN_00460040 | reconstructed */

undefined4 __thiscall FUN_00460040(void *this,int *param_1)

{
  char cVar1;
  int iVar2;
  undefined4 uVar3;
  char *pcVar4;
  
  switch(param_1[4]) {
  case 1:
    FUN_00460690((int)this);
    iVar2 = FUN_004044e0(DAT_004cf698,0x12,8);
    if (iVar2 == 0) {
      (**(code **)(**(int **)((int)this + 0xa4) + 0x158))
                (s_ByeBye_004ca7ac,*(undefined4 *)((int)this + 4),9);
      uVar3 = FUN_00404510(DAT_004cf698,0x12,8,1);
      return CONCAT31((int3)((uint)uVar3 >> 8),1);
    }
  case 9:
    if (DAT_004cf7e8 == 0) {
      uVar3 = FUN_004073f0(DAT_004cf694,*(undefined4 *)((int)this + 4),10);
      return CONCAT31((int3)((uint)uVar3 >> 8),1);
    }
switchD_0046010f_default:
    uVar3 = FUN_00474c80(DAT_004d1a9c);
    DAT_004cf7e8 = 0;
    return CONCAT31((int3)((uint)uVar3 >> 8),1);
  case 2:
    FUN_00460690((int)this);
    uVar3 = FUN_004604f0(this,*(int *)((int)this + 0xb4) - 1);
    return CONCAT31((int3)((uint)uVar3 >> 8),1);
  case 3:
    FUN_00460690((int)this);
    uVar3 = FUN_004604f0(this,*(int *)((int)this + 0xb4) + 1);
    return CONCAT31((int3)((uint)uVar3 >> 8),1);
  case 4:
    FUN_00460690((int)this);
    uVar3 = FUN_00472ae0(DAT_004cfa48);
    return CONCAT31((int3)((uint)uVar3 >> 8),1);
  case 5:
    FUN_00460690((int)this);
    uVar3 = (**(code **)(**(int **)((int)this + 0xa4) + 0x15c))
                      ((&PTR_s_Taste1_004ca5e8)
                       [*(int *)((int)this + 0xb0) * 5 + *(int *)((int)this + 0xb4)]);
    return CONCAT31((int3)((uint)uVar3 >> 8),1);
  case 6:
    cVar1 = (**(code **)(**(int **)((int)this + 0xac) + 0x16c))();
    if (cVar1 == '\0') {
      (**(code **)(**(int **)((int)this + 0xac) + 0x108))(0);
      uVar3 = (**(code **)(**(int **)((int)this + 0xa4) + 0x110))();
      return CONCAT31((int3)((uint)uVar3 >> 8),1);
    }
    uVar3 = FUN_00407560(DAT_004cf694,*(int *)((int)this + 0xb0) + 1);
    switch(*(undefined4 *)((int)this + 0xb0)) {
    case 0:
      FUN_004071e0(DAT_004cf694,1);
      pcVar4 = s_EntryHallPipPopScreen_004c6e08;
      break;
    case 1:
      FUN_004071e0(DAT_004cf694,2);
      pcVar4 = s_EntryHallOjoScreen_004c6de4;
      break;
    case 2:
      FUN_004071e0(DAT_004cf694,3);
      pcVar4 = s_OtterPondScreen_004c53a4;
      break;
    case 3:
      FUN_004071e0(DAT_004cf694,4);
      pcVar4 = s_EntryHallTutterScreen_004c701c;
      break;
    case 4:
      FUN_004071e0(DAT_004cf694,5);
      pcVar4 = s_EntryHallTreeloScreen_004c7034;
      break;
    default:
      goto switchD_0046026d_default;
    }
    break;
  case 7:
    uVar3 = FUN_004604f0(this,*(uint *)((int)this + 0xb4));
    return CONCAT31((int3)((uint)uVar3 >> 8),1);
  case 8:
    uVar3 = (**(code **)(**(int **)((int)this + 0xa4) + 0x158))
                      ((&PTR_s_TasteIntro_004ca5b8)[*(int *)((int)this + 0xb0)],
                       *(undefined4 *)((int)this + 4),7);
    return CONCAT31((int3)((uint)uVar3 >> 8),1);
  case 10:
    if (DAT_004cf7e8 != 0) goto switchD_0046010f_default;
    uVar3 = FUN_00403f70((int)DAT_004cf698);
    switch(uVar3) {
    case 1:
    case 4:
      pcVar4 = s_KitchenScreen_004c53c8;
      break;
    case 2:
      pcVar4 = s_LivingRoomScreen_004c53b4;
      break;
    case 3:
      pcVar4 = s_SmellChoiceScreen_004c6c7c;
      break;
    case 5:
      cVar1 = FUN_00407500((byte *)s_RollingPin_004c5870);
      if (cVar1 == '\0') {
        pcVar4 = s_BedroomScreen_004c53e8;
      }
      else {
        FUN_00404510(DAT_004cf698,10,2,0);
        pcVar4 = s_EntryHallScreen_004c53d8;
      }
      break;
    default:
      goto switchD_0046010f_default;
    }
    break;
  default:
    uVar3 = FUN_00476b50(this,param_1);
    return uVar3;
  }
  uVar3 = FUN_00474c80(pcVar4);
switchD_0046026d_default:
  DAT_004cf7e8 = 0;
  return CONCAT31((int3)((uint)uVar3 >> 8),1);
}


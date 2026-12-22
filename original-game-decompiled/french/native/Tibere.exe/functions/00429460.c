/* Tibere.exe 00429460 FUN_00429460 | reconstructed */

undefined4 __thiscall FUN_00429460(int *param_1,int *param_2)

{
  void *pvVar1;
  int iVar2;
  undefined4 uVar3;
  undefined1 *puVar4;
  char *pcVar5;
  undefined **ppuVar6;
  undefined **ppuStack_50;
  undefined **ppuStack_4c;
  undefined **ppuStack_48;
  undefined4 uStack_44;
  undefined **ppuStack_40;
  undefined **ppuStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined **ppuStack_2c;
  undefined **ppuStack_28;
  undefined **ppuStack_24;
  undefined **ppuStack_20;
  undefined4 uStack_1c;
  void *pvStack_18;
  undefined4 uStack_14;
  undefined4 uStack_10;
  void *pvStack_c;
  code *pcStack_8;
  undefined4 uStack_4;
  
  pvVar1 = ExceptionList;
  uStack_4 = 0xffffffff;
  pcStack_8 = FUN_004a6c40;
  pvStack_c = ExceptionList;
  switch(param_2[4]) {
  case 1:
    ExceptionList = &pvStack_c;
    param_1[0x4f] = 0;
    param_1[0x4e] = 0;
    (**(code **)(*(int *)param_1[0x22] + 0x158))(s_ExplainGame_004c3080,param_1[1],10);
    ExceptionList = pvStack_18;
    return 1;
  default:
    ExceptionList = &pvStack_c;
    uVar3 = FUN_00472df0(param_1,param_2);
    ExceptionList = pvStack_c;
    return uVar3;
  case 3:
    ExceptionList = &pvStack_c;
    FUN_00429400((int)param_1);
    *(undefined4 *)(param_1[0x22] + 0xbc) = 0;
    (**(code **)(*(int *)param_1[0x22] + 0x110))();
    FUN_0045f100((void *)param_1[0x28],0,0);
    param_1[0x4e] = 0;
    (**(code **)(*(int *)param_1[0x28] + 0x15c))(s_OnCursor_004c0e10);
    pcVar5 = s_FXCursor_004c1d74;
    (**(code **)(*(int *)param_1[0x2b] + 0x15c))(s_FXCursor_004c1d74);
    FUN_0046b650(DAT_004caacc);
    puVar4 = &stack0xffffffa4;
    pvStack_c = (void *)0x0;
    (**(code **)(*(int *)param_1[0x28] + 0x148))(puVar4);
    uStack_10 = 0xffffffff;
    ppuVar6 = &PTR_FUN_004ab4e0;
    FUN_0045f100((void *)param_1[0x27],param_1[1],4);
    FUN_0047c840((void *)param_1[0x31],param_1[1],4);
    (**(code **)(*(int *)param_1[0x28] + 0x134))(0,puVar4,pcVar5,ppuVar6);
    (**(code **)(*(int *)param_1[0x24] + 0x130))(1);
    (**(code **)(*(int *)param_1[0x26] + 0x130))(1);
    (**(code **)(*(int *)param_1[0x25] + 0x130))(1);
    (**(code **)(*(int *)param_1[0x31] + 0x130))(1);
    ExceptionList = ppuStack_2c;
    return 1;
  case 4:
    ExceptionList = &pvStack_c;
    *(undefined4 *)(param_1[0x22] + 0xbc) = 0;
    (**(code **)(*(int *)param_1[0x22] + 0x110))();
    FUN_00429400((int)param_1);
    param_1[0x4e] = 0;
    (**(code **)(*(int *)param_1[0x27] + 0x15c))(s_PartiallyCrushed_004c3d68);
    FUN_0045f100((void *)param_1[0x27],param_1[1],5);
    FUN_0047c840((void *)param_1[0x31],0,0);
    uVar3 = 5;
    goto LAB_00429776;
  case 5:
    ExceptionList = &pvStack_c;
    FUN_00429400((int)param_1);
    *(undefined4 *)(param_1[0x22] + 0xbc) = 0;
    (**(code **)(*(int *)param_1[0x22] + 0x110))();
    param_1[0x4e] = 0;
    (**(code **)(*(int *)param_1[0x27] + 0x15c))(s_MoreCrushed_004c3d5c);
    FUN_0045f100((void *)param_1[0x27],param_1[1],6);
    FUN_0047c840((void *)param_1[0x31],0,0);
    uVar3 = 6;
LAB_00429776:
    FUN_0047c840((void *)param_1[0x31],param_1[1],uVar3);
    uVar3 = 9;
    goto LAB_0042951b;
  case 6:
    ExceptionList = &pvStack_c;
    FUN_00429400((int)param_1);
    *(undefined4 *)(param_1[0x22] + 0xbc) = 0;
    (**(code **)(*(int *)param_1[0x22] + 0x110))();
    param_1[0x4e] = 0;
    FUN_0047c840((void *)param_1[0x31],0,0);
    (**(code **)(*(int *)param_1[0x27] + 0x15c))(s_Powder_004c3d54);
    FUN_0045f100((void *)param_1[0x27],0,0);
    FUN_0045f100((void *)param_1[0x29],param_1[1],7);
    (**(code **)(*(int *)param_1[0x28] + 0x15c))(s_OnTable_004c3d4c);
    ppuStack_50 = &PTR_FUN_004ab310;
    ppuStack_4c = (undefined **)0x0;
    ppuStack_48 = (undefined **)0x0;
    pvStack_c = (void *)0x1;
    (**(code **)(*(int *)param_1[0x28] + 0x14c))(&ppuStack_50);
    ppuStack_48 = &PTR_FUN_004ab310;
    uStack_44 = 0;
    ppuStack_40 = (undefined **)0x0;
    uStack_10 = 2;
    (**(code **)(*(int *)param_1[0x28] + 0x78))(&ppuStack_48);
    uStack_14 = 0xffffffff;
    ppuStack_4c = &PTR_FUN_004ab4e0;
    FUN_0046b660(DAT_004caacc);
    (**(code **)(*(int *)param_1[0x23] + 0x158))(s_SpiceIsPowdered_004c3d3c,param_1[1],0xe);
    param_1[0x4e] = 0;
    (**(code **)(*(int *)param_1[0x24] + 0x134))(0);
    (**(code **)(*(int *)param_1[0x26] + 0x134))(0);
    (**(code **)(*(int *)param_1[0x25] + 0x134))(0);
    (**(code **)(*(int *)param_1[0x31] + 0x134))(0);
    (**(code **)(*(int *)param_1[0x29] + 0x130))(1);
    break;
  case 7:
    ExceptionList = &pvStack_c;
    FUN_00429400((int)param_1);
    *(undefined4 *)(param_1[0x22] + 0xbc) = 0;
    *(undefined4 *)(param_1[0x22] + 0xbc) = 0;
    (**(code **)(*(int *)param_1[0x22] + 0x110))();
    param_1[0x4e] = 0;
    (**(code **)(*(int *)param_1[0x2b] + 0x15c))(s_FXCursor_004c1d74);
    FUN_0045f100((void *)param_1[0x28],0,0);
    (**(code **)(*(int *)param_1[0x29] + 0x15c))(s_OnCursor_004c0e10);
    (**(code **)(*(int *)param_1[0x29] + 0xc4))(0xffffffff);
    FUN_0045f100((void *)param_1[0x28],0,0);
    FUN_0045f100((void *)param_1[0x27],param_1[1],0xf);
    FUN_0047c840((void *)param_1[0x31],0,0);
    FUN_0047c840((void *)param_1[0x31],param_1[1],0xf);
    FUN_0046b650(DAT_004caacc);
    ppuStack_3c = &PTR_FUN_004ab310;
    uStack_38 = 0;
    uStack_34 = 100;
    uStack_10 = 3;
    (**(code **)(*(int *)param_1[0x29] + 0x148))(&ppuStack_3c);
    ppuStack_40 = &PTR_FUN_004ab4e0;
    param_1[0x4e] = 0;
    uStack_14 = 0xffffffff;
    (**(code **)(*(int *)param_1[0x28] + 0x134))(0);
    (**(code **)(*(int *)param_1[0x24] + 0x130))(1);
    (**(code **)(*(int *)param_1[0x26] + 0x130))(1);
    (**(code **)(*(int *)param_1[0x25] + 0x130))(1);
    (**(code **)(*(int *)param_1[0x31] + 0x130))(1);
    break;
  case 8:
    ExceptionList = &pvStack_c;
    FUN_00429400((int)param_1);
    (**(code **)(*(int *)param_1[0x22] + 0x158))(s_RePrompt_004c3d8c,param_1[1],10);
    ExceptionList = pvStack_18;
    return 1;
  case 9:
    ExceptionList = &pvStack_c;
    FUN_00429400((int)param_1);
    (**(code **)(*(int *)param_1[0x22] + 0x158))(s_KeepCrushing_004c3d7c,param_1[1],0xb);
    ExceptionList = pvStack_18;
    return 1;
  case 10:
    iVar2 = param_1[0x4e];
    ExceptionList = &pvStack_c;
    param_1[0x4e] = iVar2 + 1;
    if (2 < iVar2 + 1) {
      ExceptionList = pvVar1;
      return 1;
    }
    uVar3 = 8;
    goto LAB_0042951b;
  case 0xb:
    iVar2 = param_1[0x4e];
    ExceptionList = &pvStack_c;
    param_1[0x4e] = iVar2 + 1;
    if (2 < iVar2 + 1) {
      ExceptionList = pvVar1;
      return 1;
    }
    uVar3 = 9;
LAB_0042951b:
    iVar2 = param_1[1];
LAB_0042951f:
    FUN_00429420(param_1,5000,iVar2,uVar3);
    break;
  case 0xc:
    ExceptionList = &pvStack_c;
    FUN_00429400((int)param_1);
    (**(code **)(*(int *)param_1[0x22] + 0x158))(s_PutPowderInJarPlease_004c3d14,param_1[1],0xd);
    break;
  case 0xd:
    iVar2 = param_1[0x4e];
    ExceptionList = &pvStack_c;
    param_1[0x4e] = iVar2 + 1;
    if (2 < iVar2 + 1) {
      ExceptionList = pvVar1;
      return 1;
    }
    iVar2 = param_1[1];
    uVar3 = 0xc;
    goto LAB_0042951f;
  case 0xe:
    ExceptionList = &pvStack_c;
    param_1[0x4e] = 0;
    (**(code **)(*(int *)param_1[0x22] + 0x158))(s_PutPowderInJar_004c3d2c,param_1[1],0xd);
    break;
  case 0xf:
    ExceptionList = &pvStack_c;
    FUN_0045f100((void *)param_1[0x27],0,0);
    FUN_0045f100((void *)param_1[0x29],0,0);
    FUN_0047c840((void *)param_1[0x31],0,0);
    (**(code **)(*(int *)param_1[0x29] + 0x15c))(param_1[0x2d]);
    FUN_0045f100((void *)param_1[0x2a],param_1[1],0x10);
    param_1[0x4e] = 0;
    (**(code **)(*(int *)param_1[0x22] + 0x158))(s_SpiceSpoon_004c3d08,param_1[1],0x14);
    (**(code **)(*(int *)param_1[0x24] + 0x134))(0);
    (**(code **)(*(int *)param_1[0x26] + 0x134))(0);
    (**(code **)(*(int *)param_1[0x25] + 0x134))(0);
    (**(code **)(*(int *)param_1[0x31] + 0x134))(0);
    (**(code **)(*(int *)param_1[0x29] + 0x134))(0);
    (**(code **)(*(int *)param_1[0x2a] + 0x130))(1);
    break;
  case 0x10:
    if (param_1[0x4f] == 0) {
      ExceptionList = &pvStack_c;
      FUN_00429400((int)param_1);
      *(undefined4 *)(param_1[0x22] + 0xbc) = 0;
      (**(code **)(*(int *)param_1[0x22] + 0x110))();
      FUN_0045f100((void *)param_1[0x27],0,0);
      (**(code **)(*(int *)param_1[0x29] + 0x15c))(s_OnTable_004c3d4c);
      ppuStack_28 = &PTR_FUN_004ab310;
      ppuStack_24 = (undefined **)0x0;
      ppuStack_20 = (undefined **)0x0;
      pcStack_8 = (code *)0x4;
      (**(code **)(*(int *)param_1[0x29] + 0x14c))(&ppuStack_28);
      ppuStack_2c = &PTR_FUN_004ab4e0;
      ppuStack_20 = &PTR_FUN_004ab310;
      uStack_1c = 0;
      pvStack_18 = (void *)0x0;
      pvStack_c = (void *)0x5;
      (**(code **)(*(int *)param_1[0x29] + 0x78))(&ppuStack_20);
      uStack_10 = 0xffffffff;
      ppuStack_24 = &PTR_FUN_004ab4e0;
      FUN_0046b660(DAT_004caacc);
      (**(code **)(*(int *)param_1[0x2a] + 0x15c))(param_1[0x2e]);
      (**(code **)(*(int *)param_1[0x22] + 0x158))(s_NowWeHaveASpiceJar_004c3cf4,0,0);
      param_1[0x4f] = 1;
    }
    else {
      ExceptionList = &pvStack_c;
      (**(code **)(*param_1 + 0x144))(0);
      (**(code **)(*(int *)param_1[0x2a] + 0xa0))();
      FUN_00406d60(DAT_004ca724,*(byte **)(param_1[0x27] + 0x84));
      FUN_00406bf0(DAT_004ca724,*(byte **)(param_1[0x27] + 0x84),param_1[1],0x11);
    }
    break;
  case 0x11:
    ExceptionList = &pvStack_c;
    *(undefined4 *)(param_1[0x22] + 0xbc) = 0;
    (**(code **)(*(int *)param_1[0x22] + 0x110))();
    (**(code **)(*(int *)param_1[0x23] + 0x158))(param_1[0x30],param_1[1],0x12);
    break;
  case 0x12:
    ExceptionList = &pvStack_c;
    iVar2 = FUN_004038a0(DAT_004ca728);
    if (iVar2 == 3) {
      FUN_00471170(s_EntryHallScreen_004c03d8);
    }
    else {
      FUN_00471170(s_LivingRoomScreen_004c03b4);
    }
    break;
  case 0x13:
    ExceptionList = &pvStack_c;
    (**(code **)(*(int *)param_1[0x2c] + 0x158))(s_Music_004c1c64,param_1[1],0x13);
    break;
  case 0x14:
    iVar2 = param_1[0x4e];
    ExceptionList = &pvStack_c;
    param_1[0x4e] = iVar2 + 1;
    if (2 < iVar2 + 1) {
      ExceptionList = pvVar1;
      return 1;
    }
    iVar2 = param_1[1];
    uVar3 = 0x15;
    goto LAB_0042951f;
  case 0x15:
    ExceptionList = &pvStack_c;
    FUN_00429400((int)param_1);
    (**(code **)(*(int *)param_1[0x22] + 0x158))(s_SpiceSpoon_004c3d08,param_1[1],0x14);
  }
  ExceptionList = pvStack_c;
  return 1;
}


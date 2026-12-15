/* BEAR.EXE 0042b4f0 FUN_0042b4f0 | reconstructed */

undefined4 __thiscall FUN_0042b4f0(int *param_1,int *param_2)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 *unaff_FS_OFFSET;
  undefined1 *puVar3;
  char *pcVar4;
  undefined **ppuVar5;
  undefined **ppuStack_50;
  undefined **ppuStack_4c;
  undefined **ppuStack_48;
  undefined4 uStack_44;
  undefined **ppuStack_40;
  undefined **ppuStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined **ppuStack_2c;
  undefined **ppuStack_28;
  undefined **ppuStack_24;
  undefined **ppuStack_20;
  undefined4 uStack_1c;
  undefined4 uStack_18;
  undefined4 uStack_14;
  undefined4 uStack_10;
  undefined4 uStack_c;
  code *pcStack_8;
  undefined4 uStack_4;
  
  uStack_c = *unaff_FS_OFFSET;
  uStack_4 = 0xffffffff;
  pcStack_8 = FUN_004ac960;
  *unaff_FS_OFFSET = &uStack_c;
  switch(param_2[4]) {
  case 1:
    iVar1 = *(int *)param_1[0x22];
    param_1[0x4f] = 0;
    param_1[0x4e] = 0;
    (**(code **)(iVar1 + 0x158))(s_ExplainGame_004c8074,param_1[1],10);
    *unaff_FS_OFFSET = uStack_18;
    return 1;
  default:
    uVar2 = FUN_00476b50(param_1,param_2);
    *unaff_FS_OFFSET = uStack_c;
    return uVar2;
  case 3:
    FUN_0042b490((int)param_1);
    *(undefined4 *)(param_1[0x22] + 0xbc) = 0;
    (**(code **)(*(int *)param_1[0x22] + 0x110))();
    FUN_00462ac0((void *)param_1[0x28],0,0);
    param_1[0x4e] = 0;
    (**(code **)(*(int *)param_1[0x28] + 0x15c))(s_OnCursor_004c5e18);
    pcVar4 = s_FXCursor_004c6d84;
    (**(code **)(*(int *)param_1[0x2b] + 0x15c))(s_FXCursor_004c6d84);
    FUN_0046fe00(DAT_004cfa48);
    puVar3 = &stack0xffffffa4;
    uStack_c = 0;
    (**(code **)(*(int *)param_1[0x28] + 0x148))(puVar3);
    uStack_10 = 0xffffffff;
    ppuVar5 = &PTR_FUN_004b11d0;
    FUN_00462ac0((void *)param_1[0x27],param_1[1],4);
    FUN_00480470((void *)param_1[0x31],param_1[1],4);
    (**(code **)(*(int *)param_1[0x28] + 0x134))(0,puVar3,pcVar4,ppuVar5);
    (**(code **)(*(int *)param_1[0x24] + 0x130))(1);
    (**(code **)(*(int *)param_1[0x26] + 0x130))(1);
    (**(code **)(*(int *)param_1[0x25] + 0x130))(1);
    (**(code **)(*(int *)param_1[0x31] + 0x130))(1);
    *unaff_FS_OFFSET = ppuStack_2c;
    return 1;
  case 4:
    *(undefined4 *)(param_1[0x22] + 0xbc) = 0;
    (**(code **)(*(int *)param_1[0x22] + 0x110))();
    FUN_0042b490((int)param_1);
    param_1[0x4e] = 0;
    (**(code **)(*(int *)param_1[0x27] + 0x15c))(s_PartiallyCrushed_004c8d5c);
    FUN_00462ac0((void *)param_1[0x27],param_1[1],5);
    FUN_00480470((void *)param_1[0x31],0,0);
    FUN_00480470((void *)param_1[0x31],param_1[1],5);
    FUN_0042b4b0(param_1,5000,param_1[1],9);
    *unaff_FS_OFFSET = uStack_10;
    return 1;
  case 5:
    FUN_0042b490((int)param_1);
    *(undefined4 *)(param_1[0x22] + 0xbc) = 0;
    (**(code **)(*(int *)param_1[0x22] + 0x110))();
    param_1[0x4e] = 0;
    (**(code **)(*(int *)param_1[0x27] + 0x15c))(s_MoreCrushed_004c8d50);
    FUN_00462ac0((void *)param_1[0x27],param_1[1],6);
    FUN_00480470((void *)param_1[0x31],0,0);
    FUN_00480470((void *)param_1[0x31],param_1[1],6);
    uVar2 = 9;
    goto LAB_0042b84f;
  case 6:
    FUN_0042b490((int)param_1);
    *(undefined4 *)(param_1[0x22] + 0xbc) = 0;
    (**(code **)(*(int *)param_1[0x22] + 0x110))();
    param_1[0x4e] = 0;
    FUN_00480470((void *)param_1[0x31],0,0);
    (**(code **)(*(int *)param_1[0x27] + 0x15c))(s_Powder_004c8d48);
    FUN_00462ac0((void *)param_1[0x27],0,0);
    FUN_00462ac0((void *)param_1[0x29],param_1[1],7);
    (**(code **)(*(int *)param_1[0x28] + 0x15c))(s_OnTable_004c8d40);
    ppuStack_50 = &PTR_FUN_004b1000;
    ppuStack_4c = (undefined **)0x0;
    ppuStack_48 = (undefined **)0x0;
    uStack_c = 1;
    (**(code **)(*(int *)param_1[0x28] + 0x14c))(&ppuStack_50);
    ppuStack_48 = &PTR_FUN_004b1000;
    uStack_44 = 0;
    ppuStack_40 = (undefined **)0x0;
    uStack_10 = 2;
    (**(code **)(*(int *)param_1[0x28] + 0x78))(&ppuStack_48);
    uStack_14 = 0xffffffff;
    ppuStack_4c = &PTR_FUN_004b11d0;
    FUN_0046fe10(DAT_004cfa48);
    (**(code **)(*(int *)param_1[0x23] + 0x158))(s_SpiceIsPowdered_004c8d30,param_1[1],0xe);
    param_1[0x4e] = 0;
    (**(code **)(*(int *)param_1[0x24] + 0x134))(0);
    (**(code **)(*(int *)param_1[0x26] + 0x134))(0);
    (**(code **)(*(int *)param_1[0x25] + 0x134))(0);
    (**(code **)(*(int *)param_1[0x31] + 0x134))(0);
    (**(code **)(*(int *)param_1[0x29] + 0x130))(1);
    *unaff_FS_OFFSET = ppuStack_3c;
    return 1;
  case 7:
    FUN_0042b490((int)param_1);
    *(undefined4 *)(param_1[0x22] + 0xbc) = 0;
    *(undefined4 *)(param_1[0x22] + 0xbc) = 0;
    (**(code **)(*(int *)param_1[0x22] + 0x110))();
    param_1[0x4e] = 0;
    (**(code **)(*(int *)param_1[0x2b] + 0x15c))(s_FXCursor_004c6d84);
    FUN_00462ac0((void *)param_1[0x28],0,0);
    (**(code **)(*(int *)param_1[0x29] + 0x15c))(s_OnCursor_004c5e18);
    (**(code **)(*(int *)param_1[0x29] + 0xc4))(0xffffffff);
    FUN_00462ac0((void *)param_1[0x28],0,0);
    FUN_00462ac0((void *)param_1[0x27],param_1[1],0xf);
    FUN_00480470((void *)param_1[0x31],0,0);
    FUN_00480470((void *)param_1[0x31],param_1[1],0xf);
    FUN_0046fe00(DAT_004cfa48);
    ppuStack_3c = &PTR_FUN_004b1000;
    uStack_38 = 0;
    uStack_34 = 100;
    uStack_10 = 3;
    (**(code **)(*(int *)param_1[0x29] + 0x148))(&ppuStack_3c);
    uStack_14 = 0xffffffff;
    ppuStack_40 = &PTR_FUN_004b11d0;
    iVar1 = *(int *)param_1[0x28];
    param_1[0x4e] = 0;
    (**(code **)(iVar1 + 0x134))(0);
    (**(code **)(*(int *)param_1[0x24] + 0x130))(1);
    (**(code **)(*(int *)param_1[0x26] + 0x130))(1);
    (**(code **)(*(int *)param_1[0x25] + 0x130))(1);
    (**(code **)(*(int *)param_1[0x31] + 0x130))(1);
    *unaff_FS_OFFSET = uStack_30;
    return 1;
  case 8:
    FUN_0042b490((int)param_1);
    (**(code **)(*(int *)param_1[0x22] + 0x158))(s_RePrompt_004c8d80,param_1[1],10);
    *unaff_FS_OFFSET = uStack_18;
    return 1;
  case 9:
    FUN_0042b490((int)param_1);
    (**(code **)(*(int *)param_1[0x22] + 0x158))(s_KeepCrushing_004c8d70,param_1[1],0xb);
    *unaff_FS_OFFSET = uStack_18;
    return 1;
  case 10:
    iVar1 = param_1[0x4e];
    param_1[0x4e] = iVar1 + 1;
    if (2 < iVar1 + 1) break;
    uVar2 = 8;
LAB_0042b84f:
    FUN_0042b4b0(param_1,5000,param_1[1],uVar2);
    *unaff_FS_OFFSET = uStack_c;
    return 1;
  case 0xb:
    iVar1 = param_1[0x4e];
    param_1[0x4e] = iVar1 + 1;
    if (iVar1 + 1 < 3) {
      FUN_0042b4b0(param_1,5000,param_1[1],9);
      *unaff_FS_OFFSET = uStack_c;
      return 1;
    }
    break;
  case 0xc:
    FUN_0042b490((int)param_1);
    (**(code **)(*(int *)param_1[0x22] + 0x158))(s_PutPowderInJarPlease_004c8d08,param_1[1],0xd);
    *unaff_FS_OFFSET = uStack_18;
    return 1;
  case 0xd:
    iVar1 = param_1[0x4e];
    param_1[0x4e] = iVar1 + 1;
    if (iVar1 + 1 < 3) {
      uVar2 = 0xc;
LAB_0042bd05:
      FUN_0042b4b0(param_1,5000,param_1[1],uVar2);
      *unaff_FS_OFFSET = uStack_c;
      return 1;
    }
    break;
  case 0xe:
    iVar1 = *(int *)param_1[0x22];
    param_1[0x4e] = 0;
    (**(code **)(iVar1 + 0x158))(s_PutPowderInJar_004c8d20,param_1[1],0xd);
    *unaff_FS_OFFSET = uStack_18;
    return 1;
  case 0xf:
    FUN_00462ac0((void *)param_1[0x27],0,0);
    FUN_00462ac0((void *)param_1[0x29],0,0);
    FUN_00480470((void *)param_1[0x31],0,0);
    (**(code **)(*(int *)param_1[0x29] + 0x15c))(param_1[0x2d]);
    FUN_00462ac0((void *)param_1[0x2a],param_1[1],0x10);
    iVar1 = *(int *)param_1[0x22];
    param_1[0x4e] = 0;
    (**(code **)(iVar1 + 0x158))(s_SpiceSpoon_004c8cfc,param_1[1],0x14);
    (**(code **)(*(int *)param_1[0x24] + 0x134))(0);
    (**(code **)(*(int *)param_1[0x26] + 0x134))(0);
    (**(code **)(*(int *)param_1[0x25] + 0x134))(0);
    (**(code **)(*(int *)param_1[0x31] + 0x134))(0);
    (**(code **)(*(int *)param_1[0x29] + 0x134))(0);
    (**(code **)(*(int *)param_1[0x2a] + 0x130))(1);
    *unaff_FS_OFFSET = uStack_34;
    return 1;
  case 0x10:
    if (param_1[0x4f] == 0) {
      FUN_0042b490((int)param_1);
      *(undefined4 *)(param_1[0x22] + 0xbc) = 0;
      (**(code **)(*(int *)param_1[0x22] + 0x110))();
      FUN_00462ac0((void *)param_1[0x27],0,0);
      (**(code **)(*(int *)param_1[0x29] + 0x15c))(s_OnTable_004c8d40);
      ppuStack_28 = &PTR_FUN_004b1000;
      ppuStack_24 = (undefined **)0x0;
      ppuStack_20 = (undefined **)0x0;
      pcStack_8 = (code *)0x4;
      (**(code **)(*(int *)param_1[0x29] + 0x14c))(&ppuStack_28);
      ppuStack_2c = &PTR_FUN_004b11d0;
      ppuStack_20 = &PTR_FUN_004b1000;
      uStack_1c = 0;
      uStack_18 = 0;
      uStack_c = 5;
      (**(code **)(*(int *)param_1[0x29] + 0x78))(&ppuStack_20);
      uStack_10 = 0xffffffff;
      ppuStack_24 = &PTR_FUN_004b11d0;
      FUN_0046fe10(DAT_004cfa48);
      (**(code **)(*(int *)param_1[0x2a] + 0x15c))(param_1[0x2e]);
      (**(code **)(*(int *)param_1[0x22] + 0x158))(s_NowWeHaveASpiceJar_004c8ce8,0,0);
      param_1[0x4f] = 1;
      *unaff_FS_OFFSET = ppuStack_28;
      return 1;
    }
    (**(code **)(*param_1 + 0x144))(0);
    (**(code **)(*(int *)param_1[0x2a] + 0xa0))();
    FUN_004074c0(DAT_004cf694,*(byte **)(param_1[0x27] + 0x84));
    FUN_00407350(DAT_004cf694,*(byte **)(param_1[0x27] + 0x84),param_1[1],0x11);
    *unaff_FS_OFFSET = uStack_10;
    return 1;
  case 0x11:
    *(undefined4 *)(param_1[0x22] + 0xbc) = 0;
    (**(code **)(*(int *)param_1[0x22] + 0x110))();
    (**(code **)(*(int *)param_1[0x23] + 0x158))(param_1[0x30],param_1[1],0x12);
    *unaff_FS_OFFSET = uStack_18;
    return 1;
  case 0x12:
    iVar1 = FUN_00403f50(DAT_004cf698);
    if (iVar1 == 3) {
      FUN_00474c80(s_EntryHallScreen_004c53d8);
      *unaff_FS_OFFSET = uStack_c;
      return 1;
    }
    FUN_00474c80(s_LivingRoomScreen_004c53b4);
    *unaff_FS_OFFSET = uStack_c;
    return 1;
  case 0x13:
    (**(code **)(*(int *)param_1[0x2c] + 0x158))(s_Music_004c6c74,param_1[1],0x13);
    break;
  case 0x14:
    iVar1 = param_1[0x4e];
    param_1[0x4e] = iVar1 + 1;
    if (iVar1 + 1 < 3) {
      uVar2 = 0x15;
      goto LAB_0042bd05;
    }
    break;
  case 0x15:
    FUN_0042b490((int)param_1);
    (**(code **)(*(int *)param_1[0x22] + 0x158))(s_SpiceSpoon_004c8cfc,param_1[1],0x14);
    *unaff_FS_OFFSET = uStack_18;
    return 1;
  }
  *unaff_FS_OFFSET = uStack_c;
  return 1;
}


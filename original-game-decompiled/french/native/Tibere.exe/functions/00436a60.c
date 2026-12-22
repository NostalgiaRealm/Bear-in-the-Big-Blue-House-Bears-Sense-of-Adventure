/* Tibere.exe 00436a60 FUN_00436a60 | reconstructed */

void __fastcall FUN_00436a60(int *param_1)

{
  int iVar1;
  int *piVar2;
  uint uVar3;
  undefined8 uVar4;
  
  FUN_004713e0(param_1);
  iVar1 = FUN_00471a60(param_1,s_Tutter_004c17ec);
  param_1[0x1b2] = iVar1;
  iVar1 = FUN_00471a60(param_1,s_TutterTalk_004c4f08);
  param_1[0x1b3] = iVar1;
  iVar1 = FUN_00471a60(param_1,s_TutterTalk2_004c5118);
  param_1[0x1b4] = iVar1;
  iVar1 = FUN_00471a60(param_1,&DAT_004c0d68);
  param_1[0x1cb] = iVar1;
  iVar1 = FUN_00471a60(param_1,s_Mask1_004c5110);
  param_1[0x1b5] = iVar1;
  iVar1 = FUN_00471a60(param_1,s_Mask2_004c5108);
  param_1[0x1b6] = iVar1;
  iVar1 = FUN_00471a60(param_1,s_Mask3_004c5100);
  param_1[0x1b7] = iVar1;
  iVar1 = FUN_00471a60(param_1,s_Mask4_004c50f8);
  param_1[0x1b8] = iVar1;
  iVar1 = FUN_00471a60(param_1,&DAT_004c50f0);
  param_1[0x1b9] = iVar1;
  piVar2 = (int *)FUN_00471a60(param_1,s_BackArrow_004c3be4);
  param_1[0x1ca] = (int)piVar2;
  if (piVar2 != (int *)0x0) {
    (**(code **)(*piVar2 + 0x154))(s_Arrow_004c20d4);
  }
  if ((void *)param_1[0x1ca] != (void *)0x0) {
    FUN_0045f100((void *)param_1[0x1ca],param_1[1],0x1e);
  }
  iVar1 = FUN_00471a60(param_1,s_Switch1_004c50e8);
  param_1[0x1ba] = iVar1;
  iVar1 = FUN_00471a60(param_1,s_Switch2_004c50e0);
  param_1[0x1bb] = iVar1;
  iVar1 = FUN_00471a60(param_1,s_Switch3_004c50d8);
  param_1[0x1bc] = iVar1;
  iVar1 = FUN_00471a60(param_1,s_Switch4_004c50d0);
  param_1[0x1bd] = iVar1;
  iVar1 = FUN_00471a60(param_1,s_Switch5_004c50c8);
  param_1[0x1be] = iVar1;
  iVar1 = FUN_00471a60(param_1,s_Switch6_004c50c0);
  param_1[0x1bf] = iVar1;
  iVar1 = FUN_00471a60(param_1,s_Switch7_004c50b8);
  param_1[0x1c0] = iVar1;
  iVar1 = FUN_00471a60(param_1,s_Switch8_004c50b0);
  param_1[0x1c1] = iVar1;
  iVar1 = FUN_00471a60(param_1,s_Switch9_004c50a8);
  param_1[0x1c2] = iVar1;
  iVar1 = FUN_00471a60(param_1,s_Switch10_004c509c);
  param_1[0x1c3] = iVar1;
  iVar1 = FUN_00471a60(param_1,s_Switch11_004c5090);
  param_1[0x1c4] = iVar1;
  iVar1 = FUN_00471a60(param_1,s_Switch12_004c5084);
  param_1[0x1c5] = iVar1;
  iVar1 = FUN_00471a60(param_1,s_Crumb1_004c507c);
  param_1[0x1c6] = iVar1;
  iVar1 = FUN_00471a60(param_1,s_Crumb2_004c5074);
  param_1[0x1c7] = iVar1;
  iVar1 = FUN_00471a60(param_1,s_Crumb1HI_004c5068);
  param_1[0x1c8] = iVar1;
  iVar1 = FUN_00471a60(param_1,s_Crumb2HI_004c505c);
  param_1[0x1c9] = iVar1;
  *(undefined1 *)((int)param_1 + 0x8d) = 2;
  *(undefined1 *)((int)param_1 + 0x575) = 0;
  *(undefined1 *)((int)param_1 + 0x576) = 0;
  *(undefined1 *)((int)param_1 + 0x577) = 0;
  *(undefined1 *)(param_1 + 0x15e) = 0;
  *(undefined1 *)((int)param_1 + 0x573) = 0;
  *(undefined1 *)(param_1 + 0x151) = 0;
  *(undefined1 *)((int)param_1 + 0x547) = 0;
  *(undefined1 *)((int)param_1 + 0x549) = 0;
  *(undefined1 *)(param_1 + 0x15d) = 0;
  *(undefined1 *)((int)param_1 + 0x579) = 0;
  *(undefined1 *)(param_1 + 0x23) = 0;
  if ((int *)param_1[0x1ca] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x1ca] + 0x158))(s_Arrow_004c20d4,param_1[1],0x14);
  }
  uVar4 = FUN_0046dc70();
  uVar4 = __aullrem((uint)uVar4,(uint)((ulonglong)uVar4 >> 0x20),300,0);
  iVar1 = (int)uVar4;
  if (0 < iVar1) {
    do {
      FUN_00478230((void *)((int)DAT_004caacc + 0x190c),0);
      iVar1 = iVar1 + -1;
    } while (iVar1 != 0);
  }
  iVar1 = FUN_00478230((void *)((int)DAT_004caacc + 0x190c),0);
  *(char *)(param_1 + 0x152) = (char)iVar1;
  if ((void *)param_1[0x1c6] != (void *)0x0) {
    FUN_0045f100((void *)param_1[0x1c6],param_1[1],0x10);
  }
  if ((void *)param_1[0x1c8] != (void *)0x0) {
    FUN_0045f100((void *)param_1[0x1c8],param_1[1],0x10);
  }
  if ((void *)param_1[0x1c7] != (void *)0x0) {
    FUN_0045f100((void *)param_1[0x1c7],param_1[1],0x11);
  }
  if ((void *)param_1[0x1c9] != (void *)0x0) {
    FUN_0045f100((void *)param_1[0x1c9],param_1[1],0x11);
  }
  if ((void *)param_1[0x1b2] != (void *)0x0) {
    FUN_0045f100((void *)param_1[0x1b2],param_1[1],9);
  }
  iVar1 = FUN_00436fe0();
  param_1[0x158] = iVar1 + -1;
  if (iVar1 + -1 < 0) {
    *(undefined1 *)((int)param_1 + 0x571) = 1;
    param_1[0x158] = 0;
    *(undefined1 *)((int)param_1 + 0x546) = 0;
  }
  else {
    *(undefined1 *)((int)param_1 + 0x571) = 0;
    iVar1 = FUN_00478230((void *)((int)DAT_004caacc + 0x190c),0);
    *(char *)((int)param_1 + 0x546) = (char)iVar1;
  }
  switch(param_1[0x158] % 0xf) {
  case 0:
    FUN_00438b50((int)param_1);
    break;
  case 1:
    FUN_0043ae50((int)param_1);
    break;
  case 2:
    FUN_0043d230((int)param_1);
    break;
  case 3:
    FUN_0043f520((int)param_1);
    break;
  case 4:
    FUN_00441880((int)param_1);
    break;
  case 5:
    FUN_00443c00((int)param_1);
    break;
  case 6:
    FUN_00445fd0((int)param_1);
    break;
  case 7:
    FUN_00448350((int)param_1);
    break;
  case 8:
    FUN_0044a6d0((int)param_1);
    break;
  case 9:
    FUN_0044cad0((int)param_1);
    break;
  case 10:
    FUN_0044ee50((int)param_1);
    break;
  case 0xb:
    FUN_00451240((int)param_1);
    break;
  case 0xc:
    FUN_004535d0((int)param_1);
    break;
  case 0xd:
    FUN_00455970((int)param_1);
    break;
  case 0xe:
    FUN_00457d40((int)param_1);
  }
  *(undefined1 *)((int)param_1 + 0x91) = 0x1d;
  *(char *)(param_1 + 0x24) = *(char *)((int)param_1 + 0x542);
  uVar3 = param_1[0x158] & 0x80000003;
  *(undefined1 *)((int)param_1 + 0x572) = 1;
  param_1[400] = *(char *)((int)param_1 + 0x542) * 0x10 + -0x18;
  param_1[0x191] = 0x1b8;
  if ((int)uVar3 < 0) {
    uVar3 = (uVar3 - 1 | 0xfffffffc) + 1;
  }
  param_1[0x15a] = uVar3;
  *(undefined1 *)(param_1 + 0x15c) = 1;
  (**(code **)(*(int *)param_1[0x1b9] + 0x9c))();
  FUN_004370d0(param_1,'\x01');
  FUN_0046b1a0(DAT_004caacc,0x6ad4a2);
  return;
}


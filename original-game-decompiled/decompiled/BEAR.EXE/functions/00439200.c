/* BEAR.EXE 00439200 FUN_00439200 | reconstructed */

void __fastcall FUN_00439200(int *param_1)

{
  int iVar1;
  int *piVar2;
  uint uVar3;
  undefined8 uVar4;
  
  FUN_00474ef0(param_1);
  iVar1 = FUN_00475520(param_1,s_Tutter_004c67fc);
  param_1[0x1b2] = iVar1;
  iVar1 = FUN_00475520(param_1,s_TutterTalk_004c9efc);
  param_1[0x1b3] = iVar1;
  iVar1 = FUN_00475520(param_1,s_TutterTalk2_004ca10c);
  param_1[0x1b4] = iVar1;
  iVar1 = FUN_00475520(param_1,&DAT_004c5d70);
  param_1[0x1cb] = iVar1;
  iVar1 = FUN_00475520(param_1,s_Mask1_004ca104);
  param_1[0x1b5] = iVar1;
  iVar1 = FUN_00475520(param_1,s_Mask2_004ca0fc);
  param_1[0x1b6] = iVar1;
  iVar1 = FUN_00475520(param_1,s_Mask3_004ca0f4);
  param_1[0x1b7] = iVar1;
  iVar1 = FUN_00475520(param_1,s_Mask4_004ca0ec);
  param_1[0x1b8] = iVar1;
  iVar1 = FUN_00475520(param_1,&DAT_004ca0e4);
  param_1[0x1b9] = iVar1;
  piVar2 = (int *)FUN_00475520(param_1,s_BackArrow_004c8bd8);
  param_1[0x1ca] = (int)piVar2;
  if (piVar2 != (int *)0x0) {
    (**(code **)(*piVar2 + 0x154))(s_Arrow_004c70e4);
  }
  if ((void *)param_1[0x1ca] != (void *)0x0) {
    FUN_00462ac0((void *)param_1[0x1ca],param_1[1],0x1e);
  }
  iVar1 = FUN_00475520(param_1,s_Switch1_004ca0dc);
  param_1[0x1ba] = iVar1;
  iVar1 = FUN_00475520(param_1,s_Switch2_004ca0d4);
  param_1[0x1bb] = iVar1;
  iVar1 = FUN_00475520(param_1,s_Switch3_004ca0cc);
  param_1[0x1bc] = iVar1;
  iVar1 = FUN_00475520(param_1,s_Switch4_004ca0c4);
  param_1[0x1bd] = iVar1;
  iVar1 = FUN_00475520(param_1,s_Switch5_004ca0bc);
  param_1[0x1be] = iVar1;
  iVar1 = FUN_00475520(param_1,s_Switch6_004ca0b4);
  param_1[0x1bf] = iVar1;
  iVar1 = FUN_00475520(param_1,s_Switch7_004ca0ac);
  param_1[0x1c0] = iVar1;
  iVar1 = FUN_00475520(param_1,s_Switch8_004ca0a4);
  param_1[0x1c1] = iVar1;
  iVar1 = FUN_00475520(param_1,s_Switch9_004ca09c);
  param_1[0x1c2] = iVar1;
  iVar1 = FUN_00475520(param_1,s_Switch10_004ca090);
  param_1[0x1c3] = iVar1;
  iVar1 = FUN_00475520(param_1,s_Switch11_004ca084);
  param_1[0x1c4] = iVar1;
  iVar1 = FUN_00475520(param_1,s_Switch12_004ca078);
  param_1[0x1c5] = iVar1;
  iVar1 = FUN_00475520(param_1,s_Crumb1_004ca070);
  param_1[0x1c6] = iVar1;
  iVar1 = FUN_00475520(param_1,s_Crumb2_004ca068);
  param_1[0x1c7] = iVar1;
  iVar1 = FUN_00475520(param_1,s_Crumb1HI_004ca05c);
  param_1[0x1c8] = iVar1;
  iVar1 = FUN_00475520(param_1,s_Crumb2HI_004ca050);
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
    (**(code **)(*(int *)param_1[0x1ca] + 0x158))(s_Arrow_004c70e4,param_1[1],0x14);
  }
  uVar4 = FUN_00472af0();
  uVar4 = __aullrem((uint)uVar4,(uint)((ulonglong)uVar4 >> 0x20),300,0);
  iVar1 = (int)uVar4;
  if (0 < iVar1) {
    do {
      FUN_0047bae0((void *)((int)DAT_004cfa48 + 0x190c),0);
      iVar1 = iVar1 + -1;
    } while (iVar1 != 0);
  }
  iVar1 = FUN_0047bae0((void *)((int)DAT_004cfa48 + 0x190c),0);
  *(char *)(param_1 + 0x152) = (char)iVar1;
  if ((void *)param_1[0x1c6] != (void *)0x0) {
    FUN_00462ac0((void *)param_1[0x1c6],param_1[1],0x10);
  }
  if ((void *)param_1[0x1c8] != (void *)0x0) {
    FUN_00462ac0((void *)param_1[0x1c8],param_1[1],0x10);
  }
  if ((void *)param_1[0x1c7] != (void *)0x0) {
    FUN_00462ac0((void *)param_1[0x1c7],param_1[1],0x11);
  }
  if ((void *)param_1[0x1c9] != (void *)0x0) {
    FUN_00462ac0((void *)param_1[0x1c9],param_1[1],0x11);
  }
  if ((void *)param_1[0x1b2] != (void *)0x0) {
    FUN_00462ac0((void *)param_1[0x1b2],param_1[1],9);
  }
  iVar1 = FUN_00439770();
  param_1[0x158] = iVar1 + -1;
  if (iVar1 + -1 < 0) {
    *(undefined1 *)((int)param_1 + 0x571) = 1;
    param_1[0x158] = 0;
    *(undefined1 *)((int)param_1 + 0x546) = 0;
  }
  else {
    *(undefined1 *)((int)param_1 + 0x571) = 0;
    iVar1 = FUN_0047bae0((void *)((int)DAT_004cfa48 + 0x190c),0);
    *(char *)((int)param_1 + 0x546) = (char)iVar1;
  }
  switch(param_1[0x158] % 0xf) {
  case 0:
    FUN_0043b340((int)param_1);
    break;
  case 1:
    FUN_0043d640((int)param_1);
    break;
  case 2:
    FUN_0043fa20((int)param_1);
    break;
  case 3:
    FUN_00441d10((int)param_1);
    break;
  case 4:
    FUN_00444070((int)param_1);
    break;
  case 5:
    FUN_004463f0((int)param_1);
    break;
  case 6:
    FUN_004487c0((int)param_1);
    break;
  case 7:
    FUN_0044ab40((int)param_1);
    break;
  case 8:
    FUN_0044cec0((int)param_1);
    break;
  case 9:
    FUN_0044f2c0((int)param_1);
    break;
  case 10:
    FUN_00451640((int)param_1);
    break;
  case 0xb:
    FUN_00453a30((int)param_1);
    break;
  case 0xc:
    FUN_00455dc0((int)param_1);
    break;
  case 0xd:
    FUN_00458160((int)param_1);
    break;
  case 0xe:
    FUN_0045a530((int)param_1);
  }
  *(char *)(param_1 + 0x24) = *(char *)((int)param_1 + 0x542);
  *(undefined1 *)((int)param_1 + 0x91) = 0x1d;
  param_1[400] = *(char *)((int)param_1 + 0x542) * 0x10 + -0x18;
  *(undefined1 *)((int)param_1 + 0x572) = 1;
  uVar3 = param_1[0x158] >> 0x1f;
  param_1[0x191] = 0x1b8;
  *(undefined1 *)(param_1 + 0x15c) = 1;
  param_1[0x15a] = ((param_1[0x158] ^ uVar3) - uVar3 & 3 ^ uVar3) - uVar3;
  (**(code **)(*(int *)param_1[0x1b9] + 0x9c))();
  FUN_00439860(param_1,'\x01');
  FUN_0046f7e0(DAT_004cfa48,0x6ad4a2);
  return;
}


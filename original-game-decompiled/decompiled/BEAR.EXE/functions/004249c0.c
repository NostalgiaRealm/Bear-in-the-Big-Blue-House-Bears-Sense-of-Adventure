/* BEAR.EXE 004249c0 FUN_004249c0 | reconstructed */

void __fastcall FUN_004249c0(int *param_1)

{
  int iVar1;
  int iVar2;
  undefined8 uVar3;
  
  FUN_00474ef0(param_1);
  *(undefined1 *)((int)param_1 + 0x20b) = 0;
  iVar1 = FUN_00475520(param_1,s_HeadPart_004c8358);
  param_1[0x107] = iVar1;
  iVar1 = FUN_00475520(param_1,s_TorsoPart_004c834c);
  param_1[0x108] = iVar1;
  iVar1 = FUN_00475520(param_1,s_FeetPart_004c8340);
  param_1[0x109] = iVar1;
  iVar1 = FUN_00475520(param_1,&DAT_004c5d70);
  param_1[0x117] = iVar1;
  iVar1 = FUN_00475520(param_1,&DAT_004c5b4c);
  param_1[0x10a] = iVar1;
  iVar1 = FUN_00475520(param_1,s_BearCombo_004c8334);
  param_1[0x10b] = iVar1;
  iVar1 = FUN_00475520(param_1,s_BearHead_004c8328);
  param_1[0x10c] = iVar1;
  iVar1 = FUN_00475520(param_1,s_BearTorso_004c831c);
  param_1[0x10d] = iVar1;
  iVar1 = FUN_00475520(param_1,s_BearFeet_004c8310);
  param_1[0x10e] = iVar1;
  iVar1 = FUN_00475520(param_1,s_TreeloHead_004c8304);
  param_1[0x10f] = iVar1;
  iVar1 = FUN_00475520(param_1,s_TreeloTorso_004c82f8);
  param_1[0x110] = iVar1;
  iVar1 = FUN_00475520(param_1,s_TreeloFeet_004c82ec);
  param_1[0x111] = iVar1;
  iVar1 = FUN_00475520(param_1,s_TreeloArm_004c82e0);
  param_1[0x113] = iVar1;
  iVar1 = FUN_00475520(param_1,s_BackBeat_004c82d4);
  param_1[0x112] = iVar1;
  iVar1 = FUN_00475520(param_1,s_ControlPanel_004c82c4);
  param_1[0x114] = iVar1;
  iVar1 = FUN_00475520(param_1,s_ExitButton_004c82b8);
  param_1[0x115] = iVar1;
  iVar1 = FUN_00475520(param_1,s_Light_004c82b0);
  param_1[0x116] = iVar1;
  iVar1 = FUN_00475520(param_1,s_PlaySwitch_004c82a4);
  param_1[0x118] = iVar1;
  iVar1 = FUN_00475520(param_1,s_BatonButton_004c8298);
  param_1[0x119] = iVar1;
  iVar1 = FUN_00475520(param_1,s_BackBeatBtn_004c828c);
  param_1[0x11a] = iVar1;
  iVar1 = FUN_00475520(param_1,s_PrintButton_004c8280);
  param_1[0x11b] = iVar1;
  iVar1 = FUN_00475520(param_1,s_CursePoly_004c8274);
  param_1[0x11d] = iVar1;
  iVar1 = FUN_00475520(param_1,s_PrintBack_004c8268);
  param_1[0x11c] = iVar1;
  *(undefined1 *)(param_1 + 0x83) = 1;
  *(undefined1 *)((int)param_1 + 0x20f) = 0;
  *(undefined1 *)(param_1 + 0x84) = 1;
  *(undefined1 *)((int)param_1 + 0x211) = 0;
  *(undefined1 *)((int)param_1 + 0x20e) = 0;
  *(undefined1 *)((int)param_1 + 0x20d) = 0;
  *(undefined1 *)((int)param_1 + 0x212) = 0;
  *(undefined1 *)((int)param_1 + 0x213) = 1;
  param_1[0x27] = 0;
  if ((void *)param_1[0x107] != (void *)0x0) {
    FUN_00462ac0((void *)param_1[0x107],param_1[1],0);
  }
  if ((void *)param_1[0x108] != (void *)0x0) {
    FUN_00462ac0((void *)param_1[0x108],param_1[1],1);
  }
  if ((void *)param_1[0x109] != (void *)0x0) {
    FUN_00462ac0((void *)param_1[0x109],param_1[1],2);
  }
  if ((void *)param_1[0x115] != (void *)0x0) {
    FUN_00462ac0((void *)param_1[0x115],param_1[1],99);
  }
  if ((void *)param_1[0x119] != (void *)0x0) {
    FUN_00462ac0((void *)param_1[0x119],param_1[1],0x14);
  }
  if ((void *)param_1[0x11a] != (void *)0x0) {
    FUN_00462ac0((void *)param_1[0x11a],param_1[1],0x15);
  }
  if ((void *)param_1[0x118] != (void *)0x0) {
    FUN_00462ac0((void *)param_1[0x118],param_1[1],0x16);
  }
  if ((void *)param_1[0x116] != (void *)0x0) {
    FUN_00462ac0((void *)param_1[0x116],param_1[1],0x13);
  }
  if ((void *)param_1[0x11b] != (void *)0x0) {
    FUN_00462ac0((void *)param_1[0x11b],param_1[1],0x17);
  }
  if ((void *)param_1[0x11d] != (void *)0x0) {
    FUN_00480470((void *)param_1[0x11d],param_1[1],0x66);
  }
  if ((int *)param_1[0x114] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x114] + 0x154))(s_Panel_004c8260);
  }
  if ((int *)param_1[0x115] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x115] + 0x154))(s_Arrow_004c70e4);
  }
  if ((int *)param_1[0x113] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x113] + 0x154))(&DAT_004c8258);
  }
  if ((int *)param_1[0x116] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x116] + 0x154))(s_RedLight_004c824c);
  }
  if ((int *)param_1[0x118] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x118] + 0x154))(s_SwitchOff_004c8240);
  }
  if ((int *)param_1[0x11a] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x11a] + 0x154))(&DAT_004c8238);
  }
  if ((int *)param_1[0x11b] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x11b] + 0x154))(s_PrintButtonUp_004c8228);
  }
  FUN_00426110((int)param_1);
  uVar3 = FUN_00472af0();
  uVar3 = __aullrem((uint)uVar3,(uint)((ulonglong)uVar3 >> 0x20),300,0);
  iVar1 = (int)uVar3;
  if (0 < iVar1) {
    do {
      FUN_0047bae0((void *)(DAT_004cfa48 + 0x190c),0);
      iVar1 = iVar1 + -1;
    } while (iVar1 != 0);
  }
  (**(code **)(*(int *)param_1[0x115] + 0x160))(param_1[1],0x65,0);
  iVar1 = FUN_00424e90();
  if (iVar1 != 0) {
    iVar1 = iVar1 + -1;
    *(char *)(param_1 + 0x25) = (char)(iVar1 % 10);
    iVar2 = iVar1 % 1000;
    *(char *)((int)param_1 + 0x95) =
         ((char)(iVar2 / 10) + (char)(iVar2 >> 0x1f)) - (char)((longlong)iVar2 * 0x66666667 >> 0x3f)
    ;
    iVar2 = 0;
    *(char *)((int)param_1 + 0x96) =
         ((char)(iVar1 / 1000) + (char)(iVar1 >> 0x1f)) -
         (char)((longlong)iVar1 * 0x10624dd3 >> 0x3f);
    do {
      FUN_00425be0(param_1,iVar2);
      iVar2 = iVar2 + 1;
    } while (iVar2 < 3);
    FUN_00425eb0(param_1,0x2cd,4);
    return;
  }
  iVar1 = 0;
  do {
    *(undefined1 *)(iVar1 + 0x94 + (int)param_1) = 0;
    FUN_00425be0(param_1,iVar1);
    iVar1 = iVar1 + 1;
  } while (iVar1 < 3);
  FUN_00425eb0(param_1,0x2cc,4);
  return;
}


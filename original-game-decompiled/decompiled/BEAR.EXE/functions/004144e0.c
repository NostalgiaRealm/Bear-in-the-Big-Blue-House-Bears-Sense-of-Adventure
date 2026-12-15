/* BEAR.EXE 004144e0 FUN_004144e0 | reconstructed */

void __fastcall FUN_004144e0(int *param_1)

{
  int iVar1;
  undefined8 uVar2;
  
  FUN_00474ef0(param_1);
  iVar1 = FUN_00475520(param_1,s_Area00_004c7110);
  param_1[0x3f1] = iVar1;
  iVar1 = FUN_00475520(param_1,&DAT_004c5b4c);
  param_1[0x3f4] = iVar1;
  iVar1 = FUN_00475520(param_1,s_BearNose_004c7104);
  param_1[0x3f3] = iVar1;
  iVar1 = FUN_00475520(param_1,s_BadSmelly_004c70f8);
  param_1[0x3f5] = iVar1;
  iVar1 = FUN_00475520(param_1,s_BackButton_004c638c);
  param_1[0x3f7] = iVar1;
  iVar1 = FUN_00475520(param_1,s_StinkAni_004c70ec);
  param_1[0x3f6] = iVar1;
  iVar1 = FUN_00475520(param_1,&DAT_004c5d70);
  param_1[0x3f2] = iVar1;
  uVar2 = FUN_00472af0();
  uVar2 = __aullrem((uint)uVar2,(uint)((ulonglong)uVar2 >> 0x20),300,0);
  iVar1 = (int)uVar2;
  if (0 < iVar1) {
    do {
      FUN_0047bae0((void *)(DAT_004cfa48 + 0x190c),0);
      iVar1 = iVar1 + -1;
    } while (iVar1 != 0);
  }
  FUN_004162e0(param_1);
  FUN_00416420((int)param_1);
  FUN_004166b0((int)param_1);
  FUN_00414710((int)param_1);
  if ((void *)param_1[*(char *)((int)param_1 + 0x165) + 0x3f8] != (void *)0x0) {
    FUN_00462ac0((void *)param_1[*(char *)((int)param_1 + 0x165) + 0x3f8],param_1[1],7);
  }
  if ((int *)param_1[0x3f7] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x3f7] + 0x154))(s_Arrow_004c70e4);
  }
  if ((void *)param_1[0x3f7] != (void *)0x0) {
    FUN_00462ac0((void *)param_1[0x3f7],param_1[1],99);
  }
  if ((int *)param_1[0x3f3] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x3f3] + 0x154))(&DAT_004c70dc);
  }
  if ((int *)param_1[0x3f3] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x3f3] + 0x9c))();
  }
  if ((int *)param_1[0x3f6] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x3f6] + 0x154))(s_Stink_004c70d4);
  }
  *(undefined1 *)(param_1 + 0x90) = 0;
  *(undefined1 *)((int)param_1 + 0x241) = 0;
  *(undefined1 *)((int)param_1 + 0x242) = 1;
  return;
}


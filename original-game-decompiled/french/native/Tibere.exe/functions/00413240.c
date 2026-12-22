/* Tibere.exe 00413240 FUN_00413240 | reconstructed */

void __fastcall FUN_00413240(int *param_1)

{
  int iVar1;
  undefined8 uVar2;
  
  FUN_004713e0(param_1);
  iVar1 = FUN_00471a60(param_1,s_Area00_004c2100);
  param_1[0x3f1] = iVar1;
  iVar1 = FUN_00471a60(param_1,&DAT_004c0b44);
  param_1[0x3f4] = iVar1;
  iVar1 = FUN_00471a60(param_1,s_BearNose_004c20f4);
  param_1[0x3f3] = iVar1;
  iVar1 = FUN_00471a60(param_1,s_BadSmelly_004c20e8);
  param_1[0x3f5] = iVar1;
  iVar1 = FUN_00471a60(param_1,s_BackButton_004c137c);
  param_1[0x3f7] = iVar1;
  iVar1 = FUN_00471a60(param_1,s_StinkAni_004c20dc);
  param_1[0x3f6] = iVar1;
  iVar1 = FUN_00471a60(param_1,&DAT_004c0d68);
  param_1[0x3f2] = iVar1;
  uVar2 = FUN_0046dc70();
  uVar2 = __aullrem((uint)uVar2,(uint)((ulonglong)uVar2 >> 0x20),300,0);
  iVar1 = (int)uVar2;
  if (0 < iVar1) {
    do {
      FUN_00478230((void *)(DAT_004caacc + 0x190c),0);
      iVar1 = iVar1 + -1;
    } while (iVar1 != 0);
  }
  FUN_00415110(param_1);
  FUN_00415250((int)param_1);
  FUN_004154e0((int)param_1);
  FUN_00413470((int)param_1);
  if ((void *)param_1[*(char *)((int)param_1 + 0x165) + 0x3f8] != (void *)0x0) {
    FUN_0045f100((void *)param_1[*(char *)((int)param_1 + 0x165) + 0x3f8],param_1[1],7);
  }
  if ((int *)param_1[0x3f7] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x3f7] + 0x154))(s_Arrow_004c20d4);
  }
  if ((void *)param_1[0x3f7] != (void *)0x0) {
    FUN_0045f100((void *)param_1[0x3f7],param_1[1],99);
  }
  if ((int *)param_1[0x3f3] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x3f3] + 0x154))(&DAT_004c20cc);
  }
  if ((int *)param_1[0x3f3] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x3f3] + 0x9c))();
  }
  if ((int *)param_1[0x3f6] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x3f6] + 0x154))(s_Stink_004c20c4);
  }
  *(undefined1 *)(param_1 + 0x90) = 0;
  *(undefined1 *)((int)param_1 + 0x241) = 0;
  *(undefined1 *)((int)param_1 + 0x242) = 1;
  return;
}


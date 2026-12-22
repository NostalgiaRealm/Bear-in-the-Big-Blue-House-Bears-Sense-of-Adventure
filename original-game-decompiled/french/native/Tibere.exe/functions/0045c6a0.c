/* Tibere.exe 0045c6a0 FUN_0045c6a0 | reconstructed */

void __fastcall FUN_0045c6a0(int *param_1)

{
  int iVar1;
  undefined8 uVar2;
  
  FUN_00401960(param_1);
  uVar2 = FUN_0046dc70();
  uVar2 = __aullrem((uint)uVar2,(uint)((ulonglong)uVar2 >> 0x20),300,0);
  iVar1 = (int)uVar2;
  if (0 < iVar1) {
    do {
      FUN_00478230((void *)(DAT_004caacc + 0x190c),0);
      iVar1 = iVar1 + -1;
    } while (iVar1 != 0);
  }
  *(undefined1 *)(param_1 + 0x22) = 0;
  *(undefined1 *)((int)param_1 + 0x89) = 1;
  if ((int *)param_1[0x344] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x344] + 0x158))(s_VOIntro_004c5558,param_1[1],1);
  }
  if ((int *)param_1[0x33e] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x33e] + 0x15c))(&DAT_004c2150);
  }
  *(undefined1 *)((int)param_1 + 0x8b) = 0;
  return;
}


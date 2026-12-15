/* BEAR.EXE 00414660 FUN_00414660 | reconstructed */

void __fastcall FUN_00414660(int *param_1)

{
  int iVar1;
  
  FUN_00401df0(param_1);
  FUN_00415bf0((int)param_1);
  if ((int *)param_1[0x3f3] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x3f3] + 0xfc))(s_talkcenter_004c7118);
  }
  if ((int *)param_1[0x3f3] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x3f3] + 0x108))(0);
  }
  iVar1 = FUN_00414850();
  if (iVar1 == 0) {
    FUN_00415ce0(param_1,1,0x6e);
    *(undefined1 *)((int)param_1 + 0x236) = 1;
  }
  else {
    *(undefined1 *)((int)param_1 + 0x236) = 0;
    *(undefined1 *)(param_1 + 0x8e) = 1;
    iVar1 = FUN_0047bae0((void *)(DAT_004cfa48 + 0x190c),0);
    *(char *)((int)param_1 + 0x167) = (char)iVar1;
    *(undefined1 *)((int)param_1 + 0x23d) = 1;
    FUN_00415560(param_1);
  }
  if ((int *)param_1[0x3f7] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x3f7] + 0x158))(s_Arrow_004c70e4,param_1[1],0x23);
  }
  return;
}


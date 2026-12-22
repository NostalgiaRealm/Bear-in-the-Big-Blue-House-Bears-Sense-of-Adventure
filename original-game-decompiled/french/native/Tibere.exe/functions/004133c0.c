/* Tibere.exe 004133c0 FUN_004133c0 | reconstructed */

void __fastcall FUN_004133c0(int *param_1)

{
  int iVar1;
  
  FUN_00401960(param_1);
  FUN_00414a90((int)param_1);
  if ((int *)param_1[0x3f3] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x3f3] + 0xfc))(s_talkcenter_004c2108);
  }
  if ((int *)param_1[0x3f3] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x3f3] + 0x108))(0);
  }
  iVar1 = FUN_004135b0();
  if (iVar1 == 0) {
    FUN_00414b80(param_1,1,0x6e);
    *(undefined1 *)((int)param_1 + 0x236) = 1;
  }
  else {
    *(undefined1 *)((int)param_1 + 0x236) = 0;
    *(undefined1 *)(param_1 + 0x8e) = 1;
    iVar1 = FUN_00478230((void *)(DAT_004caacc + 0x190c),0);
    *(char *)((int)param_1 + 0x167) = (char)iVar1;
    *(undefined1 *)((int)param_1 + 0x23d) = 1;
    FUN_00414290(param_1);
  }
  if ((int *)param_1[0x3f7] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x3f7] + 0x158))(s_Arrow_004c20d4,param_1[1],0x23);
  }
  return;
}


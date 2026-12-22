/* Tibere.exe 00418d40 FUN_00418d40 | reconstructed */

void __thiscall FUN_00418d40(void *param_1,int *param_2)

{
  if (param_2[4] == 0) {
    if (*(int **)((int)param_1 + 0x88) != (int *)0x0) {
      (**(code **)(**(int **)((int)param_1 + 0x88) + 0x158))
                (s_Sniff_004c27d0,*(undefined4 *)((int)param_1 + 4),1);
      FUN_00472df0(param_1,param_2);
      return;
    }
  }
  else if (param_2[4] == 1) {
    FUN_00471170(s_EntryHallScreen_004c03d8);
  }
  FUN_00472df0(param_1,param_2);
  return;
}


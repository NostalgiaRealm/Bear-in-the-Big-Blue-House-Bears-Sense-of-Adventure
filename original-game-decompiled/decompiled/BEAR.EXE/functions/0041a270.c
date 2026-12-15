/* BEAR.EXE 0041a270 FUN_0041a270 | reconstructed */

void __thiscall FUN_0041a270(void *param_1,int *param_2)

{
  if (param_2[4] == 0) {
    if (*(int **)((int)param_1 + 0x88) != (int *)0x0) {
      (**(code **)(**(int **)((int)param_1 + 0x88) + 0x158))
                (s_Sniff_004c77e0,*(undefined4 *)((int)param_1 + 4),1);
      FUN_00476b50(param_1,param_2);
      return;
    }
  }
  else if (param_2[4] == 1) {
    FUN_00474c80(s_EntryHallScreen_004c53d8);
  }
  FUN_00476b50(param_1,param_2);
  return;
}


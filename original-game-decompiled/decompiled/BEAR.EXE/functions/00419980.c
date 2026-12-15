/* BEAR.EXE 00419980 FUN_00419980 | reconstructed */

undefined4 __thiscall FUN_00419980(void *param_1,int *param_2)

{
  undefined4 uVar1;
  
  if (param_2[4] == 1) {
    FUN_00404510(DAT_004cf698,0xd,4,1);
    FUN_00474c80(s_SmellChoiceScreen_004c6c7c);
    return 1;
  }
  if (param_2[4] != 2) {
    uVar1 = FUN_00476b50(param_1,param_2);
    return uVar1;
  }
  (**(code **)(**(int **)((int)param_1 + 0x8c) + 0x158))
            (s_Music_004c6c74,*(undefined4 *)((int)param_1 + 4),2);
  return 1;
}


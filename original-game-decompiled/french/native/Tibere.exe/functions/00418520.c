/* Tibere.exe 00418520 FUN_00418520 | reconstructed */

undefined4 __thiscall FUN_00418520(void *param_1,int *param_2)

{
  undefined4 uVar1;
  
  if (param_2[4] == 1) {
    FUN_00403e50(DAT_004ca728,0xd,4,1);
    FUN_00471170(s_SmellChoiceScreen_004c1c6c);
    return 1;
  }
  if (param_2[4] != 2) {
    uVar1 = FUN_00472df0(param_1,param_2);
    return uVar1;
  }
  (**(code **)(**(int **)((int)param_1 + 0x8c) + 0x158))
            (s_Music_004c1c64,*(undefined4 *)((int)param_1 + 4),2);
  return 1;
}


/* Tibere.exe 0040ee40 FUN_0040ee40 | reconstructed */

void __fastcall FUN_0040ee40(int *param_1)

{
  int *piVar1;
  
  FUN_004713e0(param_1);
  piVar1 = FUN_00471aa0(param_1,s_Snack_004c1b08,DAT_004ca884);
  param_1[0x25] = (int)piVar1;
  piVar1 = FUN_00471aa0(param_1,&DAT_004c0b44,DAT_004ca884);
  param_1[0x26] = (int)piVar1;
  piVar1 = FUN_00471aa0(param_1,s_Tutter_004c17ec,DAT_004ca884);
  param_1[0x27] = (int)piVar1;
  piVar1 = FUN_00471aa0(param_1,s_PipAndPop_004c0d9c,DAT_004ca884);
  param_1[0x28] = (int)piVar1;
  piVar1 = FUN_00471aa0(param_1,s_CrumbTrail_004c1860,DAT_004ca884);
  param_1[0x29] = (int)piVar1;
  piVar1 = FUN_00471aa0(param_1,&DAT_004c0d68,DAT_004ca884);
  param_1[0x2a] = (int)piVar1;
  piVar1 = FUN_00471aa0(param_1,s_CrumbHotSpot_004c1af8,DAT_004ccd18);
  param_1[0x2b] = (int)piVar1;
  (**(code **)(*piVar1 + 0x134))(0);
  return;
}


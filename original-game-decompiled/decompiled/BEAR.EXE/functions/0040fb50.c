/* BEAR.EXE 0040fb50 FUN_0040fb50 | reconstructed */

void __fastcall FUN_0040fb50(int *param_1)

{
  int iVar1;
  int *piVar2;
  
  FUN_00474ef0(param_1);
  piVar2 = FUN_00475560(param_1,s_Snack_004c6b18,DAT_004cf7f8);
  param_1[0x25] = (int)piVar2;
  piVar2 = FUN_00475560(param_1,&DAT_004c5b4c,DAT_004cf7f8);
  param_1[0x26] = (int)piVar2;
  piVar2 = FUN_00475560(param_1,s_Tutter_004c67fc,DAT_004cf7f8);
  param_1[0x27] = (int)piVar2;
  piVar2 = FUN_00475560(param_1,s_PipAndPop_004c5da4,DAT_004cf7f8);
  param_1[0x28] = (int)piVar2;
  piVar2 = FUN_00475560(param_1,s_CrumbTrail_004c6870,DAT_004cf7f8);
  param_1[0x29] = (int)piVar2;
  piVar2 = FUN_00475560(param_1,&DAT_004c5d70,DAT_004cf7f8);
  param_1[0x2a] = (int)piVar2;
  piVar2 = FUN_00475560(param_1,s_CrumbHotSpot_004c6b08,DAT_004d1ca8);
  iVar1 = *piVar2;
  param_1[0x2b] = (int)piVar2;
  (**(code **)(iVar1 + 0x134))(0);
  return;
}


/* Tibere.exe 0041e4c0 FUN_0041e4c0 | reconstructed */

void __fastcall FUN_0041e4c0(int *param_1)

{
  undefined4 uVar1;
  char cVar2;
  int *piVar3;
  
  FUN_004713e0(param_1);
  piVar3 = FUN_00471aa0(param_1,&DAT_004c0b44,DAT_004ca884);
  param_1[0x23] = (int)piVar3;
  piVar3 = FUN_00471aa0(param_1,s_Tutter_004c17ec,DAT_004ca884);
  param_1[0x24] = (int)piVar3;
  piVar3 = FUN_00471aa0(param_1,s_TrunkLid_004c2cc0,DAT_004ca884);
  param_1[0x25] = (int)piVar3;
  uVar1 = DAT_004ccd18;
  piVar3 = (int *)FUN_00471a60(param_1,s_LightPoly_004c2cb4);
  if (piVar3 != (int *)0x0) {
    cVar2 = (**(code **)(*piVar3 + 0x1c))(uVar1);
    if (cVar2 == '\0') {
      piVar3 = (int *)0x0;
    }
  }
  param_1[0x29] = (int)piVar3;
  *(undefined1 *)(param_1 + 0x4f) = 0;
  piVar3 = FUN_00471aa0(param_1,&DAT_004c1768,DAT_004ca884);
  param_1[0x22] = (int)piVar3;
  piVar3 = FUN_00471aa0(param_1,s_Wheel1_004c2cac,DAT_004ca884);
  param_1[0x26] = (int)piVar3;
  piVar3 = FUN_00471aa0(param_1,s_Wheel2_004c2ca4,DAT_004ca884);
  param_1[0x27] = (int)piVar3;
  piVar3 = FUN_00471aa0(param_1,s_Wheel3_004c2c9c,DAT_004ca884);
  param_1[0x28] = (int)piVar3;
  param_1[0x4e] = -1;
  param_1[0x2d] = 2;
  param_1[0x2e] = 0;
  param_1[0x2f] = 1;
  param_1[0x2a] = 0;
  param_1[0x2b] = 1;
  param_1[0x2c] = 2;
  return;
}


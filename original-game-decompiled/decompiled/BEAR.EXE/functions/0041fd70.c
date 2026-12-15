/* BEAR.EXE 0041fd70 FUN_0041fd70 | reconstructed */

void __fastcall FUN_0041fd70(int *param_1)

{
  undefined4 uVar1;
  char cVar2;
  int *piVar3;
  
  FUN_00474ef0(param_1);
  piVar3 = FUN_00475560(param_1,&DAT_004c5b4c,DAT_004cf7f8);
  param_1[0x23] = (int)piVar3;
  piVar3 = FUN_00475560(param_1,s_Tutter_004c67fc,DAT_004cf7f8);
  param_1[0x24] = (int)piVar3;
  piVar3 = FUN_00475560(param_1,s_TrunkLid_004c7cb4,DAT_004cf7f8);
  param_1[0x25] = (int)piVar3;
  uVar1 = DAT_004d1ca8;
  piVar3 = (int *)FUN_00475520(param_1,s_LightPoly_004c7ca8);
  if (piVar3 != (int *)0x0) {
    cVar2 = (**(code **)(*piVar3 + 0x1c))(uVar1);
    if (cVar2 == '\0') {
      piVar3 = (int *)0x0;
    }
  }
  param_1[0x29] = (int)piVar3;
  *(undefined1 *)(param_1 + 0x4f) = 0;
  piVar3 = FUN_00475560(param_1,&DAT_004c6778,DAT_004cf7f8);
  param_1[0x22] = (int)piVar3;
  piVar3 = FUN_00475560(param_1,s_Wheel1_004c7ca0,DAT_004cf7f8);
  param_1[0x26] = (int)piVar3;
  piVar3 = FUN_00475560(param_1,s_Wheel2_004c7c98,DAT_004cf7f8);
  param_1[0x27] = (int)piVar3;
  piVar3 = FUN_00475560(param_1,s_Wheel3_004c7c90,DAT_004cf7f8);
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


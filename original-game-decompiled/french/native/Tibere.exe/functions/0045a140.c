/* Tibere.exe 0045a140 FUN_0045a140 | reconstructed */

void __fastcall FUN_0045a140(int *param_1)

{
  undefined4 uVar1;
  char cVar2;
  int *piVar3;
  
  FUN_004713e0(param_1);
  piVar3 = FUN_00471aa0(param_1,s_BearAndTutter_004c5284,DAT_004ca884);
  param_1[0x22] = (int)piVar3;
  piVar3 = FUN_00471aa0(param_1,s_BearThought1_004c5274,DAT_004ca884);
  param_1[0x26] = (int)piVar3;
  piVar3 = FUN_00471aa0(param_1,s_BearThought2_004c5264,DAT_004ca884);
  param_1[0x27] = (int)piVar3;
  piVar3 = FUN_00471aa0(param_1,s_BearThought3_004c5254,DAT_004ca884);
  param_1[0x28] = (int)piVar3;
  piVar3 = FUN_00471aa0(param_1,s_Green_004c07e4,DAT_004ca884);
  param_1[0x24] = (int)piVar3;
  piVar3 = FUN_00471aa0(param_1,s_Orange_004c07dc,DAT_004ca884);
  param_1[0x25] = (int)piVar3;
  piVar3 = FUN_00471aa0(param_1,s_Purple_004c07d4,DAT_004ca884);
  param_1[0x23] = (int)piVar3;
  piVar3 = FUN_00471aa0(param_1,s_BearPic_004c04d8,DAT_004ca884);
  param_1[0x29] = (int)piVar3;
  piVar3 = FUN_00471aa0(param_1,s_CheesePic_004c04cc,DAT_004ca884);
  param_1[0x2a] = (int)piVar3;
  piVar3 = FUN_00471aa0(param_1,s_MouseHolePic_004c04e0,DAT_004ca884);
  param_1[0x2b] = (int)piVar3;
  piVar3 = FUN_00471aa0(param_1,s_DiscoBall_004c07c8,DAT_004ca884);
  param_1[0x2c] = (int)piVar3;
  piVar3 = FUN_00471aa0(param_1,s_Chandelier_004c07bc,DAT_004ca884);
  param_1[0x2d] = (int)piVar3;
  piVar3 = FUN_00471aa0(param_1,s_LavaLamp_004c07b0,DAT_004ca884);
  param_1[0x2e] = (int)piVar3;
  uVar1 = DAT_004ccd18;
  piVar3 = (int *)FUN_00471a60(param_1,s_ThoughtPoly1_004c5244);
  if (piVar3 != (int *)0x0) {
    cVar2 = (**(code **)(*piVar3 + 0x1c))(uVar1);
    if (cVar2 == '\0') {
      piVar3 = (int *)0x0;
    }
  }
  param_1[0x30] = (int)piVar3;
  uVar1 = DAT_004ccd18;
  piVar3 = (int *)FUN_00471a60(param_1,s_ThoughtPoly2_004c5234);
  if (piVar3 != (int *)0x0) {
    cVar2 = (**(code **)(*piVar3 + 0x1c))(uVar1);
    if (cVar2 == '\0') {
      piVar3 = (int *)0x0;
    }
  }
  param_1[0x31] = (int)piVar3;
  uVar1 = DAT_004ccd18;
  piVar3 = (int *)FUN_00471a60(param_1,s_ThoughtPoly3_004c5224);
  if (piVar3 != (int *)0x0) {
    cVar2 = (**(code **)(*piVar3 + 0x1c))(uVar1);
    if (cVar2 == '\0') {
      param_1[0x32] = 0;
      return;
    }
  }
  param_1[0x32] = (int)piVar3;
  return;
}


/* BEAR.EXE 0045c930 FUN_0045c930 | reconstructed */

void __fastcall FUN_0045c930(int *param_1)

{
  undefined4 uVar1;
  char cVar2;
  int *piVar3;
  
  FUN_00474ef0(param_1);
  piVar3 = FUN_00475560(param_1,s_BearAndTutter_004ca278,DAT_004cf7f8);
  param_1[0x22] = (int)piVar3;
  piVar3 = FUN_00475560(param_1,s_BearThought1_004ca268,DAT_004cf7f8);
  param_1[0x26] = (int)piVar3;
  piVar3 = FUN_00475560(param_1,s_BearThought2_004ca258,DAT_004cf7f8);
  param_1[0x27] = (int)piVar3;
  piVar3 = FUN_00475560(param_1,s_BearThought3_004ca248,DAT_004cf7f8);
  param_1[0x28] = (int)piVar3;
  piVar3 = FUN_00475560(param_1,s_Green_004c57ec,DAT_004cf7f8);
  param_1[0x24] = (int)piVar3;
  piVar3 = FUN_00475560(param_1,s_Orange_004c57e4,DAT_004cf7f8);
  param_1[0x25] = (int)piVar3;
  piVar3 = FUN_00475560(param_1,s_Purple_004c57dc,DAT_004cf7f8);
  param_1[0x23] = (int)piVar3;
  piVar3 = FUN_00475560(param_1,s_BearPic_004c54d8,DAT_004cf7f8);
  param_1[0x29] = (int)piVar3;
  piVar3 = FUN_00475560(param_1,s_CheesePic_004c54cc,DAT_004cf7f8);
  param_1[0x2a] = (int)piVar3;
  piVar3 = FUN_00475560(param_1,s_MouseHolePic_004c54e0,DAT_004cf7f8);
  param_1[0x2b] = (int)piVar3;
  piVar3 = FUN_00475560(param_1,s_DiscoBall_004c57d0,DAT_004cf7f8);
  param_1[0x2c] = (int)piVar3;
  piVar3 = FUN_00475560(param_1,s_Chandelier_004c57c4,DAT_004cf7f8);
  param_1[0x2d] = (int)piVar3;
  piVar3 = FUN_00475560(param_1,s_LavaLamp_004c57b8,DAT_004cf7f8);
  param_1[0x2e] = (int)piVar3;
  uVar1 = DAT_004d1ca8;
  piVar3 = (int *)FUN_00475520(param_1,s_ThoughtPoly1_004ca238);
  if (piVar3 != (int *)0x0) {
    cVar2 = (**(code **)(*piVar3 + 0x1c))(uVar1);
    if (cVar2 == '\0') {
      piVar3 = (int *)0x0;
    }
  }
  param_1[0x30] = (int)piVar3;
  uVar1 = DAT_004d1ca8;
  piVar3 = (int *)FUN_00475520(param_1,s_ThoughtPoly2_004ca228);
  if (piVar3 != (int *)0x0) {
    cVar2 = (**(code **)(*piVar3 + 0x1c))(uVar1);
    if (cVar2 == '\0') {
      piVar3 = (int *)0x0;
    }
  }
  param_1[0x31] = (int)piVar3;
  uVar1 = DAT_004d1ca8;
  piVar3 = (int *)FUN_00475520(param_1,s_ThoughtPoly3_004ca218);
  if (piVar3 != (int *)0x0) {
    cVar2 = (**(code **)(*piVar3 + 0x1c))(uVar1);
    if (cVar2 == '\0') {
      piVar3 = (int *)0x0;
    }
  }
  param_1[0x32] = (int)piVar3;
  return;
}


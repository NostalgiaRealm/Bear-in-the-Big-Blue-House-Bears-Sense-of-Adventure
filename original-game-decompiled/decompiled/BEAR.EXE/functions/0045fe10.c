/* BEAR.EXE 0045fe10 FUN_0045fe10 | reconstructed */

void __fastcall FUN_0045fe10(int *param_1)

{
  int *piVar1;
  
  param_1[0x2d] = 0;
  param_1[0x2c] = 0;
  FUN_00474ef0(param_1);
  piVar1 = FUN_00475560(param_1,s_BackArrow_004c8bd8,DAT_004cf7f8);
  param_1[0x22] = (int)piVar1;
  piVar1 = FUN_00475560(param_1,s_PageUp_004ca79c,DAT_004cf7f8);
  param_1[0x23] = (int)piVar1;
  piVar1 = FUN_00475560(param_1,s_PageDown_004ca790,DAT_004cf7f8);
  param_1[0x24] = (int)piVar1;
  piVar1 = FUN_00475560(param_1,s_PrintButton_004c8280,DAT_004cf7f8);
  param_1[0x25] = (int)piVar1;
  piVar1 = FUN_00475560(param_1,s_Background_004c6c20,DAT_004cf7f8);
  param_1[0x26] = (int)piVar1;
  piVar1 = FUN_00475560(param_1,&DAT_004ca788,DAT_004cf7f8);
  param_1[0x27] = (int)piVar1;
  piVar1 = FUN_00475560(param_1,&DAT_004ca780,DAT_004cf7f8);
  param_1[0x28] = (int)piVar1;
  piVar1 = FUN_00475560(param_1,s_VOItem_004c5990,DAT_004cf7f8);
  param_1[0x29] = (int)piVar1;
  piVar1 = FUN_00475560(param_1,&DAT_004c5d70,DAT_004cf7f8);
  param_1[0x2a] = (int)piVar1;
  piVar1 = FUN_00475560(param_1,s_ReplayButton_004ca770,DAT_004cf7f8);
  param_1[0x2b] = (int)piVar1;
  FUN_00462ac0((void *)param_1[0x22],param_1[1],1);
  FUN_00462ac0((void *)param_1[0x25],param_1[1],4);
  FUN_00462ac0((void *)param_1[0x28],param_1[1],5);
  (**(code **)(*(int *)param_1[0x25] + 0x154))(&DAT_004ca76c);
  (**(code **)(*(int *)param_1[0x25] + 0x9c))();
  (**(code **)(*(int *)param_1[0x24] + 0x9c))();
  (**(code **)(*(int *)param_1[0x23] + 0x9c))();
  if (DAT_004cf7e8 == 0) {
    (**(code **)(*(int *)param_1[0x2b] + 0xa0))();
    FUN_004604f0(param_1,param_1[0x2d]);
    return;
  }
  FUN_00462ac0((void *)param_1[0x2b],param_1[1],6);
  FUN_004604f0(param_1,param_1[0x2d]);
  return;
}


/* Tibere.exe 0045cfa0 FUN_0045cfa0 | reconstructed */

void __fastcall FUN_0045cfa0(int *param_1)

{
  int *piVar1;
  
  param_1[0x2d] = 0;
  param_1[0x2c] = 0;
  FUN_004713e0(param_1);
  piVar1 = FUN_00471aa0(param_1,s_BackArrow_004c3be4,DAT_004ca884);
  param_1[0x22] = (int)piVar1;
  piVar1 = FUN_00471aa0(param_1,s_PageUp_004c578c,DAT_004ca884);
  param_1[0x23] = (int)piVar1;
  piVar1 = FUN_00471aa0(param_1,s_PageDown_004c5780,DAT_004ca884);
  param_1[0x24] = (int)piVar1;
  piVar1 = FUN_00471aa0(param_1,s_PrintButton_004c328c,DAT_004ca884);
  param_1[0x25] = (int)piVar1;
  piVar1 = FUN_00471aa0(param_1,s_Background_004c1c10,DAT_004ca884);
  param_1[0x26] = (int)piVar1;
  piVar1 = FUN_00471aa0(param_1,&DAT_004c5778,DAT_004ca884);
  param_1[0x27] = (int)piVar1;
  piVar1 = FUN_00471aa0(param_1,&DAT_004c5770,DAT_004ca884);
  param_1[0x28] = (int)piVar1;
  piVar1 = FUN_00471aa0(param_1,s_VOItem_004c0988,DAT_004ca884);
  param_1[0x29] = (int)piVar1;
  piVar1 = FUN_00471aa0(param_1,&DAT_004c0d68,DAT_004ca884);
  param_1[0x2a] = (int)piVar1;
  piVar1 = FUN_00471aa0(param_1,s_ReplayButton_004c5760,DAT_004ca884);
  param_1[0x2b] = (int)piVar1;
  FUN_0045f100((void *)param_1[0x22],param_1[1],1);
  FUN_0045f100((void *)param_1[0x25],param_1[1],4);
  FUN_0045f100((void *)param_1[0x28],param_1[1],5);
  (**(code **)(*(int *)param_1[0x25] + 0x154))(&DAT_004c575c);
  (**(code **)(*(int *)param_1[0x25] + 0x9c))();
  (**(code **)(*(int *)param_1[0x24] + 0x9c))();
  (**(code **)(*(int *)param_1[0x23] + 0x9c))();
  if (DAT_004ca874 == 0) {
    (**(code **)(*(int *)param_1[0x2b] + 0xa0))();
    FUN_0045d660(param_1,param_1[0x2d]);
    return;
  }
  FUN_0045f100((void *)param_1[0x2b],param_1[1],6);
  FUN_0045d660(param_1,param_1[0x2d]);
  return;
}


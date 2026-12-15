/* BEAR.EXE 004632d0 FUN_004632d0 | reconstructed */

undefined4 __thiscall FUN_004632d0(int *param_1,int param_2)

{
  char extraout_AL;
  int iVar1;
  uint uVar2;
  undefined3 extraout_var;
  undefined3 extraout_var_00;
  undefined3 uVar3;
  undefined1 unaff_retaddr;
  
  FUN_00469370(param_1,param_2);
  if ((param_1[0x3a] != 0) && ((char)param_1[0x16] == '\0')) {
    if (param_1[0x11] < 1) {
      param_1[0x3b] = 3;
    }
    else if (param_1[0x11] < param_1[0x3a] + -1) {
      iVar1 = FUN_0047bae0((void *)(DAT_004cfa48 + 0x190c),0);
      if (iVar1 == 0) {
        param_1[0x3b] = -param_1[0x3b];
      }
    }
    else {
      param_1[0x3b] = -3;
    }
    uVar2 = param_1[0x3b] + param_1[0x11];
    if ((int)(param_1[0x3a] - 1U) <= (int)uVar2) {
      uVar2 = param_1[0x3a] - 1U;
    }
    (**(code **)(*param_1 + 0x100))(param_1[0x11],uVar2 & ((int)uVar2 < 1) - 1);
    param_1[0x14] = 0;
    *(undefined1 *)(param_1 + 0x16) = 1;
    param_1[0x15] = 0;
  }
  iVar1 = *param_1;
  (**(code **)(iVar1 + 0x180))(0);
  (**(code **)(iVar1 + 0x16c))();
  uVar3 = extraout_var;
  if ((extraout_AL == '\0') && (*(char *)((int)param_1 + 0xd9) == '\0')) {
    (**(code **)(iVar1 + 0x168))(0);
    uVar3 = extraout_var_00;
  }
  return CONCAT31(uVar3,unaff_retaddr);
}


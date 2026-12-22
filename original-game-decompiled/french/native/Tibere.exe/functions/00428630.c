/* Tibere.exe 00428630 FUN_00428630 | reconstructed */

void __fastcall FUN_00428630(int *param_1)

{
  int *piVar1;
  int iVar2;
  
  if ((int *)param_1[0x24] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x24] + 0x9c))();
  }
  iVar2 = FUN_004038c0(DAT_004ca728);
  piVar1 = (int *)param_1[0x24];
  if (iVar2 == 2) {
    if (piVar1 != (int *)0x0) {
      (**(code **)(*piVar1 + 0x164))(&DAT_004c0a2c);
    }
    if ((param_1[0x24] != 0) && (param_1[0x48] != 0)) {
      (**(code **)(*param_1 + 0xb4))(param_1[0x24]);
      (**(code **)(*param_1 + 0xac))(param_1[0x24],param_1[0x48]);
    }
  }
  else {
    if (piVar1 != (int *)0x0) {
      (**(code **)(*piVar1 + 0x164))(s_NormalIdle_004c3ba0);
    }
    if ((void *)param_1[0x24] != (void *)0x0) {
      FUN_0045f100((void *)param_1[0x24],param_1[1],0x12);
    }
    if (param_1[0x24] != 0) {
      *(undefined4 *)(param_1[0x24] + 0x60) = 0x6ad020;
      return;
    }
  }
  return;
}


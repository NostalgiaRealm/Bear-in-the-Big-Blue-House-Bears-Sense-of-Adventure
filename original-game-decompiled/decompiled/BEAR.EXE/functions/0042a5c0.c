/* BEAR.EXE 0042a5c0 FUN_0042a5c0 | reconstructed */

void __fastcall FUN_0042a5c0(int *param_1)

{
  int *piVar1;
  int iVar2;
  
  if ((int *)param_1[0x24] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x24] + 0x9c))();
  }
  iVar2 = FUN_00403f70(DAT_004cf698);
  piVar1 = (int *)param_1[0x24];
  if (iVar2 == 2) {
    if (piVar1 != (int *)0x0) {
      (**(code **)(*piVar1 + 0x164))(&DAT_004c5a34);
    }
    if ((param_1[0x24] != 0) && (param_1[0x48] != 0)) {
      iVar2 = *param_1;
      (**(code **)(iVar2 + 0xb4))(param_1[0x24]);
      (**(code **)(iVar2 + 0xac))(param_1[0x24],param_1[0x48]);
    }
  }
  else {
    if (piVar1 != (int *)0x0) {
      (**(code **)(*piVar1 + 0x164))(s_NormalIdle_004c8b94);
    }
    if ((void *)param_1[0x24] != (void *)0x0) {
      FUN_00462ac0((void *)param_1[0x24],param_1[1],0x12);
    }
    if (param_1[0x24] != 0) {
      *(undefined4 *)(param_1[0x24] + 0x60) = 0x6ad020;
      return;
    }
  }
  return;
}


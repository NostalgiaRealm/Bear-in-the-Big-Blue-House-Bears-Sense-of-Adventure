/* Tibere.exe 004709a0 FUN_004709a0 | reconstructed */

void __fastcall FUN_004709a0(int param_1)

{
  int *piVar1;
  
  piVar1 = FUN_004711a0(*(int *)(param_1 + 0xce8));
  *(int **)(param_1 + 0xcec) = piVar1;
  if (piVar1 == (int *)0x0) {
    if (DAT_004ccb48 == (int *)0x0) {
      return;
    }
    *(int **)(param_1 + 0xcec) = DAT_004ccb48;
  }
  else {
    (**(code **)(*piVar1 + 0x144))(0);
    if ((DAT_004ccb48 != (int *)0x0) &&
       ((**(code **)(*DAT_004ccb48 + 0x134))(), DAT_004ccb48 != (int *)0x0)) {
      (**(code **)*DAT_004ccb48)(1);
    }
  }
  DAT_004ccb48 = *(int **)(param_1 + 0xcec);
  (**(code **)(**(int **)(param_1 + 0xcec) + 0x130))();
  (**(code **)(**(int **)(param_1 + 0xcec) + 0x138))();
  (**(code **)(*(int *)(param_1 + 0x40) + 0xe4))();
  (**(code **)(*(int *)(param_1 + 0x40) + 0xec))(*(undefined4 *)(*(int *)(param_1 + 0xcec) + 0x40));
  *(undefined1 *)(param_1 + 0xcf0) = 0;
  (**(code **)(*(int *)(param_1 + 0x40) + 0xfc))(0,*(undefined4 *)(param_1 + 4),1);
  return;
}


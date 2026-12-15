/* BEAR.EXE 004740a0 FUN_004740a0 | reconstructed */

void __fastcall FUN_004740a0(int param_1)

{
  int iVar1;
  int *piVar2;
  
  piVar2 = FUN_00474cb0(*(int *)(param_1 + 0xce8));
  *(int **)(param_1 + 0xcec) = piVar2;
  if (piVar2 == (int *)0x0) {
    if (DAT_004d1ad0 == (int *)0x0) {
      return;
    }
    *(int **)(param_1 + 0xcec) = DAT_004d1ad0;
  }
  else {
    (**(code **)(*piVar2 + 0x144))(0);
    if ((DAT_004d1ad0 != (int *)0x0) &&
       ((**(code **)(*DAT_004d1ad0 + 0x134))(), DAT_004d1ad0 != (int *)0x0)) {
      (**(code **)*DAT_004d1ad0)(1);
    }
  }
  DAT_004d1ad0 = *(int **)(param_1 + 0xcec);
  (**(code **)(**(int **)(param_1 + 0xcec) + 0x130))();
  (**(code **)(**(int **)(param_1 + 0xcec) + 0x138))();
  iVar1 = *(int *)(param_1 + 0x40);
  (**(code **)(iVar1 + 0xe4))();
  (**(code **)(iVar1 + 0xec))(*(undefined4 *)(*(int *)(param_1 + 0xcec) + 0x40));
  *(undefined1 *)(param_1 + 0xcf0) = 0;
  (**(code **)(iVar1 + 0xfc))(0,*(undefined4 *)(param_1 + 4),1);
  return;
}


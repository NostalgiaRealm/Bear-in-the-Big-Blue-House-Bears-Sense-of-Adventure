/* BEAR.EXE 0042feb0 FUN_0042feb0 | reconstructed */

void __fastcall FUN_0042feb0(void *param_1)

{
  int iVar1;
  
  iVar1 = *(int *)((int)param_1 + 0xe88);
  (**(code **)(iVar1 + 0xe8))();
  (**(code **)(iVar1 + 8))();
  iVar1 = *(int *)((int)param_1 + 0xef8);
  (**(code **)(iVar1 + 0xe8))();
  (**(code **)(iVar1 + 8))();
  FUN_0042fe30(param_1,'\0');
  FUN_0042fe70(param_1,'\0');
  *(undefined1 *)((int)param_1 + 0x8a) = 0;
  FUN_004344c0((int)param_1);
  if (*(int **)((int)param_1 + 0xe54) != (int *)0x0) {
    (**(code **)(**(int **)((int)param_1 + 0xe54) + 0xa0))();
  }
  if (*(int **)((int)param_1 + 0xe50) != (int *)0x0) {
    (**(code **)(**(int **)((int)param_1 + 0xe50) + 0xa0))();
  }
  if (*(int **)((int)param_1 + 0xe58) != (int *)0x0) {
    (**(code **)(**(int **)((int)param_1 + 0xe58) + 0xa0))();
  }
  *(undefined1 *)((int)param_1 + 0x8d) = 0;
  *(undefined1 *)((int)param_1 + 0x8b) = 0;
  *(undefined1 *)((int)param_1 + 0x8c) = 0;
  switch(*(int *)((int)param_1 + 0xa4)) {
  case 8:
    *(undefined4 *)((int)param_1 + 0xa4) = 9;
    FUN_00430ca0(param_1,*(char *)((int)param_1 + 0x98));
    return;
  case 0x15:
  case 0x1e:
  case 0x79:
  case 0x82:
  case 0xdd:
  case 0xe6:
    *(int *)((int)param_1 + 0xa4) = *(int *)((int)param_1 + 0xa4) + 3;
  }
  FUN_00430ca0(param_1,*(char *)((int)param_1 + 0x98));
  return;
}


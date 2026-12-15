/* BEAR.EXE 004300b0 FUN_004300b0 | reconstructed */

void __fastcall FUN_004300b0(void *param_1)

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
  if (*(int **)((int)param_1 + 0xe58) != (int *)0x0) {
    (**(code **)(**(int **)((int)param_1 + 0xe58) + 0xa0))();
  }
  if (*(int **)((int)param_1 + 0xe54) != (int *)0x0) {
    (**(code **)(**(int **)((int)param_1 + 0xe54) + 0xa0))();
  }
  if (*(int **)((int)param_1 + 0xe50) != (int *)0x0) {
    (**(code **)(**(int **)((int)param_1 + 0xe50) + 0xa0))();
  }
  *(undefined1 *)((int)param_1 + 0x8b) = 0;
  *(undefined1 *)((int)param_1 + 0x8c) = 0;
  *(undefined1 *)((int)param_1 + 0x8d) = 0;
  switch(*(undefined4 *)((int)param_1 + 0xa4)) {
  case 8:
    *(undefined4 *)((int)param_1 + 0xa4) = 0xb;
    FUN_00430ca0(param_1,*(char *)((int)param_1 + 0x98));
    return;
  case 0x15:
    *(undefined4 *)((int)param_1 + 0xa4) = 0x17;
    FUN_00430ca0(param_1,*(char *)((int)param_1 + 0x98));
    return;
  case 0x1e:
    *(undefined4 *)((int)param_1 + 0xa4) = 0x20;
    FUN_00430ca0(param_1,*(char *)((int)param_1 + 0x98));
    return;
  case 0x79:
    *(undefined4 *)((int)param_1 + 0xa4) = 0x7b;
    FUN_00430ca0(param_1,*(char *)((int)param_1 + 0x98));
    return;
  case 0x82:
    *(undefined4 *)((int)param_1 + 0xa4) = 0x84;
    FUN_00430ca0(param_1,*(char *)((int)param_1 + 0x98));
    return;
  case 0xdd:
    *(undefined4 *)((int)param_1 + 0xa4) = 0xdf;
    FUN_00430ca0(param_1,*(char *)((int)param_1 + 0x98));
    return;
  case 0xe6:
    *(undefined4 *)((int)param_1 + 0xa4) = 0xe8;
  }
  FUN_00430ca0(param_1,*(char *)((int)param_1 + 0x98));
  return;
}


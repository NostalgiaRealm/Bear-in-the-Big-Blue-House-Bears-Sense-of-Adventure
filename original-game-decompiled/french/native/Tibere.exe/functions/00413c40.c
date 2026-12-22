/* Tibere.exe 00413c40 FUN_00413c40 | reconstructed */

undefined4 __fastcall FUN_00413c40(void *param_1)

{
  undefined4 uVar1;
  int iVar2;
  int *piVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  
  (**(code **)(**(int **)((int)param_1 + 0xfc8) + 0x15c))(&DAT_004c2114);
  if (*(char *)((int)param_1 + 0x23d) == '\0') {
    piVar3 = (int *)((int)param_1 + 0x1028);
    (**(code **)(*(int *)((int)param_1 + 0x1028) + 0xe8))();
    (**(code **)(*piVar3 + 8))();
    uVar1 = *(undefined4 *)((int)param_1 + 4);
    iVar2 = *piVar3;
    uVar5 = 0x10;
    uVar4 = 10;
  }
  else {
    iVar2 = FUN_00478230((void *)(DAT_004caacc + 0x190c),0);
    if (iVar2 != 0) {
      if (*(int **)((int)param_1 + 0xfd4) != (int *)0x0) {
        (**(code **)(**(int **)((int)param_1 + 0xfd4) + 0xa0))();
      }
      uVar1 = FUN_00414b80(param_1,7,0xc);
      return CONCAT31((int3)((uint)uVar1 >> 8),1);
    }
    FUN_00414b80(param_1,6,0xc);
    if (*(int **)((int)param_1 + 0xfd8) != (int *)0x0) {
      (**(code **)(**(int **)((int)param_1 + 0xfd8) + 0x9c))();
    }
    if (*(int **)((int)param_1 + 0xfd8) != (int *)0x0) {
      (**(code **)(**(int **)((int)param_1 + 0xfd8) + 0x160))
                (*(undefined4 *)((int)param_1 + 4),0x65,0);
    }
    piVar3 = (int *)((int)param_1 + 0x1098);
    (**(code **)(*(int *)((int)param_1 + 0x1098) + 0xe8))();
    (**(code **)(*piVar3 + 8))();
    uVar1 = *(undefined4 *)((int)param_1 + 4);
    iVar2 = *piVar3;
    uVar5 = 100;
    uVar4 = 1;
  }
  (**(code **)(iVar2 + 0xf0))(uVar4,0,uVar1,uVar5);
  uVar1 = (**(code **)(*piVar3 + 0xe4))();
  return CONCAT31((int3)((uint)uVar1 >> 8),1);
}


/* Tibere.exe 00413d40 FUN_00413d40 | reconstructed */

undefined4 __fastcall FUN_00413d40(void *param_1)

{
  int *piVar1;
  undefined4 uVar2;
  
  (**(code **)(**(int **)((int)param_1 + 0xfc8) + 0x15c))(&DAT_004c211c);
  if (*(char *)((int)param_1 + 0x23d) == '\0') {
    piVar1 = (int *)((int)param_1 + 0x1028);
    (**(code **)(*(int *)((int)param_1 + 0x1028) + 0xe8))();
    (**(code **)(*piVar1 + 8))();
    (**(code **)(*piVar1 + 0xf0))(10,0,*(undefined4 *)((int)param_1 + 4),0x10);
    uVar2 = (**(code **)(*piVar1 + 0xe4))();
    return CONCAT31((int3)((uint)uVar2 >> 8),1);
  }
  uVar2 = FUN_00414b80(param_1,8,0xc);
  return CONCAT31((int3)((uint)uVar2 >> 8),1);
}


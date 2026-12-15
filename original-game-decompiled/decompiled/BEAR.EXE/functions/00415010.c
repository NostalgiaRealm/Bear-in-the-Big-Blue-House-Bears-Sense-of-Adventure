/* BEAR.EXE 00415010 FUN_00415010 | reconstructed */

undefined4 __fastcall FUN_00415010(void *param_1)

{
  int iVar1;
  undefined4 uVar2;
  
  (**(code **)(**(int **)((int)param_1 + 0xfc8) + 0x15c))(&DAT_004c712c);
  if (*(char *)((int)param_1 + 0x23d) == '\0') {
    iVar1 = *(int *)((int)param_1 + 0x1028);
    (**(code **)(iVar1 + 0xe8))();
    (**(code **)(iVar1 + 8))();
    (**(code **)(iVar1 + 0xf0))(10,0,*(undefined4 *)((int)param_1 + 4),0x10);
    uVar2 = (**(code **)(iVar1 + 0xe4))();
    return CONCAT31((int3)((uint)uVar2 >> 8),1);
  }
  uVar2 = FUN_00415ce0(param_1,8,0xc);
  return CONCAT31((int3)((uint)uVar2 >> 8),1);
}


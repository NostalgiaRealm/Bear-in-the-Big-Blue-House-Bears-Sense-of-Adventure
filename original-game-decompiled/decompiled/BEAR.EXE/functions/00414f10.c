/* BEAR.EXE 00414f10 FUN_00414f10 | reconstructed */

undefined4 __fastcall FUN_00414f10(void *param_1)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  
  (**(code **)(**(int **)((int)param_1 + 0xfc8) + 0x15c))(&DAT_004c7124);
  if (*(char *)((int)param_1 + 0x23d) == '\0') {
    iVar1 = *(int *)((int)param_1 + 0x1028);
    (**(code **)(iVar1 + 0xe8))();
    (**(code **)(iVar1 + 8))();
    uVar2 = *(undefined4 *)((int)param_1 + 4);
    uVar4 = 0x10;
    uVar3 = 10;
  }
  else {
    iVar1 = FUN_0047bae0((void *)(DAT_004cfa48 + 0x190c),0);
    if (iVar1 != 0) {
      if (*(int **)((int)param_1 + 0xfd4) != (int *)0x0) {
        (**(code **)(**(int **)((int)param_1 + 0xfd4) + 0xa0))();
      }
      uVar2 = FUN_00415ce0(param_1,7,0xc);
      return CONCAT31((int3)((uint)uVar2 >> 8),1);
    }
    FUN_00415ce0(param_1,6,0xc);
    if (*(int **)((int)param_1 + 0xfd8) != (int *)0x0) {
      (**(code **)(**(int **)((int)param_1 + 0xfd8) + 0x9c))();
    }
    if (*(int **)((int)param_1 + 0xfd8) != (int *)0x0) {
      (**(code **)(**(int **)((int)param_1 + 0xfd8) + 0x160))
                (*(undefined4 *)((int)param_1 + 4),0x65,0);
    }
    iVar1 = *(int *)((int)param_1 + 0x1098);
    (**(code **)(iVar1 + 0xe8))();
    (**(code **)(iVar1 + 8))();
    uVar2 = *(undefined4 *)((int)param_1 + 4);
    uVar4 = 100;
    uVar3 = 1;
  }
  (**(code **)(iVar1 + 0xf0))(uVar3,0,uVar2,uVar4);
  uVar2 = (**(code **)(iVar1 + 0xe4))();
  return CONCAT31((int3)((uint)uVar2 >> 8),1);
}


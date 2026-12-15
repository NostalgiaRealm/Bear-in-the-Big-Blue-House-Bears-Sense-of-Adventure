/* BEAR.EXE 00427c90 FUN_00427c90 | reconstructed */

void __thiscall FUN_00427c90(void *this,byte *param_1)

{
  int iVar1;
  
  FUN_00427c20((int)this);
  (**(code **)(*(int *)((int)this + 200) + 0xe8))();
  iVar1 = FUN_00479db0(*(byte **)((int)this + 0x140),param_1);
  if (iVar1 == 0) {
    (**(code **)(**(int **)((int)this + 0x88) + 0x15c))(s_YouNeedTwo_004c8908);
    FUN_00427bb0((int)this);
    return;
  }
  *(byte **)((int)this + 0x13c) = param_1;
  FUN_00427f20(this,param_1);
  FUN_00427c60(this,8);
  return;
}


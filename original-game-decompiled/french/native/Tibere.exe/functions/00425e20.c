/* Tibere.exe 00425e20 FUN_00425e20 | reconstructed */

void __thiscall FUN_00425e20(void *this,byte *param_1)

{
  int iVar1;
  
  FUN_00425db0((int)this);
  (**(code **)(*(int *)((int)this + 200) + 0xe8))();
  iVar1 = FUN_00476600(*(byte **)((int)this + 0x140),param_1);
  if (iVar1 == 0) {
    (**(code **)(**(int **)((int)this + 0x88) + 0x15c))(s_YouNeedTwo_004c3914);
    FUN_00425d40((int)this);
    return;
  }
  *(byte **)((int)this + 0x13c) = param_1;
  FUN_004260b0(this,param_1);
  FUN_00425df0(this,8);
  return;
}


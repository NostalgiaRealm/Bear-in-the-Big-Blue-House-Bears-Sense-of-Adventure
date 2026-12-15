/* BEAR.EXE 00427f20 FUN_00427f20 | reconstructed */

void __thiscall FUN_00427f20(void *this,byte *param_1)

{
  int iVar1;
  
  if (*(int *)((int)this + 0x13c) != 0) {
    (**(code **)(*(int *)this + 0x154))();
  }
  iVar1 = FUN_00479db0(param_1,&DAT_004c7cc8);
  if (iVar1 == 0) {
    (**(code **)(*(int *)this + 0x150))(0x3d0c2e);
    return;
  }
  iVar1 = FUN_00479db0(param_1,&DAT_004c7cc0);
  if (iVar1 == 0) {
    (**(code **)(*(int *)this + 0x150))(0x3d0c2f);
    return;
  }
  iVar1 = FUN_00479db0(param_1,(byte *)s_Yellow_004c8914);
  (**(code **)(*(int *)this + 0x150))((-(uint)(iVar1 != 0) & 0xfffffffa) + 0x3d0c30);
  return;
}


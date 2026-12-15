/* BEAR.EXE 0045ef80 FUN_0045ef80 | reconstructed */

undefined4 __thiscall FUN_0045ef80(void *this,undefined4 param_1)

{
  int iVar1;
  undefined4 uVar2;
  
  uVar2 = (**(code **)(*(int *)this + 0xd8))(param_1);
  if ((char)uVar2 == '\0') {
    iVar1 = *(int *)((int)this + 0xcf8);
    (**(code **)(iVar1 + 0xe8))();
    (**(code **)(iVar1 + 8))();
    iVar1 = *(int *)((int)this + 0x90);
    (**(code **)(iVar1 + 0xf8))(0);
    uVar2 = (**(code **)(iVar1 + 0xfc))(0,*(undefined4 *)((int)this + 4),2);
  }
  return CONCAT31((int3)((uint)uVar2 >> 8),1);
}


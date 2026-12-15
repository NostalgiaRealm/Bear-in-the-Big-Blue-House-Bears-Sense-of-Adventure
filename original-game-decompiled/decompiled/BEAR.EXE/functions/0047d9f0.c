/* BEAR.EXE 0047d9f0 FUN_0047d9f0 | reconstructed */

uint __thiscall FUN_0047d9f0(void *this,uint *param_1,uint param_2)

{
  uint uVar1;
  int iVar2;
  
  if (((byte)param_2 & 4) == 4) {
    *(undefined1 *)((int)this + 10) = 1;
  }
  uVar1 = param_2 & 1;
  if ((char)uVar1 == '\x01') {
    *(undefined1 *)((int)this + 8) = 1;
    iVar2 = FUN_0048cce7(param_1,(undefined4 *)((int)this + 0x2c));
    if (iVar2 != 0) {
      uVar1 = (**(code **)(*(int *)this + 0x15c))();
      return uVar1;
    }
    uVar1 = (**(code **)(*(int *)this + 8))();
  }
  return uVar1 & 0xffffff00;
}


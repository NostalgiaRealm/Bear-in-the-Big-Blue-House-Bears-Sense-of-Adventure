/* BEAR.EXE 0047cfd0 FUN_0047cfd0 | reconstructed */

uint __thiscall FUN_0047cfd0(void *this,undefined4 param_1)

{
  int iVar1;
  uint in_EAX;
  uint uVar2;
  uint unaff_EDI;
  
  if (*(char *)((int)this + 8) == '\0') {
    return in_EAX & 0xffffff00;
  }
  iVar1 = *(int *)this;
  (**(code **)(iVar1 + 0x40))();
  uVar2 = (**(code **)(iVar1 + 0x134))(param_1);
  if ((char)uVar2 != '\0') {
    uVar2 = (**(code **)(iVar1 + 0x44))(&stack0xfffffff8);
    if (unaff_EDI == uVar2) {
      return CONCAT31((int3)(uVar2 >> 8),1);
    }
  }
  return uVar2 & 0xffffff00;
}


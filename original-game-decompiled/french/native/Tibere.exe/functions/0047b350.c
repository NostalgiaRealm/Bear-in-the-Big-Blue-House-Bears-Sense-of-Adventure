/* Tibere.exe 0047b350 FUN_0047b350 | reconstructed */

undefined1 __thiscall FUN_0047b350(void *this,int param_1)

{
  undefined1 uVar1;
  uint uVar2;
  
  uVar1 = FUN_004662c0(this,param_1);
  if ((*(char *)((int)this + 0xc0) != '\0') && (*(int *)((int)this + 0xa8) != 0)) {
    if (*(int *)((int)this + 0x98) == 0 && *(int *)((int)this + 0x9c) == 0) {
      *(undefined4 *)((int)this + 0x98) = *(undefined4 *)(param_1 + 8);
      *(undefined4 *)((int)this + 0x9c) = *(undefined4 *)(param_1 + 0xc);
    }
    (**(code **)(*(int *)this + 0x164))(*(undefined4 *)(param_1 + 8),*(undefined4 *)(param_1 + 0xc))
    ;
    if (*(char *)((int)this + 0xc1) == '\0') {
      uVar2 = (*(int *)(param_1 + 0xc) - *(int *)((int)this + 0x9c)) -
              (uint)(*(uint *)(param_1 + 8) < *(uint *)((int)this + 0x98));
      if ((*(uint *)((int)this + 0xa4) <= uVar2) &&
         ((*(uint *)((int)this + 0xa4) < uVar2 ||
          (*(uint *)((int)this + 0xa0) < *(uint *)(param_1 + 8) - *(uint *)((int)this + 0x98))))) {
        (**(code **)(*(int *)this + 0x15c))(0,0);
      }
    }
  }
  return uVar1;
}


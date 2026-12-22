/* Tibere.exe 004617c0 FUN_004617c0 | reconstructed */

uint __thiscall FUN_004617c0(void *this,undefined4 param_1,int param_2,int param_3)

{
  uint in_EAX;
  
  if (*(int *)((int)this + 4) <= param_2) {
    in_EAX = *(uint *)((int)this + 8);
    if ((((int)in_EAX <= param_3) && (param_2 < *(int *)((int)this + 0xc) + *(int *)((int)this + 4))
        ) && (param_3 < (int)(*(int *)((int)this + 0x10) + in_EAX))) {
      return CONCAT31((int3)(in_EAX >> 8),1);
    }
  }
  return in_EAX & 0xffffff00;
}


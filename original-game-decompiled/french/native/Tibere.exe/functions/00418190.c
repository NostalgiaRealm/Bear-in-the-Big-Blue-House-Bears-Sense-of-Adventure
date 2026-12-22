/* Tibere.exe 00418190 FUN_00418190 | reconstructed */

void __thiscall FUN_00418190(void *this,undefined4 param_1,int param_2)

{
  int unaff_retaddr;
  
  if (param_2 == 1) {
    (**(code **)(**(int **)((int)this + 0x98) + 0x15c))(s_Ping1_004c26f4);
    (**(code **)(**(int **)((int)this + 0x98) + 0x9c))();
    if (unaff_retaddr == 1) {
      (**(code **)(**(int **)((int)this + 0xa4) + 0x9c))();
      FUN_0045f100(*(void **)((int)this + 0xa4),*(undefined4 *)((int)this + 4),5);
    }
    else {
      if (unaff_retaddr == 2) {
        (**(code **)(**(int **)((int)this + 0xc0) + 0x9c))();
        FUN_0045f100(*(void **)((int)this + 0xc0),*(undefined4 *)((int)this + 4),5);
        return;
      }
      if (unaff_retaddr == 3) {
        (**(code **)(**(int **)((int)this + 0xb4) + 0x9c))();
        FUN_0045f100(*(void **)((int)this + 0xb4),*(undefined4 *)((int)this + 4),5);
        return;
      }
    }
  }
  else if (param_2 == 2) {
    (**(code **)(**(int **)((int)this + 0x9c) + 0x15c))(s_Ping2_004c26fc);
    (**(code **)(**(int **)((int)this + 0x9c) + 0x9c))();
    if (unaff_retaddr == 1) {
      (**(code **)(**(int **)((int)this + 0xac) + 0x9c))();
      FUN_0045f100(*(void **)((int)this + 0xac),*(undefined4 *)((int)this + 4),5);
      return;
    }
    if (unaff_retaddr == 2) {
      (**(code **)(**(int **)((int)this + 0xc4) + 0x9c))();
      FUN_0045f100(*(void **)((int)this + 0xc4),*(undefined4 *)((int)this + 4),5);
      return;
    }
    if (unaff_retaddr == 3) {
      (**(code **)(**(int **)((int)this + 0xb8) + 0x9c))();
      FUN_0045f100(*(void **)((int)this + 0xb8),*(undefined4 *)((int)this + 4),5);
      return;
    }
  }
  else if (param_2 == 3) {
    (**(code **)(**(int **)((int)this + 0xa0) + 0x15c))(s_Ping3_004c2704);
    (**(code **)(**(int **)((int)this + 0xa0) + 0x9c))();
    if (unaff_retaddr == 1) {
      (**(code **)(**(int **)((int)this + 0xa8) + 0x9c))();
      FUN_0045f100(*(void **)((int)this + 0xa8),*(undefined4 *)((int)this + 4),5);
      return;
    }
    if (unaff_retaddr == 2) {
      (**(code **)(**(int **)((int)this + 200) + 0x9c))();
      FUN_0045f100(*(void **)((int)this + 200),*(undefined4 *)((int)this + 4),5);
      return;
    }
    if (unaff_retaddr == 3) {
      (**(code **)(**(int **)((int)this + 0xbc) + 0x9c))();
      FUN_0045f100(*(void **)((int)this + 0xbc),*(undefined4 *)((int)this + 4),5);
      return;
    }
  }
  return;
}


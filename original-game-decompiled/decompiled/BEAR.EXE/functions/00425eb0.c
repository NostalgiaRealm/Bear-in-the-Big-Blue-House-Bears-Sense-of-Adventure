/* BEAR.EXE 00425eb0 FUN_00425eb0 | reconstructed */

int __thiscall FUN_00425eb0(void *this,int param_1,undefined4 param_2)

{
  int *piVar1;
  int iVar2;
  
  iVar2 = param_1 + -0x2cc;
  switch(param_1) {
  case 0x2cc:
    if (*(int **)((int)this + 0x428) != (int *)0x0) {
      iVar2 = (**(code **)(**(int **)((int)this + 0x428) + 0x158))
                        (s_Speech716_004c83dc,*(undefined4 *)((int)this + 4),param_2);
      return iVar2;
    }
    break;
  case 0x2cd:
    if (*(int **)((int)this + 0x428) != (int *)0x0) {
      iVar2 = (**(code **)(**(int **)((int)this + 0x428) + 0x158))
                        (s_Speech717_004c83d0,*(undefined4 *)((int)this + 4),param_2);
      return iVar2;
    }
    break;
  case 0x2ce:
    if (*(int **)((int)this + 0x428) != (int *)0x0) {
      iVar2 = (**(code **)(**(int **)((int)this + 0x428) + 0x158))
                        (s_Speech718_004c83c4,*(undefined4 *)((int)this + 4),param_2);
      return iVar2;
    }
    break;
  default:
    if (param_1 < 0x2e0) {
      if (*(int **)((int)this + 0x42c) != (int *)0x0) {
        iVar2 = (**(code **)(**(int **)((int)this + 0x42c) + 0x158))
                          (*(undefined4 *)((int)this + param_1 * 4 + -0x8a0),
                           *(undefined4 *)((int)this + 4),param_2);
        return iVar2;
      }
    }
    else if (param_1 < 0x2fe) {
      iVar2 = (param_1 + -0x2e0) * 0x66666667;
      piVar1 = *(int **)((int)this + ((param_1 + -0x2e0) / 10) * 4 + 0x43c);
      if (piVar1 != (int *)0x0) {
        iVar2 = (**(code **)(*piVar1 + 0x158))
                          (*(undefined4 *)((int)this + param_1 * 4 + -0x950),
                           *(undefined4 *)((int)this + 4),param_2);
        return iVar2;
      }
    }
    else {
      iVar2 = (param_1 + -0x301) * 0x66666667;
      piVar1 = *(int **)((int)this + ((param_1 + -0x301) / 10) * 4 + 0x430);
      if (piVar1 != (int *)0x0) {
        iVar2 = (**(code **)(*piVar1 + 0x158))
                          (*(undefined4 *)((int)this + param_1 * 4 + -0x8e4),
                           *(undefined4 *)((int)this + 4),param_2);
      }
    }
    break;
  case 0x2d0:
    if (*(int **)((int)this + 0x428) != (int *)0x0) {
      iVar2 = (**(code **)(**(int **)((int)this + 0x428) + 0x158))
                        (s_Speech720_004c83b8,*(undefined4 *)((int)this + 4),param_2);
      return iVar2;
    }
    break;
  case 0x2fe:
    if (*(int **)((int)this + 0x428) != (int *)0x0) {
      iVar2 = (**(code **)(**(int **)((int)this + 0x428) + 0x158))
                        (s_Speech766_004c83ac,*(undefined4 *)((int)this + 4),param_2);
      return iVar2;
    }
    break;
  case 0x2ff:
    if (*(int **)((int)this + 0x428) != (int *)0x0) {
      iVar2 = (**(code **)(**(int **)((int)this + 0x428) + 0x158))
                        (s_Speech767_004c83a0,*(undefined4 *)((int)this + 4),param_2);
      return iVar2;
    }
    break;
  case 0x300:
    if (*(int **)((int)this + 0x428) != (int *)0x0) {
      iVar2 = (**(code **)(**(int **)((int)this + 0x428) + 0x158))
                        (s_Speech768_004c8394,*(undefined4 *)((int)this + 4),param_2);
      return iVar2;
    }
  }
  return iVar2;
}


/* Tibere.exe 0045a480 FUN_0045a480 | reconstructed */

void __thiscall FUN_0045a480(void *this,int *param_1,int param_2,undefined4 param_3)

{
  if (param_1[7] < 0) {
    (**(code **)(**(int **)((int)this + param_2 * 4 + 0x98) + 0x9c))();
    (**(code **)(**(int **)((int)this + param_2 * 4 + 0x98) + 0x158))(s_Bubble_004c1590,0,0);
    FUN_0045f100(*(void **)((int)this + param_2 * 4 + 0x98),*(undefined4 *)((int)this + 4),param_3);
    (**(code **)(*param_1 + 0x9c))();
    (**(code **)(*param_1 + 0x158))(&DAT_004c1588,0,0);
  }
  FUN_0045f100(param_1,*(undefined4 *)((int)this + 4),param_3);
  return;
}


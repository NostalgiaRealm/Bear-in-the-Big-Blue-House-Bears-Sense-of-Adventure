/* Tibere.exe 0042a380 FUN_0042a380 | reconstructed */

void __thiscall FUN_0042a380(void *this,int *param_1,int param_2,undefined4 param_3)

{
  if (param_1[7] < 0) {
    (**(code **)(**(int **)((int)this + param_2 * 4 + 0x88) + 0x158))(s_Bubble_004c1590,0,0);
    (**(code **)(**(int **)((int)this + param_2 * 4 + 0x88) + 0x9c))();
    (**(code **)(*param_1 + 0x9c))();
    (**(code **)(*param_1 + 0x15c))(&DAT_004c1588);
  }
  FUN_0045f100(param_1,*(undefined4 *)((int)this + 4),param_3);
  return;
}


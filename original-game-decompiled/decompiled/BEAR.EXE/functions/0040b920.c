/* BEAR.EXE 0040b920 FUN_0040b920 | reconstructed */

void __thiscall FUN_0040b920(void *this,int *param_1,int param_2,undefined4 param_3)

{
  int iVar1;
  
  if (param_1[7] < 0) {
    (**(code **)(**(int **)((int)this + param_2 * 4 + 0x88) + 0x158))(s_Bubble_004c65a0,0,0);
    (**(code **)(**(int **)((int)this + param_2 * 4 + 0x88) + 0x9c))();
    iVar1 = *param_1;
    (**(code **)(iVar1 + 0x9c))();
    (**(code **)(iVar1 + 0x15c))(&DAT_004c6598);
  }
  FUN_00462ac0(param_1,*(undefined4 *)((int)this + 4),param_3);
  return;
}


/* BEAR.EXE 0045cc50 FUN_0045cc50 | reconstructed */

void __thiscall FUN_0045cc50(void *this,int *param_1,int param_2,undefined4 param_3)

{
  int iVar1;
  
  if (param_1[7] < 0) {
    (**(code **)(**(int **)((int)this + param_2 * 4 + 0x98) + 0x9c))();
    (**(code **)(**(int **)((int)this + param_2 * 4 + 0x98) + 0x158))(s_Bubble_004c65a0,0,0);
    FUN_00462ac0(*(void **)((int)this + param_2 * 4 + 0x98),*(undefined4 *)((int)this + 4),param_3);
    iVar1 = *param_1;
    (**(code **)(iVar1 + 0x9c))();
    (**(code **)(iVar1 + 0x158))(&DAT_004c6598,0,0);
  }
  FUN_00462ac0(param_1,*(undefined4 *)((int)this + 4),param_3);
  return;
}


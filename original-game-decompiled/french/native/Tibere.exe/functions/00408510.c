/* Tibere.exe 00408510 FUN_00408510 | reconstructed */

void __thiscall FUN_00408510(void *this,int *param_1)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  
  (**(code **)(*param_1 + 0x9c))();
  uVar3 = 0;
  uVar2 = 0;
  (**(code **)(**(int **)((int)this + 0xb0) + 0x158))(s_AddBatter_004c0de4,0,0);
  (**(code **)(*(int *)this + 0x154))();
  *(undefined1 *)((int)this + 0xed) = 0;
  (**(code **)(**(int **)((int)this + 0x94) + 0x154))(s_BatterWithSpoon_004c0dd4);
  (**(code **)(**(int **)((int)this + 0x94) + 0x130))(1);
  iVar1 = *(int *)((int)this + 0xe8) + 1;
  *(int *)((int)this + 0xe8) = iVar1;
  if (iVar1 == *(int *)((int)this + 0xe4)) {
    FUN_0045f100(*(void **)((int)this + 0x94),0,0);
    (**(code **)(**(int **)((int)this + 0x98) + 0x158))(s_LetsBake_004c0dc8,uVar2,uVar3);
  }
  return;
}


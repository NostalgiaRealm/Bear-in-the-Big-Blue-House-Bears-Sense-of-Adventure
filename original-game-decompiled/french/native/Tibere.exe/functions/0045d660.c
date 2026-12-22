/* Tibere.exe 0045d660 FUN_0045d660 | reconstructed */

void __thiscall FUN_0045d660(void *this,uint param_1)

{
  uint uVar1;
  int iVar2;
  undefined4 uVar3;
  char cVar4;
  undefined4 uVar5;
  
  uVar1 = param_1 & ((int)param_1 < 0) - 1;
  if (4 < (int)uVar1) {
    uVar1 = 4;
  }
  *(uint *)((int)this + 0xb4) = uVar1;
  iVar2 = DAT_004ca874;
  if (DAT_004ca874 == 0) {
    iVar2 = FUN_004038c0(DAT_004ca728);
  }
  *(int *)((int)this + 0xb0) = iVar2 + -1;
  if (*(int *)((int)this + 0xb4) == 0) {
    (**(code **)(**(int **)((int)this + 0x90) + 0x154))(s_disabled_004c57ac);
    uVar5 = 0;
    uVar3 = 0;
  }
  else {
    (**(code **)(**(int **)((int)this + 0x90) + 0x154))(s_enabled_004c57a4);
    uVar3 = *(undefined4 *)((int)this + 4);
    uVar5 = 2;
  }
  FUN_0045f100(*(void **)((int)this + 0x90),uVar3,uVar5);
  if (*(int *)((int)this + 0xb4) == 4) {
    cVar4 = -0x54;
    (**(code **)(**(int **)((int)this + 0x8c) + 0x154))();
    uVar5 = 0;
    uVar3 = 0;
  }
  else {
    cVar4 = -0x5c;
    (**(code **)(**(int **)((int)this + 0x8c) + 0x154))();
    uVar3 = *(undefined4 *)((int)this + 4);
    uVar5 = 3;
  }
  FUN_0045f100(*(void **)((int)this + 0x8c),uVar3,uVar5);
  (**(code **)(**(int **)((int)this + 0x98) + 0xa0))();
  (**(code **)(**(int **)((int)this + 0x98) + 0x154))
            ((&PTR_s_Taste_004c55c4)[*(int *)((int)this + 0xb0)]);
  (**(code **)(*(int *)this + 0xe8))(*(undefined4 *)(*(int *)((int)this + 0x98) + 0x40));
  (**(code **)(**(int **)((int)this + 0x9c) + 0x154))
            ((&PTR_s_Taste1_004c55d8)[*(int *)((int)this + 0xb0) * 5 + *(int *)((int)this + 0xb4)]);
  (**(code **)(**(int **)((int)this + 0xa0) + 0x154))
            ((&PTR_s_Taste1_004c55d8)[*(int *)((int)this + 0xb0) * 5 + *(int *)((int)this + 0xb4)]);
  if (cVar4 == '\0') {
    (**(code **)(**(int **)((int)this + 0xa4) + 0x15c))
              ((&PTR_s_Taste1_004c55d8)[*(int *)((int)this + 0xb0) * 5 + *(int *)((int)this + 0xb4)]
              );
  }
  (**(code **)(**(int **)((int)this + 0xac) + 0x154))
            ((&PTR_s_Taste_004c55c4)[*(int *)((int)this + 0xb0)]);
  return;
}


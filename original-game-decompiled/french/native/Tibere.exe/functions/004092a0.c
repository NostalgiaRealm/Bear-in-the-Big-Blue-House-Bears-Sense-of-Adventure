/* Tibere.exe 004092a0 FUN_004092a0 | reconstructed */

void __thiscall FUN_004092a0(void *this,int param_1)

{
  int *piVar1;
  int iVar2;
  undefined1 auStack_28 [8];
  undefined4 uStack_20;
  char *pcStack_1c;
  undefined4 uStack_18;
  
  iVar2 = FUN_00409200();
  if (param_1 != iVar2) {
    *(undefined4 *)((int)this + 0x174) = 0;
    *(undefined4 *)((int)this + 0x170) = 0;
    uStack_18 = 0x4092d4;
    FUN_00409210(this,param_1,0);
    FUN_0046cf50(DAT_004caacc);
    (**(code **)(*(int *)this + 0x144))();
    if (0 < *(int *)((int)this + 0x16c)) {
      piVar1 = *(int **)((int)this + *(int *)((int)this + 0x164) * 4 + 200);
      if (piVar1 != (int *)0x0) {
        (**(code **)(*piVar1 + 0xa0))();
      }
      if (*(int **)((int)this + 0x128) != (int *)0x0) {
        (**(code **)(**(int **)((int)this + 0x128) + 0xa0))();
      }
      piVar1 = *(int **)((int)this + *(int *)((int)this + 0x164) * 4 + 0xa8);
      if (piVar1 != (int *)0x0) {
        uStack_18 = 0x40933e;
        (**(code **)(*piVar1 + 0x154))();
      }
      piVar1 = *(int **)((int)this + *(int *)((int)this + 0x164) * 4 + 0xa8);
      if (piVar1 != (int *)0x0) {
        (**(code **)(*piVar1 + 0x11c))();
      }
    }
    if (1 < *(int *)((int)this + 0x16c)) {
      piVar1 = *(int **)((int)this + *(int *)((int)this + 0x168) * 4 + 200);
      if (piVar1 != (int *)0x0) {
        (**(code **)(*piVar1 + 0xa0))();
      }
      if (*(int **)((int)this + 300) != (int *)0x0) {
        (**(code **)(**(int **)((int)this + 300) + 0xa0))();
      }
      piVar1 = *(int **)((int)this + *(int *)((int)this + 0x168) * 4 + 0xa8);
      if (piVar1 != (int *)0x0) {
        uStack_18 = 0x4093a9;
        (**(code **)(*piVar1 + 0x154))();
      }
      piVar1 = *(int **)((int)this + *(int *)((int)this + 0x168) * 4 + 0xa8);
      if (piVar1 != (int *)0x0) {
        (**(code **)(*piVar1 + 0x11c))();
      }
    }
    if (param_1 < 2) {
      FUN_00409660(this);
      (**(code **)(*(int *)this + 0x148))();
    }
    else {
      pcStack_1c = *(char **)((int)this + 0x128);
      uStack_18 = 5;
      FUN_0040aa70(auStack_28,(int)this + 0x158);
      FUN_00409a10(this);
      pcStack_1c = *(char **)((int)this + 300);
      uStack_18 = 6;
      FUN_0040aa70(auStack_28,(int)this + 0x158);
      FUN_00409a10(this);
      if (*(int **)((int)this + 0xbc) != (int *)0x0) {
        uStack_18 = 0x40942a;
        (**(code **)(**(int **)((int)this + 0xbc) + 0x15c))();
      }
      if (*(int **)((int)this + 0xc0) != (int *)0x0) {
        uStack_18 = 0x409441;
        (**(code **)(**(int **)((int)this + 0xc0) + 0x15c))();
      }
      if (*(int **)((int)this + 0x130) != (int *)0x0) {
        (**(code **)(**(int **)((int)this + 0x130) + 0x9c))();
      }
      if (param_1 == 2) {
        if (*(int **)((int)this + 0x130) != (int *)0x0) {
          uStack_18 = *(undefined4 *)((int)this + 4);
          pcStack_1c = s_Level2_004c13a8;
          uStack_20 = 0x40949d;
          (**(code **)(**(int **)((int)this + 0x130) + 0x158))();
          return;
        }
      }
      else if ((param_1 == 3) && (*(int **)((int)this + 0x130) != (int *)0x0)) {
        uStack_18 = *(undefined4 *)((int)this + 4);
        pcStack_1c = s_Level3_004c13b0;
        uStack_20 = 0x40947a;
        (**(code **)(**(int **)((int)this + 0x130) + 0x158))();
        return;
      }
    }
  }
  return;
}


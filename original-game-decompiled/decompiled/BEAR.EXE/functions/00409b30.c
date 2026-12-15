/* BEAR.EXE 00409b30 FUN_00409b30 | reconstructed */

void __thiscall FUN_00409b30(void *this,int param_1)

{
  int *piVar1;
  int iVar2;
  undefined1 auStack_28 [8];
  undefined4 uStack_20;
  char *pcStack_1c;
  undefined4 uStack_18;
  
  iVar2 = FUN_00409a80();
  if (param_1 != iVar2) {
    *(undefined4 *)((int)this + 0x174) = 0;
    *(undefined4 *)((int)this + 0x170) = 0;
    uStack_18 = 0x409b64;
    FUN_00409a90(this,param_1,0);
    FUN_00471be0(DAT_004cfa48);
    iVar2 = *(int *)this;
    (**(code **)(iVar2 + 0x144))();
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
        uStack_18 = 0x409bce;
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
        uStack_18 = 0x409c39;
        (**(code **)(*piVar1 + 0x154))();
      }
      piVar1 = *(int **)((int)this + *(int *)((int)this + 0x168) * 4 + 0xa8);
      if (piVar1 != (int *)0x0) {
        (**(code **)(*piVar1 + 0x11c))();
      }
    }
    if (param_1 < 2) {
      FUN_00409ef0(this);
      (**(code **)(iVar2 + 0x148))();
    }
    else {
      pcStack_1c = *(char **)((int)this + 0x128);
      uStack_18 = 5;
      FUN_0040b410(auStack_28,(int)this + 0x158);
      FUN_0040a290(this);
      pcStack_1c = *(char **)((int)this + 300);
      uStack_18 = 6;
      FUN_0040b410(auStack_28,(int)this + 0x158);
      FUN_0040a290(this);
      if (*(int **)((int)this + 0xbc) != (int *)0x0) {
        uStack_18 = 0x409cba;
        (**(code **)(**(int **)((int)this + 0xbc) + 0x15c))();
      }
      if (*(int **)((int)this + 0xc0) != (int *)0x0) {
        uStack_18 = 0x409cd1;
        (**(code **)(**(int **)((int)this + 0xc0) + 0x15c))();
      }
      if (*(int **)((int)this + 0x130) != (int *)0x0) {
        (**(code **)(**(int **)((int)this + 0x130) + 0x9c))();
      }
      if (param_1 == 2) {
        if (*(int **)((int)this + 0x130) != (int *)0x0) {
          uStack_18 = *(undefined4 *)((int)this + 4);
          pcStack_1c = s_Level2_004c63b8;
          uStack_20 = 0x409d2d;
          (**(code **)(**(int **)((int)this + 0x130) + 0x158))();
          return;
        }
      }
      else if ((param_1 == 3) && (*(int **)((int)this + 0x130) != (int *)0x0)) {
        uStack_18 = *(undefined4 *)((int)this + 4);
        pcStack_1c = s_Level3_004c63c0;
        uStack_20 = 0x409d0a;
        (**(code **)(**(int **)((int)this + 0x130) + 0x158))();
        return;
      }
    }
  }
  return;
}


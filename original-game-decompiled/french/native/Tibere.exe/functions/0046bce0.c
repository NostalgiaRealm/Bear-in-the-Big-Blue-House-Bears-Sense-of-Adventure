/* Tibere.exe 0046bce0 FUN_0046bce0 | reconstructed */

void __thiscall
FUN_0046bce0(void *this,uint param_1,uint param_2,uint param_3,uint param_4,undefined1 param_5)

{
  uint uVar1;
  uint uVar2;
  
  param_1 = param_1 & ((int)param_1 < 1) - 1;
  if (0x27f < (int)param_1) {
    param_1 = 0x280;
  }
  param_2 = param_2 & ((int)param_2 < 1) - 1;
  if (0x1df < (int)param_2) {
    param_2 = 0x1e0;
  }
  uVar2 = ((int)param_3 < 1) - 1 & param_3;
  if (0x27f < (int)uVar2) {
    uVar2 = 0x280;
  }
  uVar1 = ((int)param_4 < 1) - 1 & param_4;
  if (0x1df < (int)uVar1) {
    uVar1 = 0x1e0;
  }
  if ((param_1 != uVar2) && (param_2 != uVar1)) {
    FUN_00490390(*(int *)((int)this + 8),*(int *)((int)this + 0xc),param_1,param_2,param_1,uVar1,
                 param_5);
    FUN_00490390(*(int *)((int)this + 8),*(int *)((int)this + 0xc),uVar2,param_2,uVar2,uVar1,param_5
                );
    FUN_00490390(*(int *)((int)this + 8),*(int *)((int)this + 0xc),param_1,param_2,uVar2,param_2,
                 param_5);
    FUN_00490390(*(int *)((int)this + 8),*(int *)((int)this + 0xc),param_1,uVar1,uVar2,uVar1,param_5
                );
    FUN_00490390(*(int *)((int)this + 8),*(int *)((int)this + 0xc),param_1,param_2,uVar2,uVar1,
                 param_5);
    FUN_00490390(*(int *)((int)this + 8),*(int *)((int)this + 0xc),param_1,uVar1,uVar2,param_2,
                 param_5);
  }
  return;
}


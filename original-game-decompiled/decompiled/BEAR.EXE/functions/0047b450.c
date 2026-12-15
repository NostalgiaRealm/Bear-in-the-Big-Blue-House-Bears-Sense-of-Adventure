/* BEAR.EXE 0047b450 FUN_0047b450 | reconstructed */

undefined4 __thiscall FUN_0047b450(void *this,int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  
  uVar3 = FUN_0047b2e0(param_1);
  *(int *)((int)this + 0x1014) = *(int *)((int)this + 0x1014) + 1;
  iVar1 = *(int *)((int)this + uVar3 * 4);
  if (iVar1 != 0) {
    for (iVar2 = *(int *)(iVar1 + 0x14); iVar2 != 0; iVar2 = *(int *)(iVar2 + 0x14)) {
      iVar1 = iVar2;
    }
    *(int *)(iVar1 + 0x14) = param_2;
    *(int *)(param_2 + 4) = param_1;
    return 1;
  }
  *(int *)((int)this + uVar3 * 4) = param_2;
  *(int *)(param_2 + 4) = param_1;
  return CONCAT31((int3)(uVar3 >> 8),1);
}


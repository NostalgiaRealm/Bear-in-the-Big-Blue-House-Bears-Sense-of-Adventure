/* Tibere.exe 00477bd0 FUN_00477bd0 | reconstructed */

undefined4 __thiscall FUN_00477bd0(void *this,int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  
  uVar3 = FUN_00477a60(param_1);
  *(int *)((int)this + 0x1014) = *(int *)((int)this + 0x1014) + 1;
  iVar1 = *(int *)((int)this + uVar3 * 4);
  if (iVar1 != 0) {
    for (iVar2 = *(int *)(iVar1 + 0x14); iVar2 != 0; iVar2 = *(int *)(iVar2 + 0x14)) {
      iVar1 = iVar2;
    }
    *(int *)(iVar1 + 0x14) = param_2;
    *(int *)(param_2 + 4) = param_1;
    return CONCAT31((int3)((uint)param_2 >> 8),1);
  }
  *(int *)((int)this + uVar3 * 4) = param_2;
  *(int *)(param_2 + 4) = param_1;
  return CONCAT31((int3)(uVar3 >> 8),1);
}


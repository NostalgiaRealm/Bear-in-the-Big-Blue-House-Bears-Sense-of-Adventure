/* Tibere.exe 00477b50 FUN_00477b50 | reconstructed */

void __thiscall FUN_00477b50(void *this,int param_1)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  
  if ((param_1 != 0) && (iVar1 = *(int *)(param_1 + 4), iVar1 != 0)) {
    FUN_00477d10(this,param_1);
    uVar3 = FUN_00477a60(iVar1);
    iVar1 = *(int *)((int)this + uVar3 * 4);
    if (iVar1 != 0) {
      if (iVar1 == param_1) {
        *(undefined4 *)((int)this + uVar3 * 4) = *(undefined4 *)(param_1 + 0x14);
        *(undefined4 *)(param_1 + 4) = 0;
        *(undefined4 *)(param_1 + 0x14) = 0;
        return;
      }
      for (iVar2 = *(int *)(iVar1 + 0x14); (iVar2 != param_1 && (iVar2 != 0));
          iVar2 = *(int *)(iVar2 + 0x14)) {
        iVar1 = iVar2;
      }
      if (*(int *)(iVar1 + 0x14) != param_1) {
        return;
      }
      *(undefined4 *)(iVar1 + 0x14) = *(undefined4 *)(param_1 + 0x14);
    }
    *(undefined4 *)(param_1 + 4) = 0;
    *(undefined4 *)(param_1 + 0x14) = 0;
  }
  return;
}


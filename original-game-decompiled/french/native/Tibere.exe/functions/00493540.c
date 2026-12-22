/* Tibere.exe 00493540 FUN_00493540 | reconstructed */

void __thiscall FUN_00493540(void *this,int param_1)

{
  undefined2 *puVar1;
  undefined2 *puVar2;
  int iVar3;
  int iVar4;
  
  FUN_004935b0(this,*(int *)(param_1 + 4));
  iVar4 = 0;
  if (0 < *(int *)((int)this + 4)) {
    iVar3 = 0;
    do {
      puVar1 = (undefined2 *)(iVar3 + *(int *)(param_1 + 0xc));
      puVar2 = (undefined2 *)(iVar3 + *(int *)((int)this + 0xc));
      iVar4 = iVar4 + 1;
      iVar3 = iVar3 + 0x18;
      *puVar2 = *puVar1;
      puVar2[1] = puVar1[1];
      *(undefined4 *)(puVar2 + 4) = *(undefined4 *)(puVar1 + 4);
      *(undefined4 *)(puVar2 + 6) = *(undefined4 *)(puVar1 + 6);
      *(undefined4 *)(puVar2 + 10) = *(undefined4 *)(puVar1 + 10);
      *(undefined4 *)(puVar2 + 8) = *(undefined4 *)(puVar1 + 8);
    } while (iVar4 < *(int *)((int)this + 4));
  }
  return;
}


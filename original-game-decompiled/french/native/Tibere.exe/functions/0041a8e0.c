/* Tibere.exe 0041a8e0 FUN_0041a8e0 | reconstructed */

int __fastcall FUN_0041a8e0(int param_1)

{
  bool bVar1;
  int iVar2;
  int iVar3;
  
  iVar3 = 0;
  if (0 < *(int *)(param_1 + 0x98)) {
    iVar2 = 0;
    do {
      bVar1 = FUN_00476ac0((void *)(*(int *)(param_1 + 0x12cc) + 0xbc),
                           iVar2 + *(int *)(param_1 + 0x94));
      if (bVar1) {
        return iVar3;
      }
      iVar3 = iVar3 + 1;
      iVar2 = iVar2 + 0xc;
    } while (iVar3 < *(int *)(param_1 + 0x98));
  }
  return -1;
}


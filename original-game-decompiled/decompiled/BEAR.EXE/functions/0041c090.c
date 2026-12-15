/* BEAR.EXE 0041c090 FUN_0041c090 | reconstructed */

int __fastcall FUN_0041c090(int param_1)

{
  bool bVar1;
  int iVar2;
  int iVar3;
  
  iVar2 = 0;
  if (*(int *)(param_1 + 0x98) < 1) {
    return -1;
  }
  iVar3 = 0;
  do {
    bVar1 = FUN_0047a2b0((void *)(*(int *)(param_1 + 0x12cc) + 0xb4),
                         *(int *)(param_1 + 0x94) + iVar3);
    if (bVar1) {
      return iVar2;
    }
    iVar2 = iVar2 + 1;
    iVar3 = iVar3 + 0xc;
  } while (iVar2 < *(int *)(param_1 + 0x98));
  return -1;
}


/* BEAR.EXE 004040f0 FUN_004040f0 | reconstructed */

int __fastcall FUN_004040f0(void *param_1)

{
  bool bVar1;
  int iVar2;
  int iVar3;
  
  iVar2 = 0;
  iVar3 = 0;
  do {
    bVar1 = FUN_004040d0(param_1,iVar3);
    if (bVar1) {
      iVar2 = iVar2 + 1;
    }
    iVar3 = iVar3 + 1;
  } while (iVar3 < 6);
  return iVar2;
}


/* AUTORUN.EXE 00406680 FUN_00406680 | reconstructed */

void __fastcall FUN_00406680(int param_1)

{
  uint uVar1;
  int iVar2;
  short sVar3;
  
  if (*(int *)(param_1 + 4) == 0) {
    uVar1 = 0;
  }
  else {
    uVar1 = *(int *)(param_1 + 8) - *(int *)(param_1 + 4) >> 2;
  }
  sVar3 = 0;
  if ((uVar1 & 0xffff) != 0) {
    iVar2 = 0;
    do {
      FUN_00405ce0(*(short **)(*(int *)(param_1 + 4) + iVar2 * 4));
      sVar3 = sVar3 + 1;
      iVar2 = (int)sVar3;
    } while (iVar2 < (int)(uVar1 & 0xffff));
  }
  return;
}


/* BEAR.EXE 0047aad0 FUN_0047aad0 | reconstructed */

int __fastcall FUN_0047aad0(int param_1)

{
  int iVar1;
  
  iVar1 = DAT_004cb478;
  if ((*(int *)(param_1 + 0x24) != 1) && (iVar1 = DAT_004cb47c, *(int *)(param_1 + 0x24) != 2)) {
    iVar1 = DAT_004cb474;
  }
  iVar1 = (*(int *)(param_1 + 0x28) * iVar1) / 100;
  if (iVar1 != 0) {
    return (iVar1 + -100) * 0x1e;
  }
  return 1;
}


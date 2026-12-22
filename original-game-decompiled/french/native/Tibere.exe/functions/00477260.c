/* Tibere.exe 00477260 FUN_00477260 | reconstructed */

int __fastcall FUN_00477260(int param_1)

{
  int iVar1;
  
  iVar1 = DAT_004c64e8;
  if ((*(int *)(param_1 + 0x24) != 1) && (iVar1 = DAT_004c64ec, *(int *)(param_1 + 0x24) != 2)) {
    iVar1 = DAT_004c64e4;
  }
  iVar1 = (*(int *)(param_1 + 0x28) * iVar1) / 100;
  if (iVar1 != 0) {
    return (iVar1 * 3 + -300) * 10;
  }
  return 1;
}


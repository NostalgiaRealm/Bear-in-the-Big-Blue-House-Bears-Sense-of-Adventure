/* Tibere.exe 00494937 FUN_00494937 | reconstructed */

int __fastcall FUN_00494937(int param_1)

{
  undefined4 *puVar1;
  int iVar2;
  
  FUN_00494648(param_1);
  puVar1 = (undefined4 *)(param_1 + 0x3474);
  iVar2 = 0x80;
  do {
    *puVar1 = 0;
    puVar1 = puVar1 + 3;
    iVar2 = iVar2 + -1;
  } while (iVar2 != 0);
  return param_1;
}


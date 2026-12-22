/* Tibere.exe 00494648 FUN_00494648 | reconstructed */

int __fastcall FUN_00494648(int param_1)

{
  undefined4 *puVar1;
  int iVar2;
  
  iVar2 = 0x203;
  puVar1 = (undefined4 *)(param_1 + 8);
  do {
    *puVar1 = 0;
    puVar1[1] = 0;
    puVar1 = puVar1 + 6;
    iVar2 = iVar2 + -1;
  } while (iVar2 != 0);
  FUN_0049557a((undefined4 *)(param_1 + 0x3050));
  FUN_0049557a((undefined4 *)(param_1 + 0x305c));
  *(undefined4 *)(param_1 + 0x3068) = 0;
  *(undefined4 *)(param_1 + 4) = 1;
  return param_1;
}


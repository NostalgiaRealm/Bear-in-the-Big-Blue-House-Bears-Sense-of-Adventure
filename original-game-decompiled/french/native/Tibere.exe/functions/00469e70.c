/* Tibere.exe 00469e70 FUN_00469e70 | reconstructed */

void __fastcall FUN_00469e70(int param_1)

{
  int iVar1;
  undefined4 *puVar2;
  
  *(undefined4 *)(param_1 + 0x408) = 1;
  puVar2 = (undefined4 *)(param_1 + 8);
  for (iVar1 = 0x100; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar2 = 0;
    puVar2 = puVar2 + 1;
  }
  return;
}


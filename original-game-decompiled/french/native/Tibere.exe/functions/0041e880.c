/* Tibere.exe 0041e880 FUN_0041e880 | reconstructed */

void __fastcall FUN_0041e880(int param_1)

{
  int iVar1;
  undefined4 *puVar2;
  
  iVar1 = 0;
  puVar2 = (undefined4 *)(param_1 + 0x98);
  do {
    FUN_0045f100((void *)*puVar2,*(undefined4 *)(param_1 + 4),iVar1 + 2);
    iVar1 = iVar1 + 1;
    puVar2 = puVar2 + 1;
  } while (iVar1 < 3);
  return;
}


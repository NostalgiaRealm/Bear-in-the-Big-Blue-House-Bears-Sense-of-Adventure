/* Tibere.exe 00468a00 FUN_00468a00 | reconstructed */

void __fastcall FUN_00468a00(int param_1)

{
  undefined4 *puVar1;
  int iVar2;
  
  puVar1 = (undefined4 *)(param_1 + 0x840);
  iVar2 = 0x100;
  do {
    *puVar1 = puVar1[-0x200];
    puVar1[-0x200] = puVar1[-0x100];
    puVar1[-0x100] = *puVar1;
    puVar1 = puVar1 + 1;
    iVar2 = iVar2 + -1;
  } while (iVar2 != 0);
  return;
}


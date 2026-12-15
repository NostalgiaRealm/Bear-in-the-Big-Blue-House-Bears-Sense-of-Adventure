/* BEAR.EXE 0046c2d0 FUN_0046c2d0 | reconstructed */

void __fastcall FUN_0046c2d0(int param_1)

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


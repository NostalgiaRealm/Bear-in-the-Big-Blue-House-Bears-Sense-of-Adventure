/* Tibere.exe 0042b010 FUN_0042b010 | reconstructed */

void __fastcall FUN_0042b010(int param_1)

{
  undefined4 *puVar1;
  int iVar2;
  
  puVar1 = (undefined4 *)(param_1 + 0xd0);
  iVar2 = 3;
  do {
    (**(code **)(*(int *)*puVar1 + 0x130))(1);
    puVar1 = puVar1 + 1;
    iVar2 = iVar2 + -1;
  } while (iVar2 != 0);
  return;
}


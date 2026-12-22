/* Tibere.exe 0042b070 FUN_0042b070 | reconstructed */

void __fastcall FUN_0042b070(int param_1)

{
  undefined4 *puVar1;
  int iVar2;
  
  puVar1 = (undefined4 *)(param_1 + 0xdc);
  iVar2 = 4;
  do {
    (**(code **)(*(int *)*puVar1 + 0x130))(1);
    puVar1 = puVar1 + 1;
    iVar2 = iVar2 + -1;
  } while (iVar2 != 0);
  return;
}


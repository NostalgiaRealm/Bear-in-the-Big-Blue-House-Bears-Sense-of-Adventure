/* BEAR.EXE 0049943e FUN_0049943e | reconstructed */

int __fastcall FUN_0049943e(int param_1)

{
  undefined4 *puVar1;
  int iVar2;
  
  FUN_0049914f(param_1);
  puVar1 = (undefined4 *)(param_1 + 0x3474);
  iVar2 = 0x80;
  do {
    *puVar1 = 0;
    puVar1 = puVar1 + 3;
    iVar2 = iVar2 + -1;
  } while (iVar2 != 0);
  return param_1;
}


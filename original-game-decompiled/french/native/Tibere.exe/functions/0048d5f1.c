/* Tibere.exe 0048d5f1 FUN_0048d5f1 | reconstructed */

undefined4 * __fastcall FUN_0048d5f1(undefined4 *param_1)

{
  int iVar1;
  uint *puVar2;
  
  *param_1 = 0;
  param_1[1] = 0;
  puVar2 = param_1 + 0x24;
  iVar1 = 2;
  do {
    FUN_00484376(puVar2,0);
    puVar2 = puVar2 + 1;
    iVar1 = iVar1 + -1;
  } while (iVar1 != 0);
  return param_1;
}


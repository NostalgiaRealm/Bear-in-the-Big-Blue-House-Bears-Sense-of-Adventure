/* Tibere.exe 00490290 FUN_00490290 | reconstructed */

void __fastcall FUN_00490290(int param_1)

{
  if (*(char *)(param_1 + 8) != '\0') {
    if (*(int *)(param_1 + 0x50) != 0) {
      FUN_00485bfe(*(void **)(param_1 + 0x54));
      *(undefined4 *)(param_1 + 0x54) = 0;
      *(undefined1 *)(param_1 + 8) = 0;
      return;
    }
    FUN_00470210(*(void **)(param_1 + 0x54),(uint *)s_C__bear1_code_grizzly_stucco_cod_004c63ec,0xee
                );
    *(undefined4 *)(param_1 + 0x54) = 0;
  }
  *(undefined1 *)(param_1 + 8) = 0;
  return;
}


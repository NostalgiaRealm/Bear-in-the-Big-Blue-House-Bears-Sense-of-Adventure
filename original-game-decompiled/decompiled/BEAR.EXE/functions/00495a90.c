/* BEAR.EXE 00495a90 FUN_00495a90 | reconstructed */

void __fastcall FUN_00495a90(int param_1)

{
  if (*(char *)(param_1 + 8) != '\0') {
    if (*(int *)(param_1 + 0x50) != 0) {
      FUN_0048ad05(*(void **)(param_1 + 0x54));
      *(undefined4 *)(param_1 + 0x54) = 0;
      *(undefined1 *)(param_1 + 8) = 0;
      return;
    }
    FUN_004738ac(*(void **)(param_1 + 0x54),(uint *)s_D__work_stucco_code_Resource_bit_004cb39c,0xee
                );
    *(undefined4 *)(param_1 + 0x54) = 0;
  }
  *(undefined1 *)(param_1 + 8) = 0;
  return;
}


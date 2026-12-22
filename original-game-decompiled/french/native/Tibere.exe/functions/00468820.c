/* Tibere.exe 00468820 FUN_00468820 | reconstructed */

void __fastcall FUN_00468820(undefined4 *param_1)

{
  undefined4 *puVar1;
  int iVar2;
  
  iVar2 = 0x100;
  param_1[3] = &PTR_FUN_004ab62c;
  param_1[5] = 0;
  param_1[4] = 0;
  param_1[6] = 0;
  param_1[8] = &PTR_FUN_004ab310;
  param_1[9] = 0;
  param_1[10] = 0;
  param_1[0xc] = 0;
  param_1[0xd] = 0;
  param_1[0xb] = &PTR_FUN_004ab508;
  param_1[0xe] = 0;
  param_1[0xf] = 0;
  param_1[0x310] = 500;
  param_1[0x312] = 0;
  param_1[2] = 0;
  param_1[1] = 0;
  param_1[7] = 0;
  *param_1 = &PTR_FUN_004b4684;
  param_1[0x311] = 0;
  param_1[0x313] = 0;
  *(undefined1 *)(param_1 + 0x314) = 0;
  param_1[0x315] = 0;
  param_1[0x316] = 0;
  param_1[0x317] = 0;
  puVar1 = param_1 + 0x10;
  do {
    *(undefined1 *)(puVar1 + 0x100) = 0;
    *(undefined1 *)puVar1 = 0;
    *(undefined1 *)(puVar1 + 0x200) = 0;
    *(undefined1 *)((int)puVar1 + 0x401) = 0;
    *(undefined1 *)((int)puVar1 + 1) = 0;
    *(undefined1 *)((int)puVar1 + 0x801) = 0;
    *(undefined1 *)((int)puVar1 + 0x402) = 0;
    *(undefined1 *)((int)puVar1 + 2) = 0;
    *(undefined1 *)((int)puVar1 + 0x802) = 0;
    puVar1 = puVar1 + 1;
    iVar2 = iVar2 + -1;
  } while (iVar2 != 0);
  return;
}


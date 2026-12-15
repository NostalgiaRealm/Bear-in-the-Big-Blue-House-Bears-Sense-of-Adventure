/* BEAR.EXE 0046c0d0 FUN_0046c0d0 | reconstructed */

void __fastcall FUN_0046c0d0(undefined4 *param_1)

{
  int iVar1;
  undefined4 *puVar2;
  
  iVar1 = 0x100;
  param_1[3] = &PTR_FUN_004b1324;
  param_1[5] = 0;
  param_1[4] = 0;
  param_1[6] = 0;
  param_1[8] = &PTR_FUN_004b1000;
  param_1[9] = 0;
  param_1[10] = 0;
  param_1[0xc] = 0;
  param_1[0xd] = 0;
  param_1[0xb] = &PTR_FUN_004b11f8;
  param_1[0xe] = 0;
  param_1[0xf] = 0;
  param_1[0x310] = 500;
  param_1[0x312] = 0;
  param_1[2] = 0;
  param_1[1] = 0;
  param_1[7] = 0;
  *param_1 = &PTR_FUN_004ba650;
  param_1[0x311] = 0;
  param_1[0x313] = 0;
  *(undefined1 *)(param_1 + 0x314) = 0;
  param_1[0x315] = 0;
  param_1[0x316] = 0;
  param_1[0x317] = 0;
  puVar2 = param_1 + 0x10;
  do {
    *(undefined1 *)(puVar2 + 0x100) = 0;
    *(undefined1 *)puVar2 = 0;
    *(undefined1 *)(puVar2 + 0x200) = 0;
    *(undefined1 *)((int)puVar2 + 0x401) = 0;
    *(undefined1 *)((int)puVar2 + 1) = 0;
    *(undefined1 *)((int)puVar2 + 0x801) = 0;
    *(undefined1 *)((int)puVar2 + 0x402) = 0;
    *(undefined1 *)((int)puVar2 + 2) = 0;
    *(undefined1 *)((int)puVar2 + 0x802) = 0;
    puVar2 = puVar2 + 1;
    iVar1 = iVar1 + -1;
  } while (iVar1 != 0);
  return;
}


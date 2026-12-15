/* KADETECT.DLL 10001e70 FUN_10001e70 | reconstructed */

undefined4 __fastcall FUN_10001e70(int param_1)

{
  uint uVar1;
  
  uVar1 = *(uint *)(param_1 + 8) & 0x800000;
  return CONCAT31((int3)(uVar1 >> 8),uVar1 == 0x800000);
}


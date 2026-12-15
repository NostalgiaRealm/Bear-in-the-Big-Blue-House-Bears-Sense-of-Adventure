/* KADETECT.DLL 10001fa0 FUN_10001fa0 | reconstructed */

undefined4 __fastcall FUN_10001fa0(int param_1)

{
  uint uVar1;
  
  uVar1 = *(uint *)(param_1 + 8) & 0x2000000;
  return CONCAT31((int3)(uVar1 >> 8),uVar1 == 0x2000000);
}

